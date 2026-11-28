/*
 * XREFs of ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085540
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140030C60 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 */

void __fastcall WLGeneric_StartSecureLua_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  CMachine *v3; // rcx
  bool v4; // zf
  DWORD LastError; // eax
  DWORD v6; // eax
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hHandle = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
  }
  WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
  WlStateMachine_Exit_GetContext((HANDLE *)a1, &hHandle);
  if ( hHandle )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
        v3 = WPP_GLOBAL_Control;
      }
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_q(*((_QWORD *)v3 + 2), 0xDu, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids, 0LL);
    }
    v4 = *((_DWORD *)a1 + 17) == 18;
    *((_QWORD *)a1 + 2) = 0LL;
    if ( !v4
      && WaitForSingleObject(hHandle, 0)
      && !TerminateProcess(hHandle, 0x42Bu)
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids,
        LastError);
    }
  }
  if ( WaitForSingleObject(*((HANDLE *)a1 + 4), 0xFFFFFFFF) == -1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids, v6);
  }
  if ( hHandle )
    CloseHandle(hHandle);
  WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
  EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 1LL);
}
