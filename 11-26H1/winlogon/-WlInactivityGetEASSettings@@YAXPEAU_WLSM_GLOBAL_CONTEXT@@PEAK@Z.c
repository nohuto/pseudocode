/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000DC20
 * Callers:
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14000CE10 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140037ED0 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x140051FD8 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000EEF0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v3; // ebp
  int Policies; // eax
  CMachine *v5; // rcx
  unsigned int v6; // ebx
  char *v7; // rdi
  unsigned int v8; // ecx
  unsigned int i; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r9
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
  Policies = EasEngineGetPolicies(1, 0LL, 3u, &v20, (struct _tagEASPolicy **)&hMem);
  if ( Policies < 0 )
  {
    if ( Policies == -1073283051 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_4;
      }
      v11 = 14LL;
      v12 = 3221684245LL;
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_4;
      }
      v11 = 15LL;
      v12 = (unsigned int)Policies;
    }
    WPP_SF_d(*((_QWORD *)v5 + 2), v11, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v12);
    CMachine::RegQueryDWORD(
      v13,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      0,
      &v18);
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
        if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x20000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)v5 + 2), 16LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v3);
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
          *(_WORD *)&v7[v10 + 8] = 0;
      }
    }
    LocalFree(v7);
  }
LABEL_4:
  CMachine::RegQueryDWORD(
    v5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    &v18);
  if ( !v3 )
  {
LABEL_5:
    v8 = 0;
    if ( v18 )
      v8 = v18;
    *a2 = v8;
    return;
  }
  v17 = v18;
  if ( v18 )
  {
    if ( v3 <= v18 )
      v17 = v3;
    *a2 = v17;
  }
  else
  {
    *a2 = v3;
  }
}
