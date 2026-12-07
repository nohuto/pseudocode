/*
 * XREFs of RtlLogMessageInEventLogger
 * Callers:
 *     LdrpLogEtwHotPatchStatus
 *     RtlWow64LogMessageInEventLogger
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrGetProcedureAddress
 *     LdrLoadDll
 *     LdrUnloadDll
 */

void __fastcall RtlLogMessageInEventLogger(__int16 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  PVOID DllHandle; // [rsp+50h] [rbp-20h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp-18h] BYREF
  PVOID v13; // [rsp+60h] [rbp-10h] BYREF
  PVOID v14; // [rsp+68h] [rbp-8h] BYREF

  DllHandle = 0LL;
  v14 = 0LL;
  ProcedureAddress = 0LL;
  v13 = 0LL;
  if ( !LdrpIsSecureProcess && LdrLoadDll(0LL, 0LL, &stru_180174EA8, &DllHandle) >= 0 )
  {
    if ( LdrGetProcedureAddress(DllHandle, &stru_180174E88, 0, &ProcedureAddress) >= 0
      && LdrGetProcedureAddress(DllHandle, &stru_180174EC8, 0, &v14) >= 0
      && LdrGetProcedureAddress(DllHandle, &stru_180174EB8, 0, &v13) >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(_QWORD, __int64))ProcedureAddress)(0LL, a4);
      v10 = v9;
      if ( v9 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int16, _DWORD, __int64, _QWORD))v13)(
          v9,
          a5,
          0LL,
          a3,
          0LL,
          a1,
          0,
          a2,
          0LL);
        ((void (__fastcall *)(__int64))v14)(v10);
      }
    }
    LdrUnloadDll(DllHandle);
  }
}
