/*
 * XREFs of ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18010B944
 * Callers:
 *     ??0UserTile@@QEAA@XZ @ 0x18010A9F0 (--0UserTile@@QEAA@XZ.c)
 *     ??0CSystemTileElement@@QEAA@XZ @ 0x18010E848 (--0CSystemTileElement@@QEAA@XZ.c)
 *     ??0UserTileFlyout@@QEAA@XZ @ 0x18030DC24 (--0UserTileFlyout@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCFileReveal@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180369278 (--$CreateAndInit@VCFileReveal@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18048DEB0 (--0FlowUIBase@@QEAA@XZ.c)
 *     ??$CreateAndInit@VLowResourceVideo@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1805356E4 (--$CreateAndInit@VLowResourceVideo@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180547B18 (--$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)a1 = &CElementWithProxy<DirectUI::Element>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 192) = -2147024875;
  return result;
}
