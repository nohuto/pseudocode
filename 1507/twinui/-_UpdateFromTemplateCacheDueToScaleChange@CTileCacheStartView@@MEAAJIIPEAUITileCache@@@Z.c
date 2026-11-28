/*
 * XREFs of ?_UpdateFromTemplateCacheDueToScaleChange@CTileCacheStartView@@MEAAJIIPEAUITileCache@@@Z @ 0x18031FFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_UpdateFromTemplateCacheDueToScaleChange(
        CTileCacheStartView *this,
        unsigned int a2,
        unsigned int a3,
        struct ITileCache *a4)
{
  int BaseHeaderEntry; // esi
  struct TileCacheGenericEntry *v7; // rdx
  int v8; // ecx
  int v9; // eax
  _DWORD *v11; // [rsp+20h] [rbp-28h] BYREF
  struct TileCacheGenericEntry *v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  BaseHeaderEntry = (*(__int64 (__fastcall **)(struct ITileCache *, _QWORD, _DWORD **, char *))(*(_QWORD *)a4 + 104LL))(
                      a4,
                      a3,
                      &v11,
                      &v13);
  if ( BaseHeaderEntry >= 0 && (v11[136] & 0x3FC00) != 0 )
  {
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2, &v12);
    if ( BaseHeaderEntry >= 0 )
    {
      v7 = v12;
      v8 = *((_DWORD *)v12 + 140);
      v9 = v11[140];
      if ( v8 != v9 && (v8 != v11[152] || v9) )
      {
        *((_DWORD *)v12 + 138) &= 0xFFFFF0FF;
        *((_DWORD *)v7 + 138) |= v11[138] & 0xF00;
        (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 22) + 240LL))(
          (char *)this + 176,
          a2,
          (unsigned int)v11[140]);
      }
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
