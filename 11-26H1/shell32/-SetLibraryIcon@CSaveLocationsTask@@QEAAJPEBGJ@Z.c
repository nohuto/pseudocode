/*
 * XREFs of ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180529BB8
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x180521084 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180524160 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::SetLibraryIcon(CSaveLocationsTask *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v3; // r10
  int v4; // r11d

  result = StringCchCopyW((unsigned __int16 *)this + 46, 0x104uLL, a2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v3 + 612) = v4;
    *(_DWORD *)(v3 + 56) |= 8u;
  }
  return result;
}
