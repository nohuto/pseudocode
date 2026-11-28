/*
 * XREFs of ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009CAE4
 * Callers:
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x18009C120 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x18009C8B0 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           a2);
}
