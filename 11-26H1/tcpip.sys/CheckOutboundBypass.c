/*
 * XREFs of CheckOutboundBypass
 * Callers:
 *     WfpAleFastUdpInspection
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IPSecGetSaFromOutboundContext
 *     IPSecPacketIsContextSendPass2
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_Dd
 */

__int64 __fastcall CheckOutboundBypass(__int16 a1, __int64 a2)
{
  int v4; // esi
  unsigned int v5; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rsi
  __int64 SaFromOutboundContext; // rax
  __int64 v10; // rsi
  unsigned __int16 v11; // r14
  int v12; // ebp
  PNDIS_RW_LOCK_EX *v13; // rcx
  unsigned __int16 v14; // r15
  int v15; // esi
  int v16; // eax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  unsigned __int16 v18; // dx
  int v19; // r9d
  _LOCK_STATE_EX v20; // [rsp+68h] [rbp+10h] BYREF
  int v21; // [rsp+70h] [rbp+18h] BYREF
  int v22; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 )
  {
    v21 = 0;
    v22 = 0;
    v7 = (_QWORD *)WfpNblInfoGet(a2);
    if ( v7 )
    {
      if ( v7 != MmBadPointer )
      {
        v8 = v7[3];
        if ( v8 )
        {
          if ( IPSecPacketIsContextSendPass2(a2) )
          {
            SaFromOutboundContext = IPSecGetSaFromOutboundContext(v8);
            v10 = SaFromOutboundContext;
            if ( SaFromOutboundContext )
            {
              if ( (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) != 0 )
              {
                *(_WORD *)&v20.OldIrql = 0;
                v20.Flags = 0;
                WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SaFromOutboundContext + 984), &v20);
                v11 = *(_WORD *)(v10 + 992);
                v12 = *(_DWORD *)(v10 + 996);
                v13 = (PNDIS_RW_LOCK_EX *)(v10 + 984);
                v14 = *(_WORD *)(v10 + 1000);
                v15 = *(_DWORD *)(v10 + 1004);
                WfpReleaseFastWriteLock(v13, &v20);
                if ( v12 )
                {
                  if ( v15 && (unsigned int)KfdGetLayerCacheEpoch(v11, (__int64)&v21) )
                  {
                    v16 = v21;
                    if ( v12 == v21 )
                    {
                      if ( (unsigned int)KfdGetLayerCacheEpoch(v14, (__int64)&v22) )
                      {
                        v16 = v22;
                        if ( v15 == v22 )
                        {
                          return 1;
                        }
                        v17 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          && WPP_GLOBAL_Control->Level >= 4u
                          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                        {
                          v18 = 11;
                          v19 = v15;
LABEL_23:
                          WPP_SF_Dd(
                            v17->Logger,
                            v18,
                            (__int64)&WPP_1890543086913f5632b32c82cacb4733_Traceguids,
                            v19,
                            v16);
                        }
                      }
                    }
                    else
                    {
                      v17 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        && WPP_GLOBAL_Control->Level >= 4u
                        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                      {
                        v18 = 10;
                        v19 = v12;
                        goto LABEL_23;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v4 = gIPSecRequireSecurityConnectionCount;
  v5 = 0;
  if ( a1 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(16LL)
      && (unsigned int)KfdIsLayerEmpty(79LL)
      && (unsigned int)KfdIsLayerEmpty(48LL)
      && (unsigned int)KfdIsLayerEmpty(44LL)
      && (unsigned int)KfdIsLayerEmpty(52LL)
      && (unsigned int)KfdIsLayerEmpty(24LL)
      && (unsigned int)KfdIsLayerEmpty(70LL)
      && (unsigned int)KfdIsLayerEmpty(32LL)
      && (unsigned int)KfdIsLayerEmpty(66LL)
      && !v4 )
    {
      return 1;
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(18LL)
         && (unsigned int)KfdIsLayerEmpty(79LL)
         && (unsigned int)KfdIsLayerEmpty(50LL)
         && (unsigned int)KfdIsLayerEmpty(46LL)
         && (unsigned int)KfdIsLayerEmpty(54LL)
         && (unsigned int)KfdIsLayerEmpty(26LL)
         && (unsigned int)KfdIsLayerEmpty(71LL)
         && (unsigned int)KfdIsLayerEmpty(34LL)
         && (unsigned int)KfdIsLayerEmpty(67LL) )
  {
    return v4 == 0;
  }
  return v5;
}
