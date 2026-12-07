/*
 * XREFs of ?UnbindIncompatibleDriversForMacChange@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisMDoesCurrentChangeNotificationRequireUnbind@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?ndisMDoesCurrentChangeNotificationRequireUnbind@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::UnbindIncompatibleDriversForMacChange(
        struct _NDIS_MINIPORT_BLOCK *this,
        struct _NDIS_MINIPORT_BLOCK *a2)
{
  __int64 m_numElements; // rsi
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *p; // rax
  unsigned __int64 *v7; // r14
  struct NDIS_BIND_FILTER_LINK **p_value; // r15
  struct NDIS_BIND_FILTER_LINK *v9; // rax
  struct _NDIS_FILTER_DRIVER_BLOCK *RunningDriver; // rdx
  bool v11; // al
  Ndis::BindState *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 v14; // r9
  __int64 v15; // rsi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v16; // rax
  unsigned __int64 *v17; // rbx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v18; // r14
  Ndis::BindState *p_BindState; // rax
  struct _NDIS_PROTOCOL_BLOCK *v20; // rdx
  bool v21; // al
  Ndis::BindState *v22; // rcx
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 *p_Length; // rdx
  unsigned __int16 v25; // r9
  KLockHolder v26; // [rsp+40h] [rbp-F8h] BYREF
  struct _UNICODE_STRING v27[10]; // [rsp+60h] [rbp-D8h] BYREF

  m_numElements = this->Bindings.Filters.m_numElements;
  v3 = 0LL;
  v4 = 0LL;
  while ( v4 != m_numElements )
  {
    if ( v4 >= this->Bindings.Filters.m_numElements )
    {
LABEL_33:
      __fastfail(5u);
    }
    p = this->Bindings.Filters._p;
    v7 = qword_140125758 + 2;
    v26.m_Lock = (KPushLockBase *)(qword_140125758 + 2);
    p_value = &p[v4].__ptr_.__value_;
    KeEnterCriticalRegion();
    v26.m_Region.m_Entered = 1;
    ExAcquirePushLockSharedEx(v7, 0);
    v9 = *p_value;
    v26.m_State = Shared;
    RunningDriver = v9->BindDriver._p->_t.RunningDriver;
    if ( RunningDriver )
    {
      v11 = ndisMDoesCurrentChangeNotificationRequireUnbind(this, RunningDriver);
      v12 = (Ndis::BindState *)*p_value;
      if ( v11 )
      {
        if ( Ndis::BindState::SetBinding(v12, BindingDisabled, Reason_IncompatibleWithNotification) )
        {
          memset(v27, 0, sizeof(v27));
          if ( (unsigned __int8)byte_140124B5B >= 4u )
          {
            ndisGetBindLinkNameForTracing(*p_value, v27);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v14 = 21;
LABEL_15:
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v13,
                0x1Cu,
                v14,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v27[0].Buffer,
                *(_QWORD *)&v27[0].Length);
            }
          }
        }
      }
      else if ( Ndis::BindState::SetBinding(v12, BindingEnabled, Reason_IncompatibleWithNotification) )
      {
        memset(v27, 0, sizeof(v27));
        if ( (unsigned __int8)byte_140124B5B >= 4u )
        {
          ndisGetBindLinkNameForTracing(*p_value, v27);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v14 = 22;
            goto LABEL_15;
          }
        }
      }
      KLockHolder::~KLockHolder(&v26);
      ++v4;
    }
    else
    {
      ExReleasePushLockEx((__int64)v7, 0LL);
      KeLeaveCriticalRegion();
      ++v4;
    }
  }
  v15 = this->Bindings.Protocols.m_numElements;
  while ( v3 != v15 )
  {
    if ( v3 >= this->Bindings.Protocols.m_numElements )
    {
      goto LABEL_33;
    }
    v16 = this->Bindings.Protocols._p;
    v17 = qword_140125758 + 2;
    v26.m_Lock = (KPushLockBase *)(qword_140125758 + 2);
    v18 = &v16[v3];
    KeEnterCriticalRegion();
    v26.m_Region.m_Entered = 1;
    ExAcquirePushLockSharedEx(v17, 0);
    p_BindState = &v18->__ptr_.__value_->BindState;
    v26.m_State = Shared;
    v20 = (struct _NDIS_PROTOCOL_BLOCK *)*((_QWORD *)p_BindState[1].m_AdditionalContext + 5);
    if ( v20 )
    {
      v21 = ndisMDoesCurrentChangeNotificationRequireUnbind(this, v20);
      v22 = &v18->__ptr_.__value_->BindState;
      if ( v21 )
      {
        if ( Ndis::BindState::SetBinding(v22, BindingDisabled, Reason_IncompatibleWithNotification) )
        {
          if ( (unsigned __int8)byte_140124B5B >= 4u )
          {
            Miniport = v18->__ptr_.__value_->BindState.Miniport;
            p_Length = &v18->__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v25 = 23;
LABEL_31:
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)p_Length,
                0x1Cu,
                v25,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                p_Length,
                Miniport);
            }
          }
        }
      }
      else if ( Ndis::BindState::SetBinding(v22, BindingEnabled, Reason_IncompatibleWithNotification) )
      {
        if ( (unsigned __int8)byte_140124B5B >= 4u )
        {
          Miniport = v18->__ptr_.__value_->BindState.Miniport;
          p_Length = &v18->__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = 24;
            goto LABEL_31;
          }
        }
      }
      KLockHolder::~KLockHolder(&v26);
      ++v3;
    }
    else
    {
      ExReleasePushLockEx((__int64)v17, 0LL);
      KeLeaveCriticalRegion();
      ++v3;
    }
  }
}
