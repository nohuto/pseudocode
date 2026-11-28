/*
 * XREFs of ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1801103F0
 * Callers:
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180110920 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180110A00 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ResetFont(HWNDFloat *this)
{
  HWND v2; // rcx

  if ( *((_QWORD *)this + 33) )
  {
    v2 = (HWND)*((_QWORD *)this + 25);
    if ( v2 )
      SendMessageW(v2, 0x30u, 0LL, 0LL);
    DeleteObject(*((HGDIOBJ *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
}
