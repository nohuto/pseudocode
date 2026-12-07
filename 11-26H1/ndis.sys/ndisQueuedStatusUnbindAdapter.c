/*
 * XREFs of ?ndisQueuedStatusUnbindAdapter@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisQueuedStatusUnbindAdapter(struct _NDIS_WORK_ITEM *a1, struct _NDIS_MINIPORT_BLOCK *a2)
{
  __int64 v4; // rdx
  __int64 m_numElements; // r15
  unsigned __int64 i; // rbx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // r14
  Ndis::BindState *p_BindState; // rcx
  char v9[160]; // [rsp+40h] [rbp-B8h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x54u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1);
  }
  Ndis::BindEngine::BeginPolicyUpdates(&a2->BindEngine);
  m_numElements = a2->Bindings.Protocols.m_numElements;
  for ( i = 0LL; i != m_numElements; ++i )
  {
    if ( i >= a2->Bindings.Protocols.m_numElements )
    {
      __fastfail(5u);
    }
    p = a2->Bindings.Protocols._p;
    p_BindState = &p[i].__ptr_.__value_->BindState;
    v4 = *((_QWORD *)p_BindState[1].m_AdditionalContext + 5);
    if ( v4 )
    {
      if ( *(_BYTE *)(v4 + 56) < 6u )
      {
        if ( Ndis::BindState::SetBinding(p_BindState, BindingDisabled, Reason_RebindNeeded) )
        {
          memset(v9, 0, sizeof(v9));
          if ( (unsigned __int8)byte_140124B5B >= 4u )
          {
            ndisGetBindLinkNameForTracing(p[i].__ptr_.__value_, (struct NDIS_PNPTRACE_LOCALS *)v9);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v4,
                0x1Cu,
                0x55u,
                (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
                *(unsigned __int16 **)&v9[8],
                *(_QWORD *)v9);
            }
          }
        }
      }
    }
  }
  Ndis::BindEngine::EndPolicyUpdates(&a2->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)v4);
  Ndis::BindEngine::ApplyBindChanges(&a2->BindEngine, RunSynchronous, 0);
  ndisDereferenceMiniport(a2, 0x36u);
  ExFreePoolWithTag(a1, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x56u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a2);
  }
}
