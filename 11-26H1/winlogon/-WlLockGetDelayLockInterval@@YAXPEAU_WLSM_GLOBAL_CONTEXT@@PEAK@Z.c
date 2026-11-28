/*
 * XREFs of ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000D810
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400682B0 (-WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000D180 (-WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?IsDomainMember@CMachine@@QEAAHXZ @ 0x14000D380 (-IsDomainMember@CMachine@@QEAAHXZ.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000EEF0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14000F38C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_lllll @ 0x14006BB84 (WPP_SF_lllll.c)
 */

void __fastcall WlLockGetDelayLockInterval(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // rbx
  int v4; // r12d
  unsigned int v5; // r13d
  unsigned int v6; // edi
  int Policies; // eax
  CMachine *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  CMachine *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // ebx
  struct _tagEASPolicy *v15; // rsi
  CMachine *v16; // rcx
  __int64 v17; // rax
  __int64 dwTime; // rbx
  ULONGLONG v19; // rcx
  unsigned __int64 v20; // rcx
  int v21; // esi
  unsigned int v22; // r13d
  CMachine *v23; // rcx
  unsigned int v24; // eax
  int v25; // [rsp+40h] [rbp-38h] BYREF
  int v26; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-2Ch] BYREF
  unsigned int v29; // [rsp+50h] [rbp-28h]
  unsigned int v30; // [rsp+54h] [rbp-24h] BYREF
  tagLASTINPUTINFO plii; // [rsp+58h] [rbp-20h] BYREF
  struct _tagEASPolicy *v32; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v34; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int pvParam; // [rsp+D8h] [rbp+60h] BYREF

  v30 = -1;
  plii = 0LL;
  v3 = a1;
  v29 = 0;
  pvParam = 0;
  v25 = 0;
  v26 = 0;
  v4 = 0;
  v27 = 0;
  v5 = 0;
  SystemParametersInfoW(0xEu, 0, &pvParam, 0);
  SystemParametersInfoW(0x76u, 0, &v25, 0);
  SystemParametersInfoW(0x10u, 0, &v26, 0);
  v32 = 0LL;
  v34 = 0;
  v28 = 0;
  v6 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3u, &v28, &v32);
  if ( Policies >= 0 )
  {
    v14 = v28;
    v15 = v32;
    if ( v28 )
    {
      v16 = WPP_GLOBAL_Control;
      do
      {
        v17 = 32LL * v5;
        if ( *(_DWORD *)((char *)v15 + v17) == 7 && *(_WORD *)((char *)v15 + v17 + 8) == 19 )
        {
          v6 = *(_DWORD *)((char *)v15 + v17 + 16);
          if ( v16 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v16 + 7) & 0x20000) != 0
            && *((_BYTE *)v16 + 25) >= 4u )
          {
            WPP_SF_d(*((_QWORD *)v16 + 2), 16LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v6);
            v16 = WPP_GLOBAL_Control;
          }
        }
        ++v5;
      }
      while ( v5 < v14 );
      v5 = v29;
    }
    _FreePolicies(v14, v15);
    v3 = a1;
  }
  else if ( Policies == -1073283051 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v9 = 14LL;
      v10 = 3221684245LL;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v10);
      CMachine::RegQueryDWORD(
        v11,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        &v34);
      goto LABEL_8;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v9 = 15LL;
      v10 = (unsigned int)Policies;
      goto LABEL_7;
    }
  }
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    &v34);
  if ( !v6 )
  {
LABEL_8:
    v12 = v34;
    v6 = 0;
    if ( !v34 )
      goto LABEL_35;
    goto LABEL_9;
  }
  v12 = v34;
  if ( v34 && v6 > v34 )
  {
LABEL_9:
    v6 = v12;
    if ( v12 )
      goto LABEL_10;
LABEL_35:
    if ( !v25 )
      goto LABEL_43;
    if ( !v26 )
      goto LABEL_43;
    v13 = pvParam;
    if ( !pvParam )
      goto LABEL_43;
LABEL_38:
    if ( !v13 )
      goto LABEL_43;
    goto LABEL_39;
  }
LABEL_10:
  if ( v25 && v26 && pvParam && v6 >= pvParam )
  {
    v13 = pvParam;
    goto LABEL_38;
  }
  v13 = v6;
LABEL_39:
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
  {
    dwTime = plii.dwTime;
    v19 = GetTickCount64() - dwTime;
    v3 = a1;
    v20 = v19 / 0x3E8;
    if ( v13 > (unsigned int)v20 )
    {
      v22 = v13;
      v21 = 1;
      v5 = v22 - v20;
    }
    else
    {
      v21 = 0;
      v4 = 1;
    }
    goto LABEL_44;
  }
LABEL_43:
  v21 = 0;
LABEL_44:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12LL,
      &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
      v6,
      v26,
      v25,
      pvParam,
      v5);
  }
  if ( v4 )
    goto LABEL_61;
  WlLockGetDelayLockSettings(v3, &v30);
  v27 = !CMachine::IsDomainMember(*((CMachine **)v3 + 1));
  CMachine::RegQueryDWORD(v23, L"Software\\Policies\\Microsoft\\Windows\\System", L"AllowDomainDelayLock", v27, &v27);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v27);
  }
  if ( !v27 )
    goto LABEL_61;
  v24 = v30;
  if ( v30 == -1 )
    goto LABEL_58;
  if ( v30 < 0x3C )
  {
LABEL_61:
    v24 = 0;
    goto LABEL_62;
  }
  if ( v30 > 0x384 )
    v24 = 900;
LABEL_58:
  if ( v21 && v24 > v5 )
  {
    *a2 = v5;
    return;
  }
LABEL_62:
  *a2 = v24;
}
