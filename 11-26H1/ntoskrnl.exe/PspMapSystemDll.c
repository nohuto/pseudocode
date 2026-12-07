/*
 * XREFs of PspMapSystemDll
 * Callers:
 *     PsLocateSystemDlls
 *     PsMapSystemDlls
 *     PspInitPhase3
 *     PspLocateSystemDll
 * Callees:
 *     __security_check_cookie
 *     MmMapViewOfSectionEx
 *     ObFastDereferenceObject
 *     PspReferenceSystemDll
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall PspMapSystemDll(struct _KPROCESS *a1, __int64 a2, int a3, int a4)
{
  ULONG_PTR v8; // r15
  unsigned int v9; // edx
  int v10; // r8d
  int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // edi
  PIMAGE_NT_HEADERS v15; // rsi
  __int64 ULongFromUser; // rax
  int v17; // [rsp+58h] [rbp-A0h]
  PVOID BaseOfImage[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-78h] BYREF
  __int64 v20; // [rsp+88h] [rbp-70h] BYREF
  __int128 v21; // [rsp+90h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-58h]
  unsigned __int64 v23[4]; // [rsp+A8h] [rbp-50h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-30h]

  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  BaseOfImage[0] = 0LL;
  v19 = 0LL;
  v8 = PspReferenceSystemDll(*(_QWORD *)a2);
  if ( v8 )
  {
    BaseOfImage[0] = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    v9 = 2;
    v23[0] = 1LL;
    v23[2] = 5LL;
    v24 = 0LL;
    v23[1] = (unsigned __int64)&v21;
    v23[3] = 32LL;
    v10 = *(_DWORD *)(a2 + 8);
    if ( (v10 & 0x20) != 0 )
    {
      v9 = 3;
      LOBYTE(v24) = 6;
      *((_QWORD *)&v24 + 1) = *(unsigned __int16 *)(a2 + 10);
    }
    v21 = 0LL;
    v22 = 0LL;
    v11 = a3 != 0 ? 0x20000000 : 0;
    if ( a4 )
    {
      v11 = a3 != 0 ? 537133056 : 0x40000;
    }
    v12 = *((_QWORD *)&v21 + 1);
    if ( (v10 & 8) == 0 )
    {
      v12 = 0x7FFFFFFEFFFFLL;
    }
    *((_QWORD *)&v21 + 1) = v12;
    v13 = MmMapViewOfSectionEx(
            v8,
            (ULONG_PTR)a1,
            (__int64 *)BaseOfImage,
            &v20,
            &v19,
            v11,
            2,
            v23,
            v9,
            0,
            0LL,
            v17,
            0x2000000);
    ObFastDereferenceObject(*(signed __int64 **)a2, v8, 0x64537350u);
    if ( v13 == 1073741827 && a1 != PsInitialSystemProcess )
    {
      v13 = -1073741800;
    }
    if ( (v13 & 0x80000000) != 0 )
    {
      return v13;
    }
    if ( a4 )
    {
      v13 = 0;
      v15 = RtlImageNtHeader(BaseOfImage[0]);
      if ( (unsigned __int16)RtlReadUShortFromUser(&v15->OptionalHeader.Magic) == 267 )
      {
        ULongFromUser = (unsigned int)RtlReadULongFromUser((unsigned int *)&v15->OptionalHeader.ImageBase + 1);
      }
      else
      {
        ULongFromUser = RtlReadULong64FromUser((__int64)&v15->OptionalHeader.ImageBase);
      }
      *(_QWORD *)(a2 + 32) = ULongFromUser;
      *(_DWORD *)(a2 + 12) = RtlReadULongFromUser(&v15->OptionalHeader.SizeOfImage);
      *(PVOID *)(a2 + 40) = BaseOfImage[0];
      return v13;
    }
    if ( *(PVOID *)(a2 + 32) == BaseOfImage[0] )
    {
      return v13;
    }
  }
  return 3221225473LL;
}
