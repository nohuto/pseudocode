/*
 * XREFs of ?_UpdateFromTemplateCacheDueToScaleChange@CTileCacheLogo@@MEAAJIIPEAUITileCache@@@Z @ 0x18031FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo::_UpdateFromTemplateCacheDueToScaleChange(
        CTileCacheLogo *this,
        unsigned int a2,
        unsigned int a3,
        struct ITileCache *a4)
{
  int BaseHeaderEntry; // r8d
  struct TileCacheGenericEntry *v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  struct TileCacheGenericEntry *v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  BaseHeaderEntry = (*(__int64 (__fastcall **)(struct ITileCache *, _QWORD, __int64 *, char *))(*(_QWORD *)a4 + 104LL))(
                      a4,
                      a3,
                      &v9,
                      &v11);
  if ( BaseHeaderEntry >= 0 )
  {
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2, &v10);
    if ( BaseHeaderEntry >= 0 )
    {
      v7 = v10;
      if ( *(_QWORD *)(v9 + 560) != *((_QWORD *)v10 + 70) )
      {
        *((_DWORD *)v10 + 139) &= 0xFFFFFF9F;
        *((_DWORD *)v7 + 138) &= 0xFFFFF0FF;
        *((_DWORD *)v7 + 138) |= *(_DWORD *)(v9 + 552) & 0xF00;
      }
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
