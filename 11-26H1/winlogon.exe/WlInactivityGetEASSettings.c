/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callers:
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_d
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v3; // ebp
  int Policies; // eax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned int v6; // ebx
  char *v7; // rdi
  unsigned int v8; // ecx
  unsigned int i; // eax
  __int64 v10; // r8
  unsigned __int16 v11; // dx
  int v12; // r9d
  CMachine *v13; // rcx
  unsigned int v14; // r15d
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  unsigned int v17; // eax
  unsigned int v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+74h] [rbp+Ch]
  unsigned int v20; // [rsp+78h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp+18h] BYREF

  v19 = HIDWORD(a1);
  *a2 = 0;
  hMem = 0LL;
  v18 = 0;
  v20 = 0;
  v3 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3, &v20, (struct _tagEASPolicy **)&hMem);
  if ( Policies < 0 )
  {
    if ( Policies == -1073283051 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        goto LABEL_4;
      }
      v11 = 14;
      v12 = -1073283051;
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        goto LABEL_4;
      }
      v11 = 15;
      v12 = Policies;
    }
    WPP_SF_d(v5->Logger, v11, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v12);
    CMachine::RegQueryDWORD(
      v13,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      0,
      (BYTE *)&v18);
    goto LABEL_5;
  }
  v6 = v20;
  v7 = (char *)hMem;
  if ( v20 )
  {
    v5 = WPP_GLOBAL_Control;
    v14 = 0;
    do
    {
      v15 = 32LL * v14;
      if ( *(_DWORD *)&v7[v15] == 7 && *(_WORD *)&v7[v15 + 8] == 19 )
      {
        v3 = *(_DWORD *)&v7[v15 + 16];
        if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x20000) != 0 && v5->Level >= 4u )
        {
          WPP_SF_d(v5->Logger, 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v3);
          v5 = WPP_GLOBAL_Control;
        }
      }
      ++v14;
    }
    while ( v14 < v6 );
  }
  if ( v7 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v10 = 32LL * i;
      if ( &v7[v10 + 8] )
      {
        v16 = *(_WORD *)&v7[v10 + 8];
        if ( v16 >= 2u && (v16 == 11 || v16 == 19) )
        {
          *(_WORD *)&v7[v10 + 8] = 0;
        }
      }
    }
    LocalFree(v7);
  }
LABEL_4:
  CMachine::RegQueryDWORD(
    (CMachine *)v5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    (BYTE *)&v18);
  if ( !v3 )
  {
LABEL_5:
    v8 = 0;
    if ( v18 )
    {
      v8 = v18;
    }
    *a2 = v8;
    return;
  }
  v17 = v18;
  if ( v18 )
  {
    if ( v3 <= v18 )
    {
      v17 = v3;
    }
    *a2 = v17;
  }
  else
  {
    *a2 = v3;
  }
}
