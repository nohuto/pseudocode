/*
 * XREFs of _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$14 @ 0x1805D7F89
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDropEventAsync__ResumeCoro_1_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 264) = *(_QWORD *)(a2 + 48) + 376LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 264));
}
