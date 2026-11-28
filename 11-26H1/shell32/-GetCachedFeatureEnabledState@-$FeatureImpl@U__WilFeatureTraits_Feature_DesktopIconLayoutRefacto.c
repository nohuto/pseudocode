/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180136778
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001D514 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebp
  __int64 (__fastcall *v5)(__int64, _QWORD, int *); // rax
  int v6; // edx
  int v7; // eax
  int v8; // ebx
  signed __int32 v9; // r8d
  int v10; // edx
  bool v11; // zf
  int v12; // eax
  int v13; // r9d
  signed __int32 v14; // ecx
  signed __int32 v15; // eax
  int v17; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = 0;
    v5 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
    v6 = 0;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v5 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v6 = v5(3261926LL, 0LL, &v17);
    }
    if ( (v6 & 0xFFFFFF3F) != 0 )
    {
      v7 = 0;
      if ( (v6 & 0xFFFFFF3F) == 2 )
        v7 = 64;
    }
    else
    {
      v7 = 64;
    }
    v8 = v7 | ((v6 & 0x80u) != 0 ? 0x400 : 0) | ((v6 & 3 | ((v6 & 0x40) != 0 ? 0x10 : 0)) << 7);
    if ( !v4 )
      v17 = 0;
    v9 = *(_DWORD *)a2;
    do
    {
      v10 = v9 | 0x40000;
      v11 = v17 == 0;
      *(_DWORD *)a2 = v9 | 0x40000;
      if ( !v11 && (v9 & 2) == 0 )
      {
        v12 = (v9 | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)v8) & 0x180;
        v10 = (v12 ^ (v8 ^ v12) & 0x40 | 1) ^ (((unsigned __int16)(v12 ^ (v8 ^ v12) & 0x40) | 1) ^ (unsigned __int16)v8) & 0x800 | 2;
        *(_DWORD *)a2 = v10;
      }
      v13 = v9 & 4;
      if ( (v9 & 4) != 0 )
      {
        v14 = v10;
      }
      else
      {
        v14 = v10 ^ (v10 ^ v8) & 0x400 | 4;
        *(_DWORD *)a2 = v14;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_DesktopIconLayoutRefactor__descriptor,
              v14,
              v9);
      v11 = v9 == v15;
      v9 = v15;
    }
    while ( !v11 );
    if ( !v13 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        Feature_DesktopIconLayoutRefactor__descriptor,
        0LL,
        v4);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v8 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v8 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v8 ^ *(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
