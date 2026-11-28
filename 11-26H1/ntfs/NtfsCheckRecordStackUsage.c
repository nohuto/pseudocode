/*
 * XREFs of NtfsCheckRecordStackUsage @ 0x140158FA8
 * Callers:
 *     NtfsExtendBitmap @ 0x1400C2644 (NtfsExtendBitmap.c)
 *     NtfsExtendDataStream @ 0x140158CBC (NtfsExtendDataStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     LfsQueryLogFileInformation @ 0x140227EAC (LfsQueryLogFileInformation.c)
 */

__int64 __fastcall NtfsCheckRecordStackUsage(__int64 a1)
{
  __int64 result; // rax
  char v3; // al
  unsigned __int64 LowLimit; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v6[10]; // [rsp+40h] [rbp-9h] BYREF

  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  result = (__int64)&v6[-1] - LowLimit;
  if ( (unsigned __int64)&v6[-1] - LowLimit < 0xF00 )
  {
    LODWORD(LowLimit) = 80;
    memset(v6, 0, sizeof(v6));
    result = LfsQueryLogFileInformation(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), v6, &LowLimit);
    if ( (_DWORD)LowLimit )
    {
      if ( (__int64)(v6[1] - v6[2]) <= 0 || (result = v6[0] >> 2, v6[1] - v6[2] < v6[0] >> 2) )
      {
        v3 = NtfsStatusDebugFlags;
        *(_DWORD *)(a1 + 392) = 7;
        if ( v3 )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x439D4u);
        NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 276948LL);
      }
    }
  }
  return result;
}
