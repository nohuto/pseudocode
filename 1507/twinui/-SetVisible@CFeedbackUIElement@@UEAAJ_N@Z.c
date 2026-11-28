/*
 * XREFs of ?SetVisible@CFeedbackUIElement@@UEAAJ_N@Z @ 0x18026BF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFeedbackUIElement::SetVisible(CFeedbackUIElement *this, char a2)
{
  __int64 result; // rax
  DirectUI::NativeHWNDHost *v4; // rcx
  int v5; // ebx
  HWND HWND; // rax
  HWND v7; // rax

  result = 2147947423LL;
  v4 = (DirectUI::NativeHWNDHost *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    v5 = a2 != 0 ? 8 : 0;
    HWND = DirectUI::NativeHWNDHost::GetHWND(v4);
    ShowWindow(HWND, v5);
    v7 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 7));
    SetLayeredWindowAttributes(v7, 0, 0xFFu, 2u);
    return 0LL;
  }
  return result;
}
