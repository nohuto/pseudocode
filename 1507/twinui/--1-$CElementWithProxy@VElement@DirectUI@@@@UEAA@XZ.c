/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x18010B8FC
 * Callers:
 *     ??_GUserTile@@UEAAPEAXI@Z @ 0x18010AA80 (--_GUserTile@@UEAAPEAXI@Z.c)
 *     ??_ECSystemTileElement@@UEAAPEAXI@Z @ 0x18010E7A0 (--_ECSystemTileElement@@UEAAPEAXI@Z.c)
 *     ??_GUserTileFlyout@@UEAAPEAXI@Z @ 0x18030DF40 (--_GUserTileFlyout@@UEAAPEAXI@Z.c)
 *     ??_GCFileReveal@@UEAAPEAXI@Z @ 0x1803696D0 (--_GCFileReveal@@UEAAPEAXI@Z.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18048E038 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_ELowResourceVideo@@UEAAPEAXI@Z @ 0x1805357A0 (--_ELowResourceVideo@@UEAAPEAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x180547E04 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::Element>::`vftable';
  v2 = a1[25];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[25]);
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
