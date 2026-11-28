/*
 * XREFs of ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140098E44
 * Callers:
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032D90 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032FF0 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140066E90 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C1A0 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x140065424 (WPP_SF_SD.c)
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x140096460 (--0-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ @ 0x140096604 (--1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ.c)
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ @ 0x140099070 (-StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x1400991E4 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     WPP_SF_Ss @ 0x140099ED0 (WPP_SF_Ss_ea_140099ED0.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x1400A8094 (WluiDisplaySequentialLogonPrompt.c)
 */

bool __fastcall ShouldLogoffOtherUsers(char a1, struct CUser *a2)
{
  bool v4; // di
  int v5; // r9d
  unsigned __int16 *String; // rax
  __int64 v7; // rdx
  const char *v8; // rbx
  const char *v9; // rax
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  _QWORD v15[42]; // [rsp+60h] [rbp-A0h] BYREF

  v11 = 0;
  v4 = 0;
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
  v15[0] = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  WinlogonProvider::ShouldLogoffOtherUsers::StartActivity((WinlogonProvider::ShouldLogoffOtherUsers *)v15);
  v14 = 0LL;
  v13 = 0LL;
  v5 = ToSetTimeout(a1 != 0 ? 120000 : 30000, (__int64)&v13);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x81u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v5);
    }
  }
  else
  {
    String = AllocAndLoadString(0x809u, a2);
    v12 = String;
    v8 = (const char *)String;
    if ( String )
    {
      if ( (unsigned int)WluiDisplaySequentialLogonPrompt(String, v7, &v11) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x83u,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            v8);
        }
      }
      else
      {
        v4 = v11 == 6;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v9 = "Logoff";
          if ( v11 != 6 )
            v9 = "Cancel";
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            132,
            (unsigned int)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            (_DWORD)v8,
            (__int64)v9);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x82u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    }
    if ( v8 )
      UHHeapFree((void **)&v12);
    ToResetTimeout();
  }
  WinlogonProvider::ShouldLogoffOtherUsers::Stop((WinlogonProvider::ShouldLogoffOtherUsers *)v15, v4);
  WinlogonProvider::ShouldLogoffOtherUsers::~ShouldLogoffOtherUsers((WinlogonProvider::ShouldLogoffOtherUsers *)v15);
  return v4;
}
