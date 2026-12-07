/*
 * XREFs of winrt::Windows::UI::Xaml::Input::PointerEventHandler::PointerEventHandler__lambda_4df4384ae3b5e6c8a8d8d2650a0df1a4___
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::Windows::UI::Xaml::Input::PointerEventHandler::PointerEventHandler__lambda_4df4384ae3b5e6c8a8d8d2650a0df1a4___(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *result; // rax
  char *v6; // [rsp+30h] [rbp+8h]

  v6 = (char *)operator new(24LL);
  winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)(v6 + 8));
  v4[2] = a2;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v4 = off_18079B0E8;
  result = a1;
  *a1 = v4;
  return result;
}
