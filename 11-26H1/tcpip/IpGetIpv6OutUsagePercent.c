/*
 * XREFs of IpGetIpv6OutUsagePercent @ 0x14018714C
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     <none>
 */

unsigned __int64 IpGetIpv6OutUsagePercent()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // r9
  __int64 v2; // r10
  ULONG i; // r11d
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 0LL;
  v2 = 0LL;
  for ( i = 0; i < MaximumProcessorCount; v2 += *(_QWORD *)(v4 + qword_1402292C8 + 56) )
  {
    v4 = i++;
    v4 <<= 8;
    v1 += *(_QWORD *)(v4 + qword_1402228C8 + 56);
  }
  v5 = qword_14022D1F0;
  v6 = v2 - qword_14022D220;
  qword_14022D1F0 = v1;
  qword_14022D220 = v2;
  v7 = v1 - v5 + v6;
  if ( v7 )
    return 100 * v6 / v7;
  else
    return 0LL;
}
