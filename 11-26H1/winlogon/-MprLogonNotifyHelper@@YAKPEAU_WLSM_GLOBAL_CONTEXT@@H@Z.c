/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A688
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A590 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140081640 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003056C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140030898 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140030CEC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140036A10 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400509BC (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     MprNotifyAppStart @ 0x140050E60 (MprNotifyAppStart.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140080938 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140080DF8 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140081178 (-MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14008E9AC (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x14009E2B0 (MprLogonNotify.c)
 */

__int64 __fastcall MprLogonNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  CMachine *v6; // rcx
  unsigned int IsKnownAuthenticationPackage; // eax
  unsigned int v8; // edx
  int v9; // eax
  _DWORD *v10; // rax
  int started; // eax
  unsigned __int16 v12; // dx
  int v13; // r9d
  CUser *v14; // r13
  void *v15; // r15
  unsigned int v16; // r15d
  void *v17; // r15
  unsigned int v19; // [rsp+20h] [rbp-88h] BYREF
  __int64 v20; // [rsp+28h] [rbp-80h] BYREF
  void *v21; // [rsp+30h] [rbp-78h] BYREF
  void *v22; // [rsp+38h] [rbp-70h] BYREF
  __int64 v23; // [rsp+40h] [rbp-68h]
  unsigned __int16 *v24[2]; // [rsp+48h] [rbp-60h] BYREF
  HANDLE hObject[10]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v26; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp+18h] BYREF
  int v28; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 13;
  memset(hObject, 0, 24);
  *(_OWORD *)v24 = 0LL;
  v23 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
  v5 = v23;
  v28 = 0;
  v21 = 0LL;
  v27 = 0;
  v22 = 0LL;
  v19 = 0;
  if ( !v23 )
    goto LABEL_61;
  if ( MprIsProtectedUser(a1, a2) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
LABEL_61:
      v6 = WPP_GLOBAL_Control;
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v23 + 4),
                                   &v28);
  v4 = IsKnownAuthenticationPackage;
  v26 = IsKnownAuthenticationPackage;
  if ( !IsKnownAuthenticationPackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
        **(_DWORD **)(v23 + 16));
      v6 = WPP_GLOBAL_Control;
    }
    v8 = **(_DWORD **)(v23 + 16);
    if ( v8 <= 0xF )
    {
      v9 = 41280;
      if ( _bittest(&v9, v8) )
      {
        MprConvertSmartCardToInteractive(a1, a2, &v21, &v27);
        v6 = WPP_GLOBAL_Control;
      }
    }
    if ( !v28 )
      goto LABEL_62;
    v10 = *(_DWORD **)(v5 + 16);
    if ( *v10 != 2 && *v10 != 7 )
      goto LABEL_62;
    started = MprNotifyAppStart(v6, hObject);
    v26 = started;
    if ( started == 21 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_56;
      }
      v12 = 17;
    }
    else if ( started )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_56;
      }
      v12 = 18;
    }
    else
    {
      started = StartProcessInJob((struct _PROCESS_INFORMATION *)hObject, 0, (_LUID **)&g_pJob);
      v26 = started;
      if ( !started )
      {
        v20 = 0LL;
        v14 = *(CUser **)((char *)a1 + (a2 != 0 ? 8 : 0) + 32);
        v20 = *((_QWORD *)v14 + 16);
        if ( (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a1 + 1), (const WCHAR *)L"EnableMPR", 0) )
        {
          v4 = MprLogonNotify(v5, &v20, v24);
          v26 = v4;
          v16 = v4;
        }
        else
        {
          MprModifyToEmptyPassword(a1, 0, &v22, &v19);
          v4 = MprLogonNotify(v5, &v20, v24);
          v26 = v4;
          v15 = v22;
          if ( v22 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
            }
            MemoryFree(*(void **)(v5 + 16));
            *(_QWORD *)(v5 + 16) = v15;
            *(_DWORD *)(v5 + 8) = v19;
          }
          v16 = v4;
        }
        v28 = 0;
        WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v28, &v26);
        if ( v16 )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_56;
          }
          v12 = 22;
        }
        else
        {
          if ( !v24[1] )
            goto LABEL_61;
          v4 = CUser::SetMprLogonScripts(v14, v24[1]);
          v26 = v4;
          MemoryFree(v24[1]);
          if ( !v4 )
            goto LABEL_61;
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
LABEL_56:
            v4 = 0;
            v26 = 0;
            goto LABEL_62;
          }
          v12 = 21;
        }
        v13 = v4;
LABEL_55:
        WPP_SF_d(*((_QWORD *)v6 + 2), v12, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids, v13);
        v6 = WPP_GLOBAL_Control;
        goto LABEL_56;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_56;
      }
      v12 = 19;
    }
    v13 = started;
    goto LABEL_55;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_61;
  }
LABEL_62:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v6 = WPP_GLOBAL_Control;
  }
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
    v6 = WPP_GLOBAL_Control;
  }
  if ( hObject[1] )
  {
    CloseHandle(hObject[1]);
    v6 = WPP_GLOBAL_Control;
  }
  v17 = v21;
  if ( v21 )
  {
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v6 + 2), 23LL, &WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
    MemoryFree(*(void **)(v5 + 16));
    *(_QWORD *)(v5 + 16) = v17;
    *(_DWORD *)(v5 + 8) = v27;
  }
  return v4;
}
