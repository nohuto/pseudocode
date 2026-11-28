/*
 * XREFs of ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14004CF4C
 * Callers:
 *     CreatePrimaryTerminal @ 0x14004D260 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x1400082F8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall SetDefaultWinstaSecurity(HWINSTA hObj, void **a2)
{
  _QWORD *v4; // rbx
  LPVOID v5; // rax
  PSID v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PSID v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  PSID v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  PSID v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  PSID v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  PSID v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  PSID v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  PSID v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  PSID v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  PSID v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  PSID v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  PSID v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  PSID v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  PSID v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  _QWORD *v49; // [rsp+40h] [rbp+18h] BYREF

  v49 = WLAlloc(0x18uLL);
  v4 = v49;
  if ( v49 )
  {
    v5 = WLAlloc(0x140uLL);
    v4[2] = v5;
    if ( v5 )
    {
      *v4 = 20LL;
    }
    else
    {
      UHHeapFree((void **)&v49);
      v4 = v49;
    }
  }
  if ( !v4 )
    return 14LL;
  *a2 = v4;
  v7 = g_pSidAnyPackage;
  v8 = v4[2];
  v9 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v8 + 8 * v9) = v7;
  *(_DWORD *)(v8 + 8 * v9 + 8) = 131879;
  *(_BYTE *)(v8 + 8 * v9 + 12) = 4;
  v10 = g_pSidAnyPackage;
  v11 = v4[2];
  v12 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v11 + 8 * v12) = v10;
  *(_DWORD *)(v11 + 8 * v12 + 8) = -1610612736;
  *(_BYTE *)(v11 + 8 * v12 + 12) = 11;
  v13 = g_pSidAnyRestrictedPackage;
  v14 = v4[2];
  v15 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v14 + 8 * v15) = v13;
  *(_DWORD *)(v14 + 8 * v15 + 8) = 131879;
  *(_BYTE *)(v14 + 8 * v15 + 12) = 4;
  v16 = g_pSidAnyRestrictedPackage;
  v17 = v4[2];
  v18 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v17 + 8 * v18) = v16;
  *(_DWORD *)(v17 + 8 * v18 + 8) = -1610612736;
  *(_BYTE *)(v17 + 8 * v18 + 12) = 11;
  v19 = g_pSidSystem;
  v20 = v4[2];
  v21 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v20 + 8 * v21) = v19;
  *(_DWORD *)(v20 + 8 * v21 + 8) = 983935;
  *(_BYTE *)(v20 + 8 * v21 + 12) = 4;
  v22 = g_pSidSystem;
  v23 = v4[2];
  v24 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v23 + 8 * v24) = v22;
  *(_DWORD *)(v23 + 8 * v24 + 8) = -268435456;
  *(_BYTE *)(v23 + 8 * v24 + 12) = 11;
  v25 = g_pSidAdmin;
  v26 = v4[2];
  v27 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v26 + 8 * v27) = v25;
  *(_DWORD *)(v26 + 8 * v27 + 8) = 131430;
  *(_BYTE *)(v26 + 8 * v27 + 12) = 4;
  v28 = g_pSidAdmin;
  v29 = v4[2];
  v30 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v29 + 8 * v30) = v28;
  *(_DWORD *)(v29 + 8 * v30 + 8) = 536871111;
  *(_BYTE *)(v29 + 8 * v30 + 12) = 11;
  v31 = g_pSidRestricted;
  v32 = v4[2];
  v33 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v32 + 8 * v33) = v31;
  *(_DWORD *)(v32 + 8 * v33 + 8) = 983935;
  *(_BYTE *)(v32 + 8 * v33 + 12) = 4;
  v34 = g_pSidRestricted;
  v35 = v4[2];
  v36 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v35 + 8 * v36) = v34;
  *(_DWORD *)(v35 + 8 * v36 + 8) = -268435456;
  *(_BYTE *)(v35 + 8 * v36 + 12) = 11;
  if ( NtCurrentPeb()->SessionId )
  {
    v37 = g_pSidWindowManager;
    v38 = v4[2];
    v39 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
    *(_QWORD *)(v38 + 8 * v39) = v37;
    *(_DWORD *)(v38 + 8 * v39 + 8) = 983935;
    *(_BYTE *)(v38 + 8 * v39 + 12) = 4;
  }
  v40 = g_pSidFontDriverHost;
  v41 = v4[2];
  v42 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)(v41 + 8 * v42) = v40;
  *(_DWORD *)(v41 + 8 * v42 + 8) = -1610612736;
  *(_BYTE *)(v41 + 8 * v42 + 12) = 4;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    v43 = g_pSidAgentPlatformUser;
    v44 = v4[2];
    v45 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
    *(_QWORD *)(v44 + 8 * v45) = v43;
    *(_DWORD *)(v44 + 8 * v45 + 8) = 983935;
    *(_BYTE *)(v44 + 8 * v45 + 12) = 4;
    v46 = g_pSidAgentPlatformUser;
    v47 = v4[2];
    v48 = 2LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
    *(_QWORD *)(v47 + 8 * v48) = v46;
    *(_DWORD *)(v47 + 8 * v48 + 8) = -268435456;
    *(_BYTE *)(v47 + 8 * v48 + 12) = 11;
  }
  *((_DWORD *)v4 + 2) = *((_DWORD *)v4 + 1);
  return AceListSetWinstaSecurity(hObj, *a2, 0);
}
