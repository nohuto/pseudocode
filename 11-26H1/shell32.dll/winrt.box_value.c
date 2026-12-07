/*
 * XREFs of ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

struct IInspectable __fastcall winrt::box_value(winrt *this, const struct winrt::param::hstring *a2)
{
  _QWORD *v3; // rax
  winrt *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  v3 = winrt::Windows::Foundation::IReference<winrt::hstring>::IReference<winrt::hstring>(&v5, (__int64 *)a2);
  *(_QWORD *)this = *v3;
  *v3 = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
  return (struct IInspectable)this;
}
