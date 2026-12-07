/*
 * XREFs of _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 168) = *(_QWORD *)(a2 + 48) + 40LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 168));
}
