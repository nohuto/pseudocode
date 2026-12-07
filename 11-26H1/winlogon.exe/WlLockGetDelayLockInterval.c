/*
 * XREFs of ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?IsDomainMember@CMachine@@QEAAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     WPP_SF_d
 *     WPP_SF_lllll
 */

void __fastcall WlLockGetDelayLockInterval(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // rbx
  int v4; // r12d
  unsigned int v5; // r13d
  unsigned int v6; // edi
  int Policies; // eax
  __int64 *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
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
  struct _tagEASPolicy **v25; // [rsp+20h] [rbp-58h]
  int v26; // [rsp+40h] [rbp-38h] BYREF
  int v27; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v29; // [rsp+4Ch] [rbp-2Ch] BYREF
  unsigned int v30; // [rsp+50h] [rbp-28h]
  unsigned int v31; // [rsp+54h] [rbp-24h] BYREF
  tagLASTINPUTINFO plii; // [rsp+58h] [rbp-20h] BYREF
  struct _tagEASPolicy *v33; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v35; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int pvParam; // [rsp+D8h] [rbp+60h] BYREF

  v31 = -1;
  plii = 0LL;
  v3 = a1;
  v30 = 0;
  pvParam = 0;
  v26 = 0;
  v27 = 0;
  v4 = 0;
  v28 = 0;
  v5 = 0;
  SystemParametersInfoW(0xEu, 0, &pvParam, 0);
  SystemParametersInfoW(0x76u, 0, &v26, 0);
  SystemParametersInfoW(0x10u, 0, &v27, 0);
  v33 = 0LL;
  v35 = 0;
  v29 = 0;
  v6 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3, &v29, &v33);
  if ( Policies >= 0 )
  {
    v14 = v29;
    v15 = v33;
    if ( v29 )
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
            WPP_SF_d(*((_QWORD *)v16 + 2), 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v6);
            v16 = WPP_GLOBAL_Control;
          }
        }
        ++v5;
      }
      while ( v5 < v14 );
      v5 = v30;
    }
    _FreePolicies(v14, v15);
    v3 = a1;
  }
  else if ( Policies == -1073283051 )
  {
    v8 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v9 = 14;
      v10 = -1073283051;
LABEL_7:
      WPP_SF_d(v8[2], v9, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v10);
      CMachine::RegQueryDWORD(
        v11,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        (BYTE *)&v35);
      goto LABEL_8;
    }
  }
  else
  {
    v8 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v9 = 15;
      v10 = Policies;
      goto LABEL_7;
    }
  }
  CMachine::RegQueryDWORD(
    (CMachine *)v8,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    (BYTE *)&v35);
  if ( !v6 )
  {
LABEL_8:
    v12 = v35;
    v6 = 0;
    if ( !v35 )
    {
      goto LABEL_35;
    }
    goto LABEL_9;
  }
  v12 = v35;
  if ( v35 && v6 > v35 )
  {
LABEL_9:
    v6 = v12;
    if ( v12 )
    {
      goto LABEL_10;
    }
LABEL_35:
    if ( !v26 )
    {
      goto LABEL_43;
    }
    if ( !v27 )
    {
      goto LABEL_43;
    }
    v13 = pvParam;
    if ( !pvParam )
    {
      goto LABEL_43;
    }
LABEL_38:
    if ( !v13 )
    {
      goto LABEL_43;
    }
    goto LABEL_39;
  }
LABEL_10:
  if ( v26 && v27 && pvParam && v6 >= pvParam )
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
    LODWORD(v25) = v27;
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
      v6,
      v25,
      v26,
      pvParam,
      v5);
  }
  if ( v4 )
  {
    goto LABEL_61;
  }
  WlLockGetDelayLockSettings(v3, &v31);
  v28 = !CMachine::IsDomainMember(*((CMachine **)v3 + 1));
  CMachine::RegQueryDWORD(
    v23,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"AllowDomainDelayLock",
    v28,
    (BYTE *)&v28);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v28);
  }
  if ( !v28 )
  {
    goto LABEL_61;
  }
  v24 = v31;
  if ( v31 == -1 )
  {
    goto LABEL_58;
  }
  if ( v31 < 0x3C )
  {
LABEL_61:
    v24 = 0;
    goto LABEL_62;
  }
  if ( v31 > 0x384 )
  {
    v24 = 900;
  }
LABEL_58:
  if ( v21 && v24 > v5 )
  {
    *a2 = v5;
    return;
  }
LABEL_62:
  *a2 = v24;
}
