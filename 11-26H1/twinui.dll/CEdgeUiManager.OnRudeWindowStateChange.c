/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     s_ShouldDisableTouchWhenFullscreen
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3, int *a4)
{
  __int64 v7; // rdx
  int v8; // esi
  _QWORD *v9; // rbx
  __int64 v10; // rbp
  char v11; // r12
  char ShouldDisableTouchWhenFullscreen; // bl
  char v13; // r15
  char v14; // al
  char v15; // al
  bool v17; // zf

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    a2,
    (__int64)a3,
    a4);
  v8 = a2 & 1;
  v9 = (_QWORD *)(a1 + 240);
  v10 = 9LL;
  do
  {
    LOBYTE(v7) = v8;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 112LL))(*v9, v7);
    ++v9;
    --v10;
  }
  while ( v10 );
  v11 = *(_BYTE *)(a1 + 124);
  ShouldDisableTouchWhenFullscreen = 0;
  v13 = *(_BYTE *)(a1 + 127);
  if ( !a3 || (v17 = (unsigned int)IsShellManagedWindow((__int64)a3) == 0, v14 = 0, v17) )
  {
    v14 = 1;
  }
  if ( !v8 || (v17 = v14 == 0, v15 = 1, v17) )
  {
    v15 = 0;
  }
  *(_BYTE *)(a1 + 124) = v15;
  if ( v15 )
  {
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a3);
  }
  *(_BYTE *)(a1 + 127) = ShouldDisableTouchWhenFullscreen;
  if ( *(_BYTE *)(a1 + 124) != v11 || ShouldDisableTouchWhenFullscreen != v13 )
  {
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u);
  }
  return 0LL;
}
