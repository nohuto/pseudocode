/*
 * XREFs of FlpUpdateFastPathCounters @ 0x1400D5A60
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall FlpUpdateFastPathCounters(__int16 a1, unsigned int a2)
{
  unsigned int result; // eax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx

  result = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = a2;
  v4 = (unsigned __int64)result << 8;
  if ( a1 == 2 )
    _InterlockedAdd64((volatile signed __int64 *)((char *)TcpipGlobalInterlockedPerProcCountersEx + v4 + 200), v3);
  else
    _InterlockedAdd64((volatile signed __int64 *)((char *)TcpipGlobalInterlockedPerProcCountersEx + v4 + 208), v3);
  return result;
}
