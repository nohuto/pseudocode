/*
 * XREFs of ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??0Filter@BindingMetrics@@QEAA@W4OperationType@1@PEBU_NDIS_MINIPORT_BLOCK@@PEBUNDIS_BIND_FILTER_LINK@@AEBU_GUID@@@Z
 *     ??0Miniport@BindingMetrics@@QEAA@W4OperationType@1@PEBU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@@Z
 *     ??1Filter@BindingMetrics@@QEAA@XZ
 *     ??1KLockHolder@@QEAA@XZ
 *     ??1Miniport@BindingMetrics@@QEAA@XZ
 *     ??1NDIS_RESTART_INFORMATION@@QEAA@XZ
 *     ??1Protocol@BindingMetrics@@QEAA@XZ
 *     ?ApplyRules@BindEngine@Ndis@@AEAAXXZ
 *     ?GarbageCollectDeadBindings@BindStack@Ndis@@QEAAXXZ
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisMCheckForInitModeExit@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMPauseMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRecalculateMiniportStackAfterBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRestartMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPauseFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisPauseProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisPostProcessRestartParametersAfterFilters@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPostProcessRestartParametersAfterMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPostProcessRestartParametersAfterProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisUnbindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindEngine::Iterate(Ndis::BindEngine *this, const struct _GUID *a2)
{
  KPushLock *p_m_lock; // r13
  unsigned __int64 v3; // rdi
  struct _NDIS_MINIPORT_BLOCK *v6; // rdx
  _NDIS_MINIPORT_BLOCK *m_miniport; // r14
  __int64 m_numElements; // r15
  __int64 v9; // r14
  unsigned __int64 i; // rsi
  _NDIS_MINIPORT_BLOCK *v11; // r8
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *p; // rax
  NDIS_BIND_FILTER_LINK *v13; // rdi
  __int64 value; // rsi
  int v15; // eax
  __int64 v16; // r9
  struct _NDIS_MINIPORT_BLOCK *v17; // rdx
  _NDIS_MINIPORT_BLOCK *v18; // r14
  unsigned __int64 v19; // rsi
  __int64 v20; // r15
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rsi
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v23; // rax
  struct NDIS_BIND_FILTER_LINK *v24; // r14
  int v25; // eax
  __int64 v26; // r8
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v27; // rax
  Ndis::BindState *p_BindState; // rcx
  struct NDIS_BIND_PROTOCOL_LINK **p_value; // rdi
  int v30; // eax
  Ndis::BindState *v31; // rcx
  struct NDIS_BIND_PROTOCOL_LINK *v32; // rdi
  _NDIS_MINIPORT_BLOCK *v33; // r8
  struct _NDIS_MINIPORT_BLOCK *v34; // rdx
  _NDIS_MINIPORT_BLOCK *v35; // r8
  struct _NDIS_MINIPORT_BLOCK *v36; // rdx
  _NDIS_MINIPORT_BLOCK *v37; // rsi
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v38; // rax
  struct NDIS_BIND_FILTER_LINK *v39; // r14
  int v40; // eax
  __int64 v41; // r14
  unsigned __int64 j; // rdi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v43; // rax
  NDIS_BIND_LINK_BASE *v44; // r15
  _NDIS_MINIPORT_BLOCK *v45; // r8
  unsigned __int64 k; // rdi
  NDIS_BIND_FILTER_LINK *v47; // rsi
  int v48; // eax
  __int64 v49; // r8
  struct _NDIS_MINIPORT_BLOCK *v50; // rdx
  _NDIS_MINIPORT_BLOCK *v51; // r15
  unsigned __int64 v52; // rdi
  __int64 v53; // r12
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v54; // rax
  __int64 v55; // rsi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v56; // r14
  int v57; // eax
  void *v58; // rdx
  _NDIS_MINIPORT_BLOCK *v59; // r8
  struct _NDIS_MINIPORT_BLOCK *v60; // rdx
  int v62; // eax
  _NDIS_MINIPORT_BLOCK *v63; // r8
  struct _NDIS_MINIPORT_BLOCK *v64; // rdx
  struct _NDIS_MINIPORT_BLOCK *v65; // rdx
  struct _NDIS_MINIPORT_BLOCK *v66; // rdx
  struct _NDIS_MINIPORT_BLOCK *v67; // rdx
  __int64 v68; // r8
  struct _NDIS_MINIPORT_BLOCK *v69; // rdx
  unsigned __int16 *p_Length; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  KLockHolder v72; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER v73[7]; // [rsp+58h] [rbp-A8h] BYREF
  const struct _GUID *v74; // [rsp+90h] [rbp-70h]
  struct NDIS_RESTART_INFORMATION v75; // [rsp+A0h] [rbp-60h] BYREF

  v74 = a2;
  p_m_lock = &this->m_lock;
  v3 = 0LL;
  *(_QWORD *)&v75.FilterInstanceBuffer.m_bufferSize = 0LL;
  v75.FilterInstanceBuffer._p = 0LL;
  memset(&v75, 0, 104);
  v72.m_Lock = &this->m_lock;
  memset(&v75.RssCaps, 0, sizeof(v75.RssCaps));
  memset(&v75.ProtocolParameters, 0, 60);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  this->m_isDirty = 0;
  ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  KeLeaveCriticalRegion();
  ndisMCheckForInitModeExit(this->m_miniport);
  KeEnterCriticalRegion();
  v72.m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  v72.m_State = Exclusive;
  this->m_currentOperation = 0LL;
  Ndis::BindEngine::ApplyRules(this, v6);
  if ( this->m_isDirty )
  {
    KLockHolder::~KLockHolder(&v72);
    NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v75);
    return 1;
  }
  else
  {
    m_miniport = this->m_miniport;
    m_numElements = this->m_miniport->Bindings.Protocols.m_numElements;
    while ( v3 != m_numElements )
    {
      if ( v3 >= m_miniport->Bindings.Protocols.m_numElements )
      {
LABEL_89:
        __fastfail(5u);
      }
      value = (__int64)m_miniport->Bindings.Protocols._p[v3].__ptr_.__value_;
      LOBYTE(v15) = Ndis::BindState::GetActualBindingState((Ndis::BindState *)value);
      if ( !v15 && *(_DWORD *)(value + 36) && *(_DWORD *)(value + 40) == 1 )
      {
        v35 = this->m_miniport;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)value;
        BindingMetrics::Filter::Filter((__int64)v73, 1, (__int64)v35, value, (__int64)a2);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisPauseProtocol(this->m_miniport, (struct NDIS_BIND_PROTOCOL_LINK *)value);
        KeEnterCriticalRegion();
        v72.m_Region.m_Entered = 1;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        v72.m_State = Exclusive;
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v36);
        if ( this->m_isDirty )
        {
          BindingMetrics::Protocol::~Protocol(v73);
          KLockHolder::~KLockHolder(&v72);
LABEL_73:
          NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v75);
          return 1;
        }
        BindingMetrics::Protocol::~Protocol(v73);
      }
      ++v3;
    }
    v9 = this->m_miniport->Bindings.Filters.m_numElements;
    for ( i = v9 - 1; ; --i )
    {
      v11 = this->m_miniport;
      if ( !v9 )
      {
        break;
      }
      if ( i >= v11->Bindings.Filters.m_numElements )
      {
        goto LABEL_89;
      }
      p = v11->Bindings.Filters._p;
      v13 = p[i].__ptr_.__value_;
      if ( (v13->BindState.PretendBindingActive || v13->BindState.m_bindContext.m_numElements)
        && v13->BindState.m_pauseReasons
        && v13->BindState.m_actualPauseState == DatapathRunning )
      {
        v16 = (__int64)p[i].__ptr_.__value_;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v13;
        BindingMetrics::Filter::Filter((__int64)v73, 1, (__int64)v11, v16, (__int64)a2);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisPauseFilter(this->m_miniport, v13);
        KeEnterCriticalRegion();
        v72.m_Region.m_Entered = 1;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        v72.m_State = Exclusive;
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v17);
        if ( this->m_isDirty )
        {
LABEL_79:
          BindingMetrics::Filter::~Filter(v73);
          goto LABEL_72;
        }
        BindingMetrics::Filter::~Filter(v73);
      }
      --v9;
    }
    if ( v11->Bindings.Miniport.m_pauseReasons && v11->Bindings.Miniport.m_actualPauseState == DatapathRunning )
    {
      BindingMetrics::Miniport::Miniport((__int64)v73, 1, (__int64)v11, (__int64)a2);
      ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      KeLeaveCriticalRegion();
      ndisMPauseMiniport(this->m_miniport);
      KeEnterCriticalRegion();
      v72.m_Region.m_Entered = 1;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      v72.m_State = Exclusive;
      this->m_currentOperation = 0LL;
      Ndis::BindEngine::ApplyRules(this, v65);
      if ( this->m_isDirty )
      {
        BindingMetrics::Miniport::~Miniport(v73);
LABEL_72:
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        goto LABEL_73;
      }
      BindingMetrics::Miniport::~Miniport(v73);
    }
    v18 = this->m_miniport;
    v19 = 0LL;
    v20 = this->m_miniport->Bindings.Protocols.m_numElements;
    while ( v19 != v20 )
    {
      if ( v19 >= v18->Bindings.Protocols.m_numElements )
      {
        goto LABEL_89;
      }
      v27 = v18->Bindings.Protocols._p;
      p_BindState = &v27[v19].__ptr_.__value_->BindState;
      p_value = &v27[v19].__ptr_.__value_;
      if ( p_BindState->m_unbindReasons )
      {
        LOBYTE(v30) = Ndis::BindState::GetActualBindingState(p_BindState);
        if ( !v30 )
        {
          if ( Ndis::BindState::SetSource(v31, RemoveBindSource, UnsolicitedOpen)
            && (unsigned __int8)byte_140124B5B >= 4u
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            p_Length = &(*p_value)->BindDriver._p->_t.Name.__ptr_.__value_->Length;
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)p_Length,
              0x1Cu,
              0xAu,
              (LPGUID)&WPP_5ba552c322ee33529412a828c3ecb581_Traceguids,
              p_Length,
              (*p_value)->BindState.Miniport);
          }
          v32 = *p_value;
          v33 = this->m_miniport;
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v32;
          BindingMetrics::Filter::Filter((__int64)v73, 2, (__int64)v33, (__int64)v32, (__int64)a2);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisUnbindProtocol(this->m_miniport, v32);
          KeEnterCriticalRegion();
          v72.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v72.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v34);
          if ( this->m_isDirty )
          {
LABEL_77:
            BindingMetrics::Protocol::~Protocol(v73);
            goto LABEL_72;
          }
          BindingMetrics::Protocol::~Protocol(v73);
        }
      }
      ++v19;
    }
    v21 = this->m_miniport->Bindings.Filters.m_numElements;
    v22 = v21 - 1;
    while ( v21 )
    {
      if ( v22 >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        goto LABEL_89;
      }
      v23 = this->m_miniport->Bindings.Filters._p;
      v24 = v23[v22].__ptr_.__value_;
      if ( v24->BindState.m_unbindReasons )
      {
        LOBYTE(v25) = Ndis::BindState::GetActualBindingState(&v23[v22].__ptr_.__value_->BindState);
        if ( !v25 )
        {
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v24;
          BindingMetrics::Filter::Filter((__int64)v73, 5, v26, (__int64)v24, (__int64)a2);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisDetachFilter(this->m_miniport, v24);
          KeEnterCriticalRegion();
          v72.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v72.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v67);
          if ( this->m_isDirty )
          {
            goto LABEL_79;
          }
          BindingMetrics::Filter::~Filter(v73);
        }
      }
      --v21;
      --v22;
    }
    while ( 1 )
    {
      v37 = this->m_miniport;
      if ( v21 >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        break;
      }
      v38 = v37->Bindings.Filters._p;
      v39 = v38[v21].__ptr_.__value_;
      if ( !v39->BindState.m_unbindReasons )
      {
        LOBYTE(v40) = Ndis::BindState::GetActualBindingState(&v38[v21].__ptr_.__value_->BindState);
        if ( v40 == 1 )
        {
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v39;
          BindingMetrics::Filter::Filter((__int64)v73, 6, (__int64)v37, (__int64)v39, (__int64)a2);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisAttachFilter(this->m_miniport, v39, v68);
          KeEnterCriticalRegion();
          v72.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v72.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v69);
          if ( this->m_isDirty )
          {
LABEL_88:
            BindingMetrics::Filter::~Filter(v73);
            KLockHolder::~KLockHolder(&v72);
            NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v75);
            return 1;
          }
          BindingMetrics::Filter::~Filter(v73);
        }
      }
      ++v21;
    }
    v41 = v37->Bindings.Protocols.m_numElements;
    for ( j = 0LL; j != v41; ++j )
    {
      if ( j >= v37->Bindings.Protocols.m_numElements )
      {
        goto LABEL_89;
      }
      v43 = v37->Bindings.Protocols._p;
      v44 = &v43[j].__ptr_.__value_->NDIS_BIND_LINK_BASE;
      if ( !v44->BindState.m_unbindReasons )
      {
        LOBYTE(v62) = Ndis::BindState::GetActualBindingState(&v43[j].__ptr_.__value_->BindState);
        if ( v62 == 1 )
        {
          v63 = this->m_miniport;
          this->m_currentOperation = v44;
          BindingMetrics::Filter::Filter((__int64)v73, 3, (__int64)v63, (__int64)v44, (__int64)a2);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisBindProtocol(this->m_miniport, &v44->BindState);
          KeEnterCriticalRegion();
          v72.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v72.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v64);
          if ( this->m_isDirty )
          {
            BindingMetrics::Protocol::~Protocol(v73);
            KLockHolder::~KLockHolder(&v72);
            NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v75);
            return 1;
          }
          BindingMetrics::Protocol::~Protocol(v73);
        }
      }
    }
    ndisMRecalculateMiniportStackAfterBinding(this->m_miniport);
    v45 = this->m_miniport;
    if ( !this->m_miniport->Bindings.Miniport.m_pauseReasons
      && v45->Bindings.Miniport.m_actualPauseState == DatapathPaused )
    {
      BindingMetrics::Miniport::Miniport((__int64)v73, 4, (__int64)v45, (__int64)a2);
      ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      KeLeaveCriticalRegion();
      ndisMRestartMiniport(this->m_miniport, &v75);
      KeEnterCriticalRegion();
      v72.m_Region.m_Entered = 1;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      v72.m_State = Exclusive;
      this->m_currentOperation = 0LL;
      Ndis::BindEngine::ApplyRules(this, v66);
      if ( this->m_isDirty )
      {
        BindingMetrics::Miniport::~Miniport(v73);
        KLockHolder::~KLockHolder(&v72);
        NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v75);
        return 1;
      }
      BindingMetrics::Miniport::~Miniport(v73);
    }
    ndisPostProcessRestartParametersAfterMiniport(this->m_miniport, &v75);
    for ( k = 0LL; k < this->m_miniport->Bindings.Filters.m_numElements; ++k )
    {
      v47 = this->m_miniport->Bindings.Filters._p[k].__ptr_.__value_;
      LOBYTE(v48) = Ndis::BindState::GetActualBindingState(&v47->BindState);
      if ( !v48 && !v47->BindState.m_pauseReasons && v47->BindState.m_actualPauseState == DatapathPaused )
      {
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v47;
        BindingMetrics::Filter::Filter((__int64)v73, 4, v49, (__int64)v47, (__int64)a2);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisRestartFilter(this->m_miniport, v47, &v75);
        KeEnterCriticalRegion();
        v72.m_Region.m_Entered = 1;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        v72.m_State = Exclusive;
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v50);
        if ( this->m_isDirty )
        {
          goto LABEL_88;
        }
        BindingMetrics::Filter::~Filter(v73);
      }
    }
    ndisPostProcessRestartParametersAfterFilters(this->m_miniport, &v75);
    v51 = this->m_miniport;
    v52 = 0LL;
    v53 = this->m_miniport->Bindings.Protocols.m_numElements;
    while ( v52 != v53 )
    {
      if ( v52 >= v51->Bindings.Protocols.m_numElements )
      {
        goto LABEL_89;
      }
      v54 = v51->Bindings.Protocols._p;
      v55 = (__int64)v54[v52].__ptr_.__value_;
      v56 = &v54[v52];
      LOBYTE(v57) = Ndis::BindState::GetActualBindingState((Ndis::BindState *)v55);
      if ( !v57 && !*(_DWORD *)(v55 + 36) && !*(_DWORD *)(v55 + 40) )
      {
        v59 = this->m_miniport;
        MessageGuid = (LPGUID)v74;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v55;
        BindingMetrics::Filter::Filter((__int64)v73, 4, (__int64)v59, v55, (__int64)MessageGuid);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisRestartProtocol(this->m_miniport, (struct NDIS_BIND_PROTOCOL_LINK *)v55, &v75);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v60);
        if ( this->m_isDirty )
        {
          goto LABEL_77;
        }
        BindingMetrics::Protocol::~Protocol(v73);
        v58 = 0LL;
      }
      ++v52;
      v56->__ptr_.__value_->BindState.m_AdditionalContext = v58;
    }
    ndisPostProcessRestartParametersAfterProtocols(this->m_miniport, &v75);
    ndisMRecalculateMiniportStackAfterBinding(this->m_miniport);
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&this->m_miniport->MiniportOwner);
    Ndis::BindStack::GarbageCollectDeadBindings(&this->m_miniport->Bindings);
    ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
    KeLeaveCriticalRegion();
    NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v75);
    return 0;
  }
}
