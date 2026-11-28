/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801150D0
 * Callers:
 *     CFontPropertySetStg_CreateInstance @ 0x180114990 (CFontPropertySetStg_CreateInstance.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x180114E00 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x18016C450 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x18016C460 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??_GCFontPropertySetStg@@AEAAPEAXI@Z @ 0x18011512C (--_GCFontPropertySetStg@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this, unsigned int a2)
{
  unsigned __int32 v3; // ebx
  __int64 *v5; // rcx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v3 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v5 = (__int64 *)((char *)this + 40);
    if ( *v5 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IShellItemArray>(v5);
    }
    v3 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    CFontPropertySetStg::`scalar deleting destructor'(this, a2);
  }
  return v3;
}
