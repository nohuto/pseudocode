/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400809F8
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140062028 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400813B0 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140081470 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140081530 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003056C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140030898 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140030CEC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140036A10 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400509BC (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     MprNotifyAppStart @ 0x140050E60 (MprNotifyAppStart.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140080938 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140081178 (-MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     MprChangePasswordNotify @ 0x14009E07C (MprChangePasswordNotify.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  unsigned int IsKnownAuthenticationPackage; // eax
  __int64 v7; // rcx
  int started; // eax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // r14
  void *v12; // rax
  void *v13; // rbx
  BOOL v14; // r14d
  void *v15; // rcx
  void *v16; // r14
  unsigned int v17; // esi
  void *v18; // rcx
  void *v20; // [rsp+20h] [rbp-58h] BYREF
  void *v21; // [rsp+28h] [rbp-50h] BYREF
  HANDLE hObject[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+8h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+20h] BYREF

  v4 = 13;
  memset(hObject, 0, 24);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
  v24 = 0;
  v20 = 0LL;
  v25 = 0;
  if ( !v5 )
    goto LABEL_53;
  if ( MprIsProtectedUser(a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
    }
    goto LABEL_53;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   &v24);
  v4 = IsKnownAuthenticationPackage;
  v23 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v5 + 4) != 255 && (!v24 || **(_DWORD **)(v5 + 16) != 7) )
    goto LABEL_53;
  started = MprNotifyAppStart(v7, (_PROCESS_INFORMATION *)hObject);
  v23 = started;
  if ( started == 21 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 26;
LABEL_20:
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids, started);
LABEL_21:
    v4 = 0;
LABEL_22:
    v23 = v4;
    goto LABEL_53;
  }
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 27;
    goto LABEL_20;
  }
  started = StartProcessInJob((struct _PROCESS_INFORMATION *)hObject, 0, (_LUID **)&g_pJob);
  v23 = started;
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 28;
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(v5 + 16);
  v12 = WLAlloc(*(unsigned __int16 *)(v11 + 8) + 2LL);
  v13 = v12;
  v21 = v12;
  if ( !v12 )
  {
    v4 = 8;
    goto LABEL_22;
  }
  memcpy_0(v12, (const void *)(*(_QWORD *)(v5 + 16) + *(_QWORD *)(v11 + 16)), *(unsigned __int16 *)(v11 + 8));
  v14 = a2 != 0;
  if ( (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a1 + 1), (const WCHAR *)L"EnableMPR", 0) )
  {
    v18 = 0LL;
    if ( *(_DWORD *)(v5 + 4) == 255 )
      v18 = v13;
    v4 = MprChangePasswordNotify(v18, v5, (unsigned int)(v14 + 2));
    v23 = v4;
    v17 = v4;
  }
  else
  {
    MprModifyToEmptyPassword(a1, 1, &v20, &v25);
    v15 = 0LL;
    if ( *(_DWORD *)(v5 + 4) == 255 )
      v15 = v13;
    v4 = MprChangePasswordNotify(v15, v5, (unsigned int)(v14 + 2));
    v23 = v4;
    v16 = v20;
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
      }
      MemoryFree(*(void **)(v5 + 16));
      *(_QWORD *)(v5 + 16) = v16;
      *(_DWORD *)(v5 + 8) = v25;
    }
    v17 = v4;
  }
  v24 = 1;
  WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v24, (int *)&v23);
  UHHeapFree(&v21);
  if ( v17
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids, v4);
  }
LABEL_53:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( hObject[1] )
    CloseHandle(hObject[1]);
  return v4;
}
