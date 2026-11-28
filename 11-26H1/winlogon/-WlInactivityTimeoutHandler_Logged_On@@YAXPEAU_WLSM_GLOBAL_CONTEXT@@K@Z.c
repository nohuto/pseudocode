/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140037B9C
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003768C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140037ED0 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F1F8 (-AsyncLogoff@@YAKK@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140088074 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Logged_On(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // r14d
  char v5; // r15
  int v6; // eax
  __int64 v7; // rdi
  int v8; // ebx
  CMachine *v9; // rcx
  _OWORD *v10; // rdx
  unsigned int *v11; // rax
  int v12; // eax
  __int128 v13; // [rsp+28h] [rbp-4C0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-4B0h]
  _BYTE v15[560]; // [rsp+40h] [rbp-4A8h] BYREF
  unsigned int v16; // [rsp+270h] [rbp-278h] BYREF
  int v17; // [rsp+274h] [rbp-274h]

  v4 = 7;
  v13 = 0LL;
  v14 = 0LL;
  v5 = 0;
  memset_0(&v16, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)&v16);
  if ( a2 == 2 )
  {
    v6 = v16;
    if ( v16 <= 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          v16);
      }
      goto LABEL_44;
    }
    v7 = 4LL;
    if ( v16 == 4 )
      v6 = 2;
    v16 = v6;
  }
  else
  {
    v7 = 4LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v16);
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v8 = dword_1400E11AC;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  if ( v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      v9 = WPP_GLOBAL_Control;
    }
    v17 = 0;
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
  }
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      if ( v16 == 2 )
      {
        if ( !v17 )
          v4 = 12;
      }
      else if ( v16 == 3 )
      {
        if ( !v17 )
        {
          v5 = 1;
          goto LABEL_44;
        }
      }
      else if ( v16 != 4 )
      {
        v4 = 12;
        if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x20000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
          WPP_SF_d(*((_QWORD *)v9 + 2), 0x1Bu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v16);
      }
    }
    v10 = v15;
    v11 = &v16;
    do
    {
      *v10 = *(_OWORD *)v11;
      v10[1] = *((_OWORD *)v11 + 1);
      v10[2] = *((_OWORD *)v11 + 2);
      v10[3] = *((_OWORD *)v11 + 3);
      v10[4] = *((_OWORD *)v11 + 4);
      v10[5] = *((_OWORD *)v11 + 5);
      v10[6] = *((_OWORD *)v11 + 6);
      v10[7] = *((_OWORD *)v11 + 7);
      v10 += 8;
      v11 += 32;
      --v7;
    }
    while ( v7 );
    *v10 = *(_OWORD *)v11;
    v10[1] = *((_OWORD *)v11 + 1);
    *((_DWORD *)v10 + 8) = v11[8];
    CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v15);
    v12 = DWORD2(v13);
    if ( v4 == 12 )
      v12 = 2;
    DWORD2(v13) = v12;
    WlStateMachineSetSignal(v4, (struct _StateMachineSignalData *)&v13);
  }
LABEL_44:
  if ( v5 )
    AsyncLogoff((PVOID)0x14);
}
