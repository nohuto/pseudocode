/*
 * XREFs of ?Release@CNavigationSite@@UEAAKXZ @ 0x1800F6820
 * Callers:
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18012A80C (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CNavigationSite@@WDA@EAAKXZ @ 0x18016DEC0 (-Release@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?Release@CNavigationSite@@WEA@EAAKXZ @ 0x18016DED0 (-Release@CNavigationSite@@WEA@EAAKXZ.c)
 *     ?Release@CNavigationSite@@WEI@EAAKXZ @ 0x18016DEE0 (-Release@CNavigationSite@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1800F6854 (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CNavigationSite::Release(CNavigationSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CNavigationSite::`scalar deleting destructor'(this, 1u);
  return v1;
}
