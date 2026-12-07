/*
 * XREFs of ?CheckForVBusDependency@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::CheckForVBusDependency(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r15
  unsigned __int64 i; // rbx
  __int64 v5; // rax
  unsigned __int64 *v6; // rsi
  Ndis::BindState **v7; // r14
  Ndis::BindState *v8; // rdi
  __int64 v9; // rax
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // r9
  unsigned int m_unbindReasons; // r8d
  bool v14; // cf
  char v15[8]; // [rsp+28h] [rbp-60h]
  char v16[8]; // [rsp+30h] [rbp-58h]
  KLockHolder v17; // [rsp+40h] [rbp-48h] BYREF

  v2 = *((unsigned int *)this + 1);
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 1) )
    {
      __fastfail(5u);
    }
    v5 = *((_QWORD *)this + 1);
    v6 = qword_140125758 + 2;
    v17.m_Lock = (KPushLockBase *)(qword_140125758 + 2);
    v7 = (Ndis::BindState **)(v5 + 8 * i);
    KeEnterCriticalRegion();
    v17.m_Region.m_Entered = 1;
    ExAcquirePushLockSharedEx(v6, 0);
    v8 = *v7;
    v17.m_State = Shared;
    v9 = *((_QWORD *)v8[1].m_AdditionalContext + 5);
    if ( !v9 )
    {
      KLockHolder::~KLockHolder(&v17);
      continue;
    }
    if ( (*(_DWORD *)(v9 + 64) & 0x10000000) == 0 || unk_140124698 )
    {
      m_unbindReasons = v8->m_unbindReasons;
      v8->m_unbindReasons = m_unbindReasons & 0xFFDFFFFF;
      if ( (m_unbindReasons != 0) == ((m_unbindReasons & 0xFFDFFFFF) != 0) && v8->Miniport )
      {
        goto LABEL_21;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v16 = m_unbindReasons & 0xFFDFFFFF;
        *(_DWORD *)v15 = m_unbindReasons;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v15,
          *(_QWORD *)v16);
      }
      v14 = (unsigned __int8)byte_140124B5B < 4u;
      v8->Miniport->BindEngine.m_isDirty = 1;
      if ( v14 )
      {
        goto LABEL_21;
      }
      Miniport = (*v7)->Miniport;
      v11 = (unsigned __int16 *)*((_QWORD *)(*v7)[1].m_AdditionalContext + 3);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v12 = 19;
    }
    else
    {
      if ( !Ndis::BindState::SetBinding(v8, BindingDisabled, Reason_ProtocolDependsOnVBus) )
      {
        goto LABEL_21;
      }
      if ( (unsigned __int8)byte_140124B5B < 4u )
      {
        goto LABEL_21;
      }
      Miniport = (*v7)->Miniport;
      v11 = (unsigned __int16 *)*((_QWORD *)(*v7)[1].m_AdditionalContext + 3);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v12 = 20;
    }
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v11,
      0x1Cu,
      v12,
      (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
      v11,
      Miniport);
LABEL_21:
    ExReleasePushLockEx((__int64)v6, 0LL);
    KeLeaveCriticalRegion();
  }
}
