/*
 * XREFs of ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisInitializeMiniportRestartAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartProtocolInner@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?resize@?$KArray@PEAX$00@Rtl@@QEAA_N_K@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_Zq
 *     WPP_RECORDER_SF_ZqD
 *     WPP_RECORDER_SF_Zqq
 */

void __fastcall ndisRestartProtocol(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct NDIS_BIND_PROTOCOL_LINK *a2,
        struct NDIS_RESTART_INFORMATION *a3)
{
  _NDIS_PROTOCOL_BLOCK *RunningDriver; // rdi
  __int64 m_numElements; // rsi
  unsigned __int64 i; // rdi
  struct _NDIS_OPEN_BLOCK *v9; // r15
  Ndis::BindEngine *p_BindEngine; // rdi
  KPushLock *p_m_lock; // rsi
  __int64 v12; // r8
  int v13; // r15d
  Rtl::KString *value; // rdx
  Ndis::BindEngine *v15; // rcx
  __int64 v16; // r8
  unsigned int m_unbindReasons; // edx
  bool v18; // cf
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v20[8]; // [rsp+28h] [rbp-40h]
  _NDIS_MINIPORT_BLOCK *Miniport; // [rsp+30h] [rbp-38h]

  RunningDriver = a2->BindDriver._p->_t.RunningDriver;
  if ( !a3->Attributes.Oid )
  {
    ndisInitializeMiniportRestartAttributes(a1, a3);
  }
  if ( RunningDriver->MajorNdisVersion >= 6u )
  {
    m_numElements = a2->BindState.m_bindContext.m_numElements;
    for ( i = 0LL; i != m_numElements; ++i )
    {
      if ( i >= a2->BindState.m_bindContext.m_numElements )
      {
        __fastfail(5u);
      }
      v9 = (struct _NDIS_OPEN_BLOCK *)a2->BindState.m_bindContext._p[i];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x14u,
          (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v9);
      }
      ndisRestartProtocolInner(v9, a3);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x15u,
          (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v9);
      }
    }
    p_BindEngine = &a1->BindEngine;
    p_m_lock = &a1->BindEngine.m_lock;
LABEL_18:
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
    v15 = p_BindEngine;
    a2->BindState.m_actualPauseState = DatapathRunning;
    goto LABEL_19;
  }
  a2->BindDriver._p->_t.NeedsBindCompleteEvent = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0x1Cu,
      0x16u,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
      &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
      a2->BindState.Miniport);
  }
  v13 = ndisBindLegacyProtocol(a1, RunningDriver, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Miniport = a2->BindState.Miniport;
    WPP_RECORDER_SF_ZqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2->BindDriver._p,
      v12,
      0x17u,
      MessageGuid,
      &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length);
  }
  p_BindEngine = &a1->BindEngine;
  p_m_lock = &a1->BindEngine.m_lock;
  if ( !v13 )
  {
    goto LABEL_18;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  Rtl::KArray<void *,1>::resize(&a2->BindState.m_bindContext.m_bufferSize);
  m_unbindReasons = a2->BindState.m_unbindReasons;
  a2->BindState.m_LastErrorCode = v13;
  a2->BindState.m_unbindReasons = m_unbindReasons | 4;
  if ( !m_unbindReasons || !a2->BindState.Miniport )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(Miniport) = m_unbindReasons | 4;
      *(_DWORD *)v20 = m_unbindReasons;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xEu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v20,
        Miniport);
    }
    v18 = (unsigned __int8)byte_140124B5B < 4u;
    a2->BindState.Miniport->BindEngine.m_isDirty = 1;
    if ( !v18 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v13;
      WPP_RECORDER_SF_LZq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2->BindDriver._p->_t.Name.__ptr_.__value_,
        v16,
        0x18u,
        (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
        *(_QWORD *)v20,
        a2->BindDriver._p->_t.Name.__ptr_.__value_,
        a2->BindState.Miniport);
    }
  }
  if ( Ndis::BindState::SetSource(&a2->BindState, RemoveBindSource, UnsolicitedOpen) )
  {
    if ( (unsigned __int8)byte_140124B5B >= 4u )
    {
      value = a2->BindDriver._p->_t.Name.__ptr_.__value_;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)value,
          0x1Cu,
          0x19u,
          (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
          &value->Length,
          a2->BindState.Miniport);
      }
    }
  }
  v15 = &a1->BindEngine;
LABEL_19:
  Ndis::BindEngine::EndPolicyUpdates(v15, (struct _NDIS_MINIPORT_BLOCK *)value);
}
