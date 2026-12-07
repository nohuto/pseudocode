/*
 * XREFs of ?_OnCustomDraw@CISFBand@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CISFBand::_OnCustomDraw(CISFBand *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  __int64 result; // rax
  HWND v5; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( a2->dwDrawStage == 3 && (*((_BYTE *)this + 408) & 0x20) != 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 30);
    Rect = 0LL;
    GetClientRect(v5, &Rect);
    SHFillRectClr((__int64)a2->hdc, (__int64)&Rect, *((unsigned int *)this + 106));
    return 4LL;
  }
  return result;
}
