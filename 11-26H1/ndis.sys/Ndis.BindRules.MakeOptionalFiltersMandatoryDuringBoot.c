/*
 * XREFs of ?MakeOptionalFiltersMandatoryDuringBoot@BindRules@Ndis@@YAXPEAUBindStack@2@_N@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::MakeOptionalFiltersMandatoryDuringBoot(
        Ndis::BindRules *this,
        struct Ndis::BindStack *a2)
{
  __int64 v2; // r14
  unsigned __int64 v3; // r13
  enum BINDING_ENABLED_OR_DISABLED v4; // r15d
  unsigned __int64 v5; // rbx
  char v6; // r12
  struct NDIS_BIND_FILTER_LINK **v8; // rdi
  Ndis::BindState *v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 v11; // r9
  unsigned __int64 *v12; // rbp
  struct NDIS_BIND_FILTER_LINK *v13; // r8
  unsigned __int64 *v14; // rdi
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rdx
  __int64 v16; // rdx
  __int64 v17; // rbx
  Ndis::BindState **v18; // rdi
  Ndis::BindState *v19; // rcx
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 *v21; // rdx
  unsigned __int16 v22; // r9
  int MessageGuid; // [rsp+20h] [rbp-F8h]
  struct _UNICODE_STRING v24[10]; // [rsp+40h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v3 = 0LL;
  v4 = BindingEnabled;
  v5 = 0LL;
  v6 = (char)a2;
  while ( v5 != v2 )
  {
    if ( v5 >= *((unsigned int *)this + 5) )
    {
LABEL_50:
      __fastfail(5u);
    }
    v8 = (struct NDIS_BIND_FILTER_LINK **)(*((_QWORD *)this + 3) + 8 * v5);
    if ( Ndis::BindState::IsAlive(&(*v8)->BindState) )
    {
      if ( v6 )
      {
        if ( v4 )
        {
          if ( Ndis::BindState::SetBinding(v9, v4, Reason_MissingOptionalFilter) )
          {
            memset(v24, 0, sizeof(v24));
            if ( (unsigned __int8)byte_140124B5B >= 4u )
            {
              ndisGetBindLinkNameForTracing(*v8, v24);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v11 = 42;
LABEL_15:
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v10,
                  0x1Cu,
                  v11,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  v24[0].Buffer,
                  *(_QWORD *)&v24[0].Length);
              }
            }
          }
        }
        else if ( Ndis::BindState::SetBinding(v9, BindingEnabled, Reason_MissingOptionalFilter) )
        {
          memset(v24, 0, sizeof(v24));
          if ( (unsigned __int8)byte_140124B5B >= 4u )
          {
            ndisGetBindLinkNameForTracing(*v8, v24);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v11 = 41;
              goto LABEL_15;
            }
          }
        }
        v12 = qword_140125758 + 2;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v12, 0);
        v13 = *v8;
        v14 = v12;
        p = v13->BindDriver._p;
        if ( (p->_t.FilterBindFlags & 0x11) == 1 && !p->_t.RunningDriver )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF__guid_D(
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)&p->_t.Guid,
                (__int64)v13,
                0x2Cu,
                MessageGuid,
                (__int64)&p->_t.Guid);
            }
          }
          v4 = BindingDisabled;
        }
      }
      else
      {
        if ( v4 == BindingEnabled )
        {
          if ( Ndis::BindState::SetBinding(v9, BindingEnabled, Reason_MissingOptionalFilter) )
          {
            memset(v24, 0, sizeof(v24));
            if ( (unsigned __int8)byte_140124B5B >= 4u )
            {
              ndisGetBindLinkNameForTracing(*v8, v24);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v16,
                  0x1Cu,
                  0x2Bu,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  v24[0].Buffer,
                  *(_QWORD *)&v24[0].Length);
              }
            }
          }
        }
        v14 = qword_140125758 + 2;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v14, 0);
      }
      ExReleasePushLockEx((__int64)v14, 0LL);
      KeLeaveCriticalRegion();
    }
    ++v5;
  }
  v17 = *((unsigned int *)this + 1);
  while ( v3 != v17 )
  {
    if ( v3 >= *((unsigned int *)this + 1) )
    {
      goto LABEL_50;
    }
    v18 = (Ndis::BindState **)(*((_QWORD *)this + 1) + 8 * v3);
    if ( v6 )
    {
      v19 = *v18;
      if ( v4 )
      {
        if ( Ndis::BindState::SetBinding(v19, v4, Reason_MissingOptionalFilter) )
        {
          if ( (unsigned __int8)byte_140124B5B >= 4u )
          {
            Miniport = (*v18)->Miniport;
            v21 = (unsigned __int16 *)*((_QWORD *)(*v18)[1].m_AdditionalContext + 3);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v22 = 46;
              goto LABEL_48;
            }
          }
        }
      }
      else if ( Ndis::BindState::SetBinding(v19, BindingEnabled, Reason_MissingOptionalFilter) )
      {
        if ( (unsigned __int8)byte_140124B5B >= 4u )
        {
          Miniport = (*v18)->Miniport;
          v21 = (unsigned __int16 *)*((_QWORD *)(*v18)[1].m_AdditionalContext + 3);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = 45;
LABEL_48:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v21,
              0x1Cu,
              v22,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v21,
              Miniport);
          }
        }
      }
    }
    else if ( v4 == BindingEnabled )
    {
      if ( Ndis::BindState::SetBinding(*v18, BindingEnabled, Reason_MissingOptionalFilter) )
      {
        if ( (unsigned __int8)byte_140124B5B >= 4u )
        {
          Miniport = (*v18)->Miniport;
          v21 = (unsigned __int16 *)*((_QWORD *)(*v18)[1].m_AdditionalContext + 3);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = 47;
            goto LABEL_48;
          }
        }
      }
    }
    ++v3;
  }
}
