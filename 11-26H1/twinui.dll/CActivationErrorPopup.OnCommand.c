/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a3;
  v6 = 0;
  result = (*(__int64 (__fastcall **)(struct IPopupCommand *, unsigned int *))(v3 + 32))(a3, &v6);
  if ( (int)result >= 0 )
  {
    return CActivationErrorPopup::DoCommand(this, v6, 0LL);
  }
  return result;
}
