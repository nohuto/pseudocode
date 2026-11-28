/*
 * XREFs of ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18008CE44
 * Callers:
 *     ??1MetadataLayout@@UEAA@XZ @ 0x18008CE98 (--1MetadataLayout@@UEAA@XZ.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801280B0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1801281E0 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall MetadataLayout::_FreeLayoutObjects(DirectUI **this, void *a2)
{
  void *v3; // rdx
  DirectUI *v4; // rbx
  DirectUI *v5; // rcx

  DirectUI::HFree(this[8], a2);
  this[8] = 0LL;
  v4 = this[5];
  if ( v4 )
  {
    if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
    {
      v5 = (DirectUI *)*((_QWORD *)v4 + 1);
      if ( v5 )
      {
        DirectUI::HFree(v5, v3);
        *((_QWORD *)v4 + 1) = 0LL;
      }
      *((_DWORD *)v4 + 4) = 0;
    }
    *(_DWORD *)v4 &= 0xE0000000;
    DirectUI::HFree(v4, v3);
    this[5] = 0LL;
  }
}
