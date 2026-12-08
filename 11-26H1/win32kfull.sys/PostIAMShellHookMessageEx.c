/*
 * XREFs of PostIAMShellHookMessageEx
 * Callers:
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     HandleDisplayChangeForInactiveDesktops
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     _PostMessage
 *     Feature_HSHELL_IAM_Delivery__private_GetVariant
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

char __fastcall PostIAMShellHookMessageEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const struct tagWND *CompositeAppFrameWindowOrSelf; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // si
  struct tagWND *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int8 v22; // [rsp+68h] [rbp+20h]

  v3 = (unsigned int)a2;
  v4 = a3;
  if ( (_DWORD)a2 == 21 || (_DWORD)a2 == 17 )
  {
    v19 = _HMObjectFromHandle(a3);
    *(_DWORD *)(v19 + 384) |= 2u;
  }
  LODWORD(UserSessionState) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 2120LL);
  if ( (UserSessionState & 8) != 0 )
  {
    if ( *(_QWORD *)(a1 + 5440) )
    {
      if ( (_DWORD)v3 != 39
        || (LOBYTE(UserSessionState) = ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x400, v7),
            (_BYTE)UserSessionState) )
      {
        CompositeAppFrameWindowOrSelf = 0LL;
        if ( (_DWORD)v3 != 35 )
        {
          CompositeAppFrameWindowOrSelf = (const struct tagWND *)_HMObjectFromHandle(v4);
          UserSessionState = _HMPheFromObject((__int64)CompositeAppFrameWindowOrSelf);
          if ( (*(_BYTE *)(UserSessionState + 25) & 1) != 0 )
          {
            return UserSessionState;
          }
          if ( (_DWORD)v3 == 23 || (_DWORD)v3 == 19 )
          {
            UserSessionState = W32GetUserSessionState(v10, v7);
            if ( !*(_QWORD *)(UserSessionState + 20056) )
            {
              return UserSessionState;
            }
            UserSessionState = W32GetUserSessionState(v12, v11);
            if ( *(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL) != CompositeAppFrameWindowOrSelf )
            {
              return UserSessionState;
            }
            *((_DWORD *)CompositeAppFrameWindowOrSelf + 96) |= 2u;
            if ( (_DWORD)v3 == 19 )
            {
              CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                CompositeAppFrameWindowOrSelf,
                                                v7);
              v4 = *(_QWORD *)CompositeAppFrameWindowOrSelf;
            }
          }
          else if ( (_DWORD)v3 != 39 )
          {
            LODWORD(UserSessionState) = *((_DWORD *)CompositeAppFrameWindowOrSelf + 96);
            if ( (UserSessionState & 2) == 0 )
            {
              return UserSessionState;
            }
          }
        }
        v13 = (unsigned int)Feature_HSHELL_IAM_Delivery__private_featureState;
        if ( (Feature_HSHELL_IAM_Delivery__private_featureState & 0x10) == 0 )
        {
          v22 = Feature_HSHELL_IAM_Delivery__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_HSHELL_IAM_Delivery__private_descriptor,
            Feature_HSHELL_IAM_Delivery__private_featureState | 1,
            3,
            1LL);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v22,
            3,
            (__int64)&Feature_HSHELL_IAM_Delivery__private_descriptor);
        }
        LOBYTE(UserSessionState) = Feature_HSHELL_IAM_Delivery__private_GetVariant(v13, v7, v8);
        v16 = UserSessionState;
        if ( (UserSessionState & 3) == 0 )
        {
          goto LABEL_22;
        }
        if ( (UserSessionState & 2) != 0 )
        {
          if ( CompositeAppFrameWindowOrSelf )
          {
            v20 = *(_QWORD *)CompositeAppFrameWindowOrSelf;
          }
          else
          {
            v20 = 0LL;
          }
          LOBYTE(UserSessionState) = anonymous_namespace_::NotifyShellSimplePayload(v20, 12, v3, 0LL, 0);
        }
        if ( (v16 & 1) != 0 )
        {
LABEL_22:
          UserSessionState = *(_QWORD *)(a1 + 8);
          v17 = *(struct tagWND **)(UserSessionState + 184);
          if ( v17 )
          {
            v18 = W32GetUserSessionState(v15, v14);
            LOBYTE(UserSessionState) = PostMessage(v17, *(_DWORD *)(*(_QWORD *)(v18 + 21040) + 928LL), v3, v4);
          }
        }
      }
    }
  }
  return UserSessionState;
}
