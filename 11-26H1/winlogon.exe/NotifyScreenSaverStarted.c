/*
 * XREFs of ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     NotifyExecute
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void __fastcall NotifyScreenSaverStarted(CGlobalStore **a1, int a2)
{
  int v4; // eax
  void *NotifyConfig; // rax
  int v6; // eax
  CUser *v7; // rcx
  int v8; // [rsp+20h] [rbp-18h]

  if ( a2 && (v4 = CUser::ImpersonateUser(a1[4], 0)) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v4);
    }
  }
  else
  {
    NotifyConfig = CGlobalStore::GetNotifyConfig(*a1, 0, 0LL);
    v6 = NotifyExecute((__int64)NotifyConfig, a2 != 0 ? 6 : 10, 0LL, 0LL);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v8 = v6;
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          a2,
          v8);
      }
    }
    if ( a2 )
    {
      CUser::StopImpersonating(v7);
    }
  }
}
