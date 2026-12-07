/*
 * XREFs of LdrpHandleUnprotectedDelayLoad
 * Callers:
 *     LdrResolveDelayLoadedAPI
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpGetDelayloadExportDll
 *     LdrpRedirectDelayloadFailure
 *     LdrpResolveDelayloadAddress
 */

__int64 __fastcall LdrpHandleUnprotectedDelayLoad(
        __int64 a1,
        unsigned int *a2,
        __int64 (__fastcall *a3)(__int64, _DWORD *),
        __int64 (__fastcall *a4)(__int64, __int64),
        __int64 *a5,
        unsigned int a6)
{
  __int64 v10; // rdi
  NTSTATUS Status; // ebx
  void (__fastcall *v12)(__int64 *, _QWORD *, char *, __int64, _QWORD); // rdx
  NTSTATUS DelayloadExportDll; // [rsp+40h] [rbp-48h] BYREF
  PVOID BaseAddress[8]; // [rsp+48h] [rbp-40h] BYREF

  BaseAddress[0] = 0LL;
  v10 = 0LL;
  DelayloadExportDll = LdrpGetDelayloadExportDll(a1, a2, (__int64 *)BaseAddress, a6, (__int64)a5);
  Status = DelayloadExportDll;
  if ( DelayloadExportDll >= 0 )
  {
    if ( g_ShimsEnabled )
    {
      v12 = (void (__fastcall *)(__int64 *, _QWORD *, char *, __int64, _QWORD))(__ROR8__(
                                                                                  g_pfnSE_GetProcAddressForCaller,
                                                                                  64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
    }
    else
    {
      v12 = 0LL;
    }
    v10 = (__int64)LdrpResolveDelayloadAddress(
                     a1,
                     (_QWORD *)BaseAddress[0],
                     (__int64)a2,
                     (__int64)a5,
                     v12,
                     &DelayloadExportDll);
    LdrpDereferenceModule((char *)BaseAddress[0]);
    Status = DelayloadExportDll;
  }
  if ( Status >= 0
    || (v10 = LdrpRedirectDelayloadFailure(a1, (__int64)BaseAddress[0], a2, a3, a4, (__int64)a5, Status)) != 0
    && ((unsigned int)(Status + 1073741512) <= 1 || Status == STATUS_APISET_NOT_HOSTED) )
  {
    *a5 = v10;
  }
  return v10;
}
