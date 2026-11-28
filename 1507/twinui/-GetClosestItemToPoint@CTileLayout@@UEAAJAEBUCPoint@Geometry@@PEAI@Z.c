/*
 * XREFs of ?GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x1805951E0
 * Callers:
 *     ?GetClosestItemToPoint@CTileLayout@@W7EAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x180161810 (-GetClosestItemToPoint@CTileLayout@@W7EAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 * Callees:
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ??$Enumerate@I_NV_lambda_fdfdeedd972faf134ca14ed10d0679d5_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fdfdeedd972faf134ca14ed10d0679d5_@@@Z @ 0x180592E00 (--$Enumerate@I_NV_lambda_fdfdeedd972faf134ca14ed10d0679d5_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C (-GetAdjacent@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIR.c)
 *     ?GetFirst@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z @ 0x180595668 (-GetFirst@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z.c)
 *     ?EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x18059B084 (-EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 */

__int64 __fastcall CTileLayout::GetClosestItemToPoint(
        CTileLayout *this,
        const struct Geometry::CPoint *a2,
        unsigned int *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  _QWORD *v7; // rsi
  __int64 v8; // r14
  bool v9; // zf
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h] BYREF
  __int64 v16; // [rsp+40h] [rbp-49h] BYREF
  int v17; // [rsp+48h] [rbp-41h] BYREF
  _DWORD v18[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v19; // [rsp+58h] [rbp-31h] BYREF
  __int128 v20; // [rsp+60h] [rbp-29h]
  __int128 v21; // [rsp+70h] [rbp-19h]
  __int128 v22; // [rsp+80h] [rbp-9h]
  _OWORD v23[5]; // [rsp+90h] [rbp+7h] BYREF
  char v24; // [rsp+F0h] [rbp+67h] BYREF
  unsigned int *v25; // [rsp+100h] [rbp+77h] BYREF
  int First; // [rsp+108h] [rbp+7Fh] BYREF

  v25 = a3;
  *a3 = -1;
  v4 = 0;
  if ( *((_BYTE *)this + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v7 = (_QWORD *)((char *)this + 64);
    First = CTileLayoutContainer<CTileLayoutGroup>::GetFirst((char *)this + 64, &v15, a3, a4);
    if ( First >= 0 )
    {
      v18[1] = *((_DWORD *)this + 124);
      v18[0] = 0;
      v24 = 0;
      v17 = 0x7FFFFFFF;
      v14 = 0LL;
      First = CTileLayoutContainer<CTileLayoutGroup>::Get(v7, (__int64)&v15, &v14);
      if ( First >= 0 )
      {
        v8 = v14;
        do
        {
          if ( v24 )
            break;
          v9 = *(_DWORD *)(v8 + 116) == -1;
          v10 = *(_QWORD *)(v8 + 16);
          v16 = 0LL;
          v11 = CTileLayoutGroup::EnumerateItems(v8, v18, &v16, v10 - !v9);
          First = v11;
          if ( v11 >= 0 )
          {
            *((_QWORD *)&v20 + 1) = this;
            *(_QWORD *)&v20 = &First;
            *((_QWORD *)&v21 + 1) = &v24;
            *(_QWORD *)&v22 = &v25;
            *((_QWORD *)&v22 + 1) = &v17;
            *(_QWORD *)&v21 = a2;
            if ( v16 )
            {
              v23[0] = v20;
              v23[1] = v21;
              v23[2] = v22;
              SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_fdfdeedd972faf134ca14ed10d0679d5_>(
                v16,
                (__int64)v23);
              v11 = First;
            }
            if ( v11 >= 0 && !v24 )
            {
              First = CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent(v7, (__int64)&v15, 0LL, 0, &v19);
              if ( First >= 0 )
              {
                v15 = v19;
                v12 = CTileLayoutContainer<CTileLayoutGroup>::Get(v7, (__int64)&v15, &v14);
                v8 = v14;
                First = v12;
              }
            }
          }
          CSet<unsigned int>::~CSet<unsigned int>(&v16);
        }
        while ( First >= 0 );
      }
    }
  }
  return v4;
}
