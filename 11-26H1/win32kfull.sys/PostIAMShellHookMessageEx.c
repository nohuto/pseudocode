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

char __fastcall PostIAMShellHookMessageEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const struct tagWND *CompositeAppFrameWindowOrSelf; // rbx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // si
  struct tagWND *v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int8 v29; // [rsp+68h] [rbp+20h]

  v4 = (unsigned int)a2;
  v5 = a3;
  if ( (_DWORD)a2 == 21 || (_DWORD)a2 == 17 )
  {
    v26 = _HMObjectFromHandle(a3);
    *(_DWORD *)(v26 + 384) |= 2u;
  }
  LODWORD(UserSessionState) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 2120LL);
  if ( (UserSessionState & 8) != 0 )
  {
    if ( *(_QWORD *)(a1 + 5440) )
    {
      if ( (_DWORD)v4 != 39
        || (LOBYTE(UserSessionState) = ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x400, v8),
            (_BYTE)UserSessionState) )
      {
        CompositeAppFrameWindowOrSelf = 0LL;
        if ( (_DWORD)v4 != 35 )
        {
          CompositeAppFrameWindowOrSelf = (const struct tagWND *)_HMObjectFromHandle(v5);
          UserSessionState = _HMPheFromObject((__int64)CompositeAppFrameWindowOrSelf);
          if ( (*(_BYTE *)(UserSessionState + 25) & 1) != 0 )
          {
            return UserSessionState;
          }
          if ( (_DWORD)v4 == 23 || (_DWORD)v4 == 19 )
          {
            UserSessionState = W32GetUserSessionState(v11, v8, v9, v12);
            if ( !*(_QWORD *)(UserSessionState + 20056) )
            {
              return UserSessionState;
            }
            UserSessionState = W32GetUserSessionState(v14, v13, v15, v16);
            if ( *(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL) != CompositeAppFrameWindowOrSelf )
            {
              return UserSessionState;
            }
            *((_DWORD *)CompositeAppFrameWindowOrSelf + 96) |= 2u;
            if ( (_DWORD)v4 == 19 )
            {
              CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                CompositeAppFrameWindowOrSelf,
                                                v8,
                                                v9,
                                                v17);
              v5 = *(_QWORD *)CompositeAppFrameWindowOrSelf;
            }
          }
          else if ( (_DWORD)v4 != 39 )
          {
            LODWORD(UserSessionState) = *((_DWORD *)CompositeAppFrameWindowOrSelf + 96);
            if ( (UserSessionState & 2) == 0 )
            {
              return UserSessionState;
            }
          }
        }
        v18 = (unsigned int)Feature_HSHELL_IAM_Delivery__private_featureState;
        if ( (Feature_HSHELL_IAM_Delivery__private_featureState & 0x10) == 0 )
        {
          v29 = Feature_HSHELL_IAM_Delivery__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_HSHELL_IAM_Delivery__private_descriptor,
            Feature_HSHELL_IAM_Delivery__private_featureState | 1,
            3,
            1LL);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v29,
            3,
            (__int64)&Feature_HSHELL_IAM_Delivery__private_descriptor);
        }
        LOBYTE(UserSessionState) = Feature_HSHELL_IAM_Delivery__private_GetVariant(v18, v8, v9);
        v23 = UserSessionState;
        if ( (UserSessionState & 3) == 0 )
        {
          goto LABEL_22;
        }
        if ( (UserSessionState & 2) != 0 )
        {
          if ( CompositeAppFrameWindowOrSelf )
          {
            v27 = *(_QWORD *)CompositeAppFrameWindowOrSelf;
          }
          else
          {
            v27 = 0LL;
          }
          LOBYTE(UserSessionState) = anonymous_namespace_::NotifyShellSimplePayload(v27, 12, v4, 0LL, 0);
        }
        if ( (v23 & 1) != 0 )
        {
LABEL_22:
          UserSessionState = *(_QWORD *)(a1 + 8);
          v24 = *(struct tagWND **)(UserSessionState + 184);
          if ( v24 )
          {
            v25 = W32GetUserSessionState(v20, v19, v21, v22);
            LOBYTE(UserSessionState) = PostMessage(v24, *(_DWORD *)(*(_QWORD *)(v25 + 21040) + 928LL), v4, v5);
          }
        }
      }
    }
  }
  return UserSessionState;
}
