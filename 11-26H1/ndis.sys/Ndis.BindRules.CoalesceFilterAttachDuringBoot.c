/*
 * XREFs of ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??0KLockThisShared@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     memset
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::CoalesceFilterAttachDuringBoot(
        struct _NDIS_MINIPORT_BLOCK *this,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct Ndis::BindStack *a3)
{
  __int64 BaseMiniport_high; // r15
  unsigned __int64 i; // rbx
  Ndis::BindState **v7; // r14
  __int64 v8; // r8
  _DWORD *m_AdditionalContext; // rdx
  int SpinLock; // ecx
  $A87358C1EDDB2FDA2B9EAF7392314218 *v11; // rbx
  $A87358C1EDDB2FDA2B9EAF7392314218 *v12; // r14
  __int64 v13; // rdx
  int v14; // edx
  __int64 v15; // rdx
  Ndis::BindState *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int16 v19; // r9
  __int64 v20; // rdx
  int MessageGuid; // [rsp+20h] [rbp-A9h]
  char v22[8]; // [rsp+28h] [rbp-A1h]
  char v23[8]; // [rsp+30h] [rbp-99h]
  char v24[160]; // [rsp+40h] [rbp-89h] BYREF
  KLockHolder v25; // [rsp+E0h] [rbp+17h] BYREF

  if ( this->InitMode )
  {
    BaseMiniport_high = HIDWORD(a2->BaseMiniport);
    for ( i = 0LL; i != BaseMiniport_high; ++i )
    {
      if ( i >= HIDWORD(a2->BaseMiniport) )
      {
        __fastfail(5u);
      }
      v7 = (Ndis::BindState **)((char *)a2->MiniportAdapterContext + 8 * i);
      if ( Ndis::BindState::IsAlive(*v7) )
      {
        KLockThisShared::KLockThisShared((KLockThisShared *)&v25, (struct KPushLockBase *)qword_140125758 + 2);
        v8 = (__int64)*v7;
        m_AdditionalContext = (*v7)[1].m_AdditionalContext;
        if ( (m_AdditionalContext[10] & 1) == 0 && !*((_QWORD *)m_AdditionalContext + 7) && !*(_BYTE *)(v8 + 8) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF__guid_D(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)(m_AdditionalContext + 6),
              v8,
              0x22u,
              MessageGuid,
              (__int64)(m_AdditionalContext + 6));
          }
          KLockHolder::~KLockHolder(&v25);
          SpinLock = a2->ShortRef.SpinLock;
          v11 = &a2->32;
          LODWORD(a2->ShortRef.SpinLock) = SpinLock | 0x100;
          if ( !SpinLock || !*(_QWORD *)&v11->Reserved4.Length )
          {
            v12 = &a2->32;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v22 = SpinLock;
              WPP_RECORDER_SF_Ld(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xEu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v22,
                SpinLock | 0x100);
              v12 = &a2->32;
            }
            *(_BYTE *)(*(_QWORD *)&v11->Reserved4.Length + 5224LL) = 1;
            memset(v24, 0, sizeof(v24));
            v11 = v12;
            if ( (unsigned __int8)byte_140124B5B >= 4u )
            {
              ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v24);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v13,
                  0x1Cu,
                  0x23u,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  *(unsigned __int16 **)&v24[8],
                  *(_QWORD *)v24);
              }
            }
          }
          v14 = *(_DWORD *)(&v11[2].MinorNdisVersion + 3);
          *(_DWORD *)(&v11[2].MinorNdisVersion + 3) = v14 | 0x40;
          if ( !v14 || !*(_QWORD *)&v11->Reserved4.Length )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v23 = v14 | 0x40;
              *(_DWORD *)v22 = v14;
              WPP_RECORDER_SF_Ld(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xFu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v22,
                *(_QWORD *)v23);
            }
            *(_BYTE *)(*(_QWORD *)&v11->Reserved4.Length + 5224LL) = 1;
            memset(v24, 0, sizeof(v24));
            if ( (unsigned __int8)byte_140124B5B >= 4u )
            {
              ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v24);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v15,
                  0x1Cu,
                  0x24u,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  *(unsigned __int16 **)&v24[8],
                  *(_QWORD *)v24);
              }
            }
          }
          return;
        }
        KLockHolder::~KLockHolder(&v25);
      }
    }
  }
  v16 = (Ndis::BindState *)&a2->32;
  if ( this->InitMode )
  {
    if ( Ndis::BindState::SetBinding(v16, BindingEnabled, Reason_MandatoryMissingDuringBoot) )
    {
      memset(v24, 0, sizeof(v24));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v24);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v17,
            0x1Cu,
            0x25u,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            *(unsigned __int16 **)&v24[8],
            *(_QWORD *)v24);
        }
      }
    }
    if ( Ndis::BindState::SetPause(v16, DatapathRunning, PauseReason_MandatoryMissingDuringBoot) )
    {
      memset(v24, 0, sizeof(v24));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v24);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = 38;
LABEL_41:
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v18,
            0x1Cu,
            v19,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            *(unsigned __int16 **)&v24[8],
            *(_QWORD *)v24);
        }
      }
    }
  }
  else
  {
    if ( Ndis::BindState::SetBinding(v16, BindingEnabled, Reason_MandatoryMissingDuringBoot) )
    {
      memset(v24, 0, sizeof(v24));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v24);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v20,
            0x1Cu,
            0x27u,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            *(unsigned __int16 **)&v24[8],
            *(_QWORD *)v24);
        }
      }
    }
    if ( Ndis::BindState::SetPause(v16, DatapathRunning, PauseReason_MandatoryMissingDuringBoot) )
    {
      memset(v24, 0, sizeof(v24));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v24);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = 40;
          goto LABEL_41;
        }
      }
    }
  }
}
