/*
 * XREFs of ?AnimateIn@CFindMyMouseVisual@@QEAAJXZ
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callees:
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 */

__int64 __fastcall CFindMyMouseVisual::AnimateIn(CFindMyMouseVisual *this)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    CFindMyMouseVisual::AnimateInImpl(this);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x95,
                           (unsigned int)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
                           v1);
  }
  return result;
}
