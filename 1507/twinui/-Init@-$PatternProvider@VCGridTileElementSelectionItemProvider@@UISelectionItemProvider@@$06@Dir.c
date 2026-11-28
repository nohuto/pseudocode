/*
 * XREFs of ?Init@?$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@DirectUI@@UEAAXPEAVElementProvider@2@@Z @ 0x1803576A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>::Init(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 16) + 8LL))(a2 + 16);
}
