/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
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
  _OWORD v15[35]; // [rsp+40h] [rbp-4A8h] BYREF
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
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
    {
      v6 = 2;
    }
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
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
        {
          v4 = 12;
        }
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
        {
          WPP_SF_d(*((_QWORD *)v9 + 2), 0x1Bu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v16);
        }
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
    {
      v12 = 2;
    }
    DWORD2(v13) = v12;
    WlStateMachineSetSignal(v4, (struct _StateMachineSignalData *)&v13);
  }
LABEL_44:
  if ( v5 )
  {
    AsyncLogoff((PVOID)0x14);
  }
}
