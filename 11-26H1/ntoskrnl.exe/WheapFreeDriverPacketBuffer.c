/*
 * XREFs of WheapFreeDriverPacketBuffer
 * Callers:
 *     WheaHwErrorReportAbandonDeviceDriver
 *     WheaHwErrorReportSubmitDeviceDriver
 * Callees:
 *     ExFreePoolWithTag
 *     WheapErrDescIsDeviceDriver
 *     WheapGetErrorSource
 */

char __fastcall WheapFreeDriverPacketBuffer(_DWORD *P)
{
  __int64 *ErrorSource; // rdi
  char result; // al
  bool v4; // zf
  void *v5; // rcx
  __int64 v6; // rcx

  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, P[3]);
  result = WheapErrDescIsDeviceDriver(
             (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL),
             -(__int64)ErrorSource);
  if ( result )
  {
    v4 = *((_BYTE *)P + 48) == 0;
    v5 = (void *)*((_QWORD *)P + 4);
    *P = 0;
    if ( v4 )
    {
      ExFreePoolWithTag(v5, 'AEHW');
      ExFreePoolWithTag(P, 'AEHW');
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)v5, 0);
    }
    result = (_BYTE)ErrorSource - 8;
    v6 = 152LL;
    if ( ErrorSource )
    {
      v6 = (__int64)(ErrorSource + 31);
    }
    _InterlockedDecrement((volatile signed __int32 *)v6);
  }
  return result;
}
