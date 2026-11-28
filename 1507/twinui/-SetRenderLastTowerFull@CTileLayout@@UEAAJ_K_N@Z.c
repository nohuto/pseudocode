/*
 * XREFs of ?SetRenderLastTowerFull@CTileLayout@@UEAAJ_K_N@Z @ 0x180596E00
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 */

__int64 __fastcall CTileLayout::SetRenderLastTowerFull(CTileLayout *this, __int64 a2, char a3)
{
  int v5; // esi
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v9 = a2;
  v5 = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v9, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( *(_BYTE *)(v8 + 125) != a3 )
    {
      *(_BYTE *)(v8 + 125) = a3;
      *(_BYTE *)(v6 + 72) = 1;
      *((_BYTE *)this + 28) = 1;
      CTileLayout::UpdateLayout(this);
    }
  }
  return (unsigned int)v5;
}
