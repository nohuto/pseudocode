/*
 * XREFs of ?TagViewWithLogoAsync@JointResize@@AEAA?AUfire_and_forget@winrt@@AEBUSecondaryViewInfo@1@W4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     ?TagWindowsForResize@JointResize@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     JointResize::TagViewWithLogoAsync$_ResumeCoro$1
 */

_BYTE *__fastcall JointResize::TagViewWithLogoAsync(__int64 a1, _BYTE *a2, __int64 a3, int a4)
{
  _QWORD *v8; // rax

  v8 = operator new(368LL);
  v8[43] = a1;
  v8[44] = a3;
  *((_DWORD *)v8 + 90) = a4;
  *v8 = JointResize::TagViewWithLogoAsync__ResumeCoro_1;
  *((_DWORD *)v8 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v8 + 336) = 0;
  JointResize::TagViewWithLogoAsync__ResumeCoro_1((char *)v8);
  return a2;
}
