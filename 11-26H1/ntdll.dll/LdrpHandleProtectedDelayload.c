/*
 * XREFs of LdrpHandleProtectedDelayload
 * Callers:
 *     LdrResolveDelayLoadedAPI
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpGetDelayloadExportDll
 *     LdrpRedirectDelayloadFailure
 *     LdrpResolveDelayloadAddress
 *     LdrpWriteBackProtectedDelayLoad
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGuardCheckImageBase
 */

__int64 __fastcall LdrpHandleProtectedDelayload(
        __int64 a1,
        unsigned int *a2,
        __int64 (__fastcall *a3)(__int64, _DWORD *),
        __int64 (__fastcall *a4)(__int64, __int64),
        void *a5,
        unsigned int a6)
{
  __int64 v10; // r12
  __int64 v11; // r14
  NTSTATUS DelayloadExportDll; // eax
  NTSTATUS Status; // esi
  _QWORD *v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rdi
  _BYTE *Heap_0; // rbx
  void (__fastcall *v18)(__int64 *, _QWORD *, char *, __int64, _QWORD); // r8
  unsigned int v19; // ecx
  __int64 v20; // r12
  unsigned int v21; // ecx
  unsigned int v23; // [rsp+40h] [rbp-488h]
  PVOID v24; // [rsp+48h] [rbp-480h] BYREF
  NTSTATUS v25; // [rsp+50h] [rbp-478h] BYREF
  _QWORD *v26; // [rsp+58h] [rbp-470h]
  int v27[2]; // [rsp+60h] [rbp-468h] BYREF
  _BYTE *v28; // [rsp+68h] [rbp-460h]
  void (__fastcall *v29)(__int64 *, _QWORD *, char *, __int64, _QWORD); // [rsp+70h] [rbp-458h]
  __int64 v30; // [rsp+78h] [rbp-450h]
  __int64 v31; // [rsp+80h] [rbp-448h]
  int v32[2]; // [rsp+88h] [rbp-440h]
  _BYTE BaseAddress[1024]; // [rsp+90h] [rbp-438h] BYREF

  v31 = (__int64)a4;
  *(_QWORD *)v32 = a3;
  *(_QWORD *)v27 = a2;
  v10 = (__int64)a5;
  v30 = (__int64)a5;
  memset_thunk_772440563353939046(BaseAddress, 0, 0x400uLL);
  v24 = 0LL;
  v25 = 0;
  v11 = 0LL;
  DelayloadExportDll = LdrpGetDelayloadExportDll(a1, a2, (__int64 *)&v24, a6, (__int64)a5);
  Status = DelayloadExportDll;
  if ( DelayloadExportDll < 0 )
  {
    v11 = LdrpRedirectDelayloadFailure(a1, 0LL, a2, a3, a4, (__int64)a5, DelayloadExportDll);
    *(_QWORD *)v27 = v11;
    if ( v11 && (Status == STATUS_DLL_NOT_FOUND || Status == STATUS_APISET_NOT_HOSTED) )
    {
      LdrpWriteBackProtectedDelayLoad(a1, a5, (__int64)v27, 1u, 0);
    }
  }
  else
  {
    RtlGuardCheckImageBase(*((PVOID *)v24 + 6), 0);
    v14 = (_QWORD *)(*(_QWORD *)(a1 + 48) + a2[3]);
    v26 = v14;
    v15 = ((_BYTE *)a5 - (_BYTE *)v14) >> 3;
    LODWORD(v16) = 0;
    if ( *v14 )
    {
      do
      {
        v16 = (unsigned int)(v16 + 1);
      }
      while ( v14[v16] );
    }
    if ( (unsigned int)v16 > 0x80 )
    {
      Heap_0 = RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 0x40000, 8LL * (unsigned int)v16);
      v28 = Heap_0;
      if ( Heap_0 )
      {
        v14 = v26;
      }
      else
      {
        LODWORD(v16) = v16 - v15;
        if ( (unsigned int)v16 > 0x80 )
        {
          LODWORD(v16) = 128;
        }
        Heap_0 = BaseAddress;
        v28 = BaseAddress;
        v14 = a5;
        v26 = a5;
        LODWORD(v15) = 0;
      }
    }
    else
    {
      Heap_0 = BaseAddress;
      v28 = BaseAddress;
    }
    if ( g_ShimsEnabled )
    {
      v18 = (void (__fastcall *)(__int64 *, _QWORD *, char *, __int64, _QWORD))(__ROR8__(
                                                                                  g_pfnSE_GetProcAddressForCaller,
                                                                                  64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
    }
    else
    {
      v18 = 0LL;
    }
    v29 = v18;
    v19 = 0;
    v23 = 0;
    if ( (_DWORD)v16 )
    {
      v20 = 0LL;
      do
      {
        *(_QWORD *)&Heap_0[8 * v20] = 0LL;
        if ( v19 == (_DWORD)v15 || v14[v20] - *(_QWORD *)(a1 + 48) < (unsigned __int64)*(unsigned int *)(a1 + 64) )
        {
          *(_QWORD *)&Heap_0[8 * v20] = LdrpResolveDelayloadAddress(
                                          a1,
                                          v24,
                                          *(__int64 *)v27,
                                          (__int64)&v14[v20],
                                          v18,
                                          &v25);
          v21 = v23;
          v14 = v26;
          if ( v23 == (_DWORD)v15 )
          {
            Status = v25;
            v11 = *(_QWORD *)&Heap_0[8 * (unsigned int)v15];
          }
        }
        else
        {
          v21 = v23;
        }
        v19 = v21 + 1;
        v23 = v19;
        ++v20;
        v18 = v29;
      }
      while ( v19 < (unsigned int)v16 );
      v10 = v30;
    }
    if ( Status < 0 )
    {
      v11 = LdrpRedirectDelayloadFailure(
              a1,
              (__int64)v24,
              *(unsigned int **)v27,
              *(__int64 (__fastcall **)(__int64, _DWORD *))v32,
              (__int64 (__fastcall *)(__int64, __int64))v31,
              v10,
              Status);
      *(_QWORD *)v27 = v11;
      if ( v11 )
      {
        if ( (unsigned int)(Status + 1073741512) <= 1
          || Status == STATUS_PROCEDURE_NOT_FOUND
          || Status == STATUS_APISET_NOT_HOSTED )
        {
          *(_QWORD *)&Heap_0[8 * (unsigned int)v15] = v11;
        }
      }
    }
    LdrpWriteBackProtectedDelayLoad(a1, v26, (__int64)Heap_0, v16, v15);
    if ( BaseAddress != Heap_0 )
    {
      RtlFreeHeap_0(LdrpHeap, 0, Heap_0);
    }
    LdrpDereferenceModule((char *)v24);
  }
  return v11;
}
