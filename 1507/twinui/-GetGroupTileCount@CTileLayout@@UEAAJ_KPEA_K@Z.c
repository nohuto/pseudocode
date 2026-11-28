/*
 * XREFs of ?GetGroupTileCount@CTileLayout@@UEAAJ_KPEA_K@Z @ 0x180595820
 * Callers:
 *     ?GetGroupTileCount@CTileLayout@@W7EAAJ_KPEA_K@Z @ 0x180161900 (-GetGroupTileCount@CTileLayout@@W7EAAJ_KPEA_K@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetGroupTileCount(CTileLayout *this, __int64 a2, unsigned __int64 *a3)
{
  int v3; // ebx
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  v6 = 0LL;
  if ( *((_BYTE *)this + 28) )
    return 2147549183LL;
  result = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v7, &v6);
  if ( (int)result >= 0 )
  {
    LOBYTE(v3) = *(_DWORD *)(v6 + 116) != -1;
    *a3 = *(_QWORD *)(v6 + 16) - v3;
  }
  return result;
}
