/*
 * XREFs of ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x18009441C
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180093810 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x1800943C0 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ResetFont(HWNDFloat *this)
{
  HWND v2; // rcx

  if ( *((_QWORD *)this + 34) )
  {
    v2 = (HWND)*((_QWORD *)this + 26);
    if ( v2 )
      SendMessageW(v2, 0x30u, 0LL, 0LL);
    DeleteObject(*((HGDIOBJ *)this + 34));
    *((_QWORD *)this + 34) = 0LL;
  }
}
