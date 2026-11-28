/*
 * XREFs of IPSecOnRecvDecrypt @ 0x1401A00FC
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14010D730 (IpSecEspDecryptInbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecDumpSaSchedulerInfo @ 0x14019FDBC (IPSecDumpSaSchedulerInfo.c)
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x1401A0184 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x1401A032C (IPSecUpdateSchedulerInfo.c)
 */

__int64 IPSecOnRecvDecrypt(__int64 a1, __int64 a2, _BYTE *a3, ...)
{
  __int64 updated; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  *a3 = 0;
  LOBYTE(v9) = 0;
  updated = IPSecUpdateSchedulerInfo(a1, a2, (__int64 *)va);
  if ( updated )
    goto LABEL_5;
  if ( !(_BYTE)v9 )
  {
    updated = IPSecOptionalUpdateSaCpuSchedule(a1, a3);
    if ( !updated )
    {
      IPSecDumpSaSchedulerInfo(a1, v6, v7);
      return updated;
    }
LABEL_5:
    WfpReportErrorIPSec(updated, (int)"IPSecOnRecvDecrypt", 756);
  }
  return updated;
}
