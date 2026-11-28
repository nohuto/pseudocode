/*
 * XREFs of ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z @ 0x180068E40
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B460 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x18001C398 (-OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180061C7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ @ 0x18036FF90 (-OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnMessage(XamlLauncherState *this, __int64 a2, __int64 a3, int a4)
{
  XamlLauncherState *v5; // rcx
  bool v7; // zf
  _TP_TIMER **v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // r8d
  unsigned int v13; // edx
  int started; // eax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 )
    return 0LL;
  v5 = (XamlLauncherState *)((char *)this - 32);
  if ( (XamlLauncherState *)a3 != v5 )
    return 0LL;
  if ( !a4 )
  {
    v9 = XamlLauncherState::OnCortanaCutoffTimerFired(v5);
    v10 = v9;
    if ( v9 >= 0 )
      return v10;
    v11 = 249LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v9,
      v15);
    return v10;
  }
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v8 = (_TP_TIMER **)((char *)this + 864);
    }
    else if ( a4 == 3 )
    {
      v8 = (_TP_TIMER **)((char *)this + 872);
    }
    else
    {
      if ( a4 != 4 )
      {
        if ( a4 == 5 )
        {
          v7 = *((_BYTE *)this + 928) == 0;
          *((_BYTE *)this + 900) = 1;
          if ( !v7 )
          {
            v12 = *((_DWORD *)this + 231);
            v13 = *((_DWORD *)this + 230);
            *((_BYTE *)this + 928) = 0;
            started = XamlLauncherState::ShowStartView((__int64)this - 16, v13, v12);
            if ( started < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x111,
                (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                (const char *)(unsigned int)started);
          }
        }
        return 0LL;
      }
      v8 = (_TP_TIMER **)((char *)this + 888);
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v8,
      0LL);
    return 0LL;
  }
  v9 = XamlLauncherState::OnSessionBecameIdle(v5, a2, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 253LL;
    goto LABEL_21;
  }
  return v10;
}
