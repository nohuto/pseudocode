/*
 * XREFs of IPSecHandlePossibleUdpIdle @ 0x14027AC20
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x14027A6E4 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x140156D00 (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecGetAssociatedInboundSa @ 0x14027B9FC (IPSecGetAssociatedInboundSa.c)
 *     IPSecRekeySa @ 0x14027BA80 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecHandlePossibleUdpIdle(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  bool v5; // zf
  unsigned __int64 v8; // rdi
  __int64 AssociatedInboundSa; // rax
  __int64 v10; // rsi
  _DWORD *v11; // rcx
  unsigned __int64 TickCount; // r9
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r9
  __int64 v17; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF

  result = 0LL;
  v5 = *(_BYTE *)(a3 + 64) == 17;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( v5 && (!*(_QWORD *)(a1 + 360) || !*(_DWORD *)(a1 + 352)) )
  {
    v8 = 0LL;
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    v10 = AssociatedInboundSa;
    if ( AssociatedInboundSa )
      v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(AssociatedInboundSa + 408), 0LL);
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 4 )
        *v11 = 0;
    }
    NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 432), 0LL);
    TickCount = WfpGetTickCount();
    result = 0x624DD2F1A9FBE77LL * (TickCount - v13);
    if ( (unsigned int)((TickCount - v13) / 0x3E8) <= 0x3C && v10 && TickCount > v8 )
    {
      v14 = TickCount - v8;
      result = 0x624DD2F1A9FBE77LL * v14;
      v15 = v14 / 0x3E8;
      if ( !((*(_DWORD *)(a1 + 504) & 0x10000) != 0 ? (unsigned int)v15 <= 0x14 : (unsigned int)v15 <= 0x1E) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(a1);
        result = IPSecRekeySa(v17, a2);
      }
    }
  }
  if ( *(_BYTE *)(a3 + 64) == 17 )
    return _InterlockedExchange64((volatile __int64 *)(a1 + 432), WfpGetTickCount());
  return result;
}
