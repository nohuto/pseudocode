/*
 * XREFs of WfpAleEngineConnect @ 0x14017E424
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x14017E780 (WfpAleBfeStateChangeCallback.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 WfpAleEngineConnect()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx

  _InterlockedExchange((volatile __int32 *)&engineData, 1);
  FwpmEngineClose0(*((HANDLE *)&engineData + 1));
  *((_QWORD *)&engineData + 1) = 0LL;
  v0 = FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, (HANDLE *)&engineData + 1);
  if ( v0 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"FwpmEngineOpen0", v0);
    if ( v2 )
    {
      if ( (_DWORD)engineData == 1 )
        _InterlockedExchange((volatile __int32 *)&engineData, 0);
      WfpReportError(v2, "WfpAleEngineConnect");
    }
  }
  else
  {
    v2 = 0LL;
    _InterlockedExchange((volatile __int32 *)&engineData, 2);
  }
  return v2;
}
