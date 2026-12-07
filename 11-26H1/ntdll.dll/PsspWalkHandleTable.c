/*
 * XREFs of PsspWalkHandleTable
 * Callers:
 *     PsspCaptureHandleInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _wcsicmp
 *     memset$thunk$772440563353939046
 *     NtClose
 *     PsspDumpObject_Event
 *     ZwDuplicateObject
 *     ZwQueryObject
 */

NTSTATUS __fastcall PsspWalkHandleTable(
        void *a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 (__fastcall *a5)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int),
        __int64 a6)
{
  unsigned int v6; // r15d
  __int64 v7; // rbx
  NTSTATUS result; // eax
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // r14
  int v13; // esi
  void *v14; // rdx
  unsigned int v15; // edi
  __int64 v16; // r9
  __int64 i; // rbx
  char v18; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE TargetHandle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE SourceProcessHandle; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v25)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int); // [rsp+80h] [rbp-80h]
  _BYTE ObjectInformation[8]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *String1; // [rsp+98h] [rbp-68h]
  _OWORD v28[3]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v29; // [rsp+170h] [rbp+70h]
  _BYTE v30[64]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v31[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int16 v32; // [rsp+1D0h] [rbp+D0h]

  v25 = a5;
  v6 = a3;
  v7 = a2;
  v24 = a6;
  v23 = a2;
  SourceProcessHandle = a1;
  v29 = 0LL;
  memset(v28, 0, sizeof(v28));
  memset_thunk_772440563353939046(ObjectInformation, 0, 0xA8uLL);
  memset_thunk_772440563353939046(v31, 0, 0x210uLL);
  result = (unsigned int)memset_thunk_772440563353939046(v30, 0, 0x40uLL);
  if ( v6 )
  {
    v10 = a4 & 8;
    v11 = a4 & 0x10;
    v12 = 0LL;
    v13 = a4 & 0x20;
    while ( 1 )
    {
      v14 = (void *)*(unsigned int *)(v7 + 4 * v12);
      v15 = 0;
      TargetHandle = 0LL;
      v18 = 0;
      v20 = 0;
      if ( ZwDuplicateObject(SourceProcessHandle, v14, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0, 2u) < 0 )
      {
        goto LABEL_22;
      }
      if ( ZwQueryObject(TargetHandle, ObjectTypeInformation, ObjectInformation, 0xA8u, 0LL) >= 0 )
      {
        break;
      }
      result = NtClose(TargetHandle);
LABEL_23:
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= v6 )
      {
        return result;
      }
    }
    v15 = 4;
    if ( v10 )
    {
      memset_thunk_772440563353939046(v31, 0, 0x210uLL);
      if ( wcsicmp(String1, L"File") )
      {
        if ( ZwQueryObject(TargetHandle, ObjectNameInformation, v31, 0x210u, 0LL) < 0 )
        {
          v32 = 0;
        }
      }
    }
    if ( v11 && ZwQueryObject(TargetHandle, ObjectBasicInformation, v28, 0x38u, 0LL) >= 0 )
    {
      v15 = 20;
    }
    v20 = 0;
    if ( v13 )
    {
      for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
      {
        if ( !wcsicmp(String1, (&off_180173C10)[3 * i]) )
        {
          if ( ((int (__fastcall *)(HANDLE, _BYTE *, __int64, int *))*(&funcs_1800AFD20 + 3 * i))(
                 TargetHandle,
                 v30,
                 64LL,
                 &v20) >= 0 )
          {
            if ( v20 )
            {
              v15 |= 0x20u;
              v18 = (char)(&off_180173C10)[3 * i + 1];
            }
          }
          break;
        }
      }
      v6 = a3;
    }
    NtClose(TargetHandle);
LABEL_22:
    LOBYTE(v16) = v18;
    v7 = v23;
    result = v25(
               v24,
               v15,
               *(unsigned int *)(v23 + 4 * v12),
               v16,
               (unsigned __int64)ObjectInformation & -(__int64)((v15 & 4) != 0),
               (unsigned __int64)v31 & -(__int64)((v15 & 4) != 0),
               (unsigned __int64)v28 & -(__int64)((v15 & 0x10) != 0),
               (unsigned __int64)v30 & -(__int64)((v15 & 0x20) != 0),
               v20 & (unsigned int)-((v15 & 0x20) != 0));
    if ( !(_BYTE)result )
    {
      return result;
    }
    goto LABEL_23;
  }
  return result;
}
