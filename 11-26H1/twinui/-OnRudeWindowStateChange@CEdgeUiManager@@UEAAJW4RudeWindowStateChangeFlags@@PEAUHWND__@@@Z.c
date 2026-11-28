/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18000B2E0
 * Callers:
 *     <none>
 * Callees:
 *     s_ShouldDisableTouchWhenFullscreen @ 0x18000AC94 (s_ShouldDisableTouchWhenFullscreen.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B3CC (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  __int64 v6; // rdx
  int v7; // esi
  _QWORD *v8; // rbx
  __int64 v9; // rbp
  char v10; // r12
  char ShouldDisableTouchWhenFullscreen; // bl
  char v12; // r15
  char v13; // al
  char v14; // al
  bool v16; // zf

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl);
  v7 = a2 & 1;
  v8 = (_QWORD *)(a1 + 240);
  v9 = 9LL;
  do
  {
    LOBYTE(v6) = v7;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 112LL))(*v8, v6);
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = *(_BYTE *)(a1 + 124);
  ShouldDisableTouchWhenFullscreen = 0;
  v12 = *(_BYTE *)(a1 + 127);
  if ( !a3 || (v16 = (unsigned int)IsShellManagedWindow(a3) == 0, v13 = 0, v16) )
    v13 = 1;
  if ( !v7 || (v16 = v13 == 0, v14 = 1, v16) )
    v14 = 0;
  *(_BYTE *)(a1 + 124) = v14;
  if ( v14 )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a3);
  *(_BYTE *)(a1 + 127) = ShouldDisableTouchWhenFullscreen;
  if ( *(_BYTE *)(a1 + 124) != v10 || ShouldDisableTouchWhenFullscreen != v12 )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u);
  return 0LL;
}
