/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ @ 0x180141740
 * Callers:
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x18007060C (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ?Release@CCDBurnFolder@@UEAAKXZ @ 0x180141550 (-Release@CCDBurnFolder@@UEAAKXZ.c)
 *     CCDBurnFolder_CreateInstance @ 0x180141560 (CCDBurnFolder_CreateInstance.c)
 *     ?Release@CMergedFolder@@W7EAAKXZ @ 0x1804163B0 (-Release@CMergedFolder@@W7EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBA@EAAKXZ @ 0x1804163C0 (-Release@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBI@EAAKXZ @ 0x1804163D0 (-Release@CMergedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCA@EAAKXZ @ 0x1804163E0 (-Release@CMergedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCI@EAAKXZ @ 0x1804163F0 (-Release@CMergedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDA@EAAKXZ @ 0x180416400 (-Release@CMergedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDI@EAAKXZ @ 0x180416410 (-Release@CMergedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEA@EAAKXZ @ 0x180416420 (-Release@CMergedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEI@EAAKXZ @ 0x180416430 (-Release@CMergedFolder@@WEI@EAAKXZ.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18041C728 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x18041C83C (--1CCDBurnFolderViewCB@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    (*(void (__fastcall **)(CMergedFolder *, __int64))(*(_QWORD *)this + 176LL))(this, 1LL);
  return v1;
}
