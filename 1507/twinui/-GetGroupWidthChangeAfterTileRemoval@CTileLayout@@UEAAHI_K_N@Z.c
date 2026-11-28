/*
 * XREFs of ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z @ 0x180595890
 * Callers:
 *     ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@W7EAAHI_K_N@Z @ 0x180161910 (-GetGroupWidthChangeAfterTileRemoval@CTileLayout@@W7EAAHI_K_N@Z.c)
 *     ?CalculateStaggerOrder@CTileLayout@@UEAAHII@Z @ 0x1805942B0 (-CalculateStaggerOrder@CTileLayout@@UEAAHII@Z.c)
 * Callees:
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ??$Enumerate@I_NV_lambda_050bcef7d4ad1e93fbc8bd02a69803f3_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_050bcef7d4ad1e93fbc8bd02a69803f3_@@@Z @ 0x180592D78 (--$Enumerate@I_NV_lambda_050bcef7d4ad1e93fbc8bd02a69803f3_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??1CTileLayoutGroup@@QEAA@XZ @ 0x18059320C (--1CTileLayoutGroup@@QEAA@XZ.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ??0CTileLayoutGroup@@QEAA@_K@Z @ 0x18059AF60 (--0CTileLayoutGroup@@QEAA@_K@Z.c)
 *     ?EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x18059B084 (-EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BF24 (-UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetGroupWidthChangeAfterTileRemoval(
        CTileLayout *this,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v5; // rbx
  struct CTileLayoutGroup *v7; // rdi
  __int64 v8; // rdx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  struct CTileLayoutItem *v11; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+60h] [rbp-A8h]
  struct CTileLayoutGroup *v16; // [rsp+68h] [rbp-A0h] BYREF
  struct CTileLayoutGroup *v17[2]; // [rsp+70h] [rbp-98h]
  __int128 v18; // [rsp+80h] [rbp-88h]
  _OWORD v19[2]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v20[84]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v21; // [rsp+10Ch] [rbp+4h]
  char v22; // [rsp+135h] [rbp+2Dh]
  unsigned int v23; // [rsp+170h] [rbp+68h] BYREF

  v23 = a2;
  v5 = 0LL;
  if ( (int)CTileLayout::_GetItemObjects(this, a2, &v11, &v16, 0LL) >= 0 )
  {
    pv = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    CTileLayoutGroup::CTileLayoutGroup((CTileLayoutGroup *)v20, 0LL);
    v7 = v16;
    v10 &= v8;
    LODWORD(v11) = v8 & (unsigned int)v11;
    HIDWORD(v11) = HIDWORD(*(_QWORD *)((char *)v16 + 84));
    if ( a4 )
      v22 = *((_BYTE *)v16 + 125);
    if ( (int)CTileLayoutGroup::EnumerateItems(v16, &v11, &v10, *((_QWORD *)v16 + 2) - (*((_DWORD *)v16 + 29) != -1)) >= 0 )
    {
      v17[0] = (struct CTileLayoutGroup *)&v23;
      *(_QWORD *)&v18 = &pv;
      *((_QWORD *)&v18 + 1) = v20;
      v17[1] = this;
      if ( v10 )
      {
        v19[0] = *(_OWORD *)v17;
        v19[1] = v18;
        SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_050bcef7d4ad1e93fbc8bd02a69803f3_>(
          v10,
          (__int64)v19);
      }
    }
    CTileLayoutGroup::UpdateLayout(
      (CTileLayoutGroup *)v20,
      (CTileLayout *)((char *)this + 96),
      (CTileLayout *)((char *)this + 108));
    if ( v13 )
    {
      do
        operator delete(*((void **)pv + v5++));
      while ( v5 < v13 );
    }
    LODWORD(v5) = HIDWORD(*(_QWORD *)((char *)v7 + 84)) - HIDWORD(v21);
    CSet<unsigned int>::~CSet<unsigned int>(&v10);
    CTileLayoutGroup::~CTileLayoutGroup((CTileLayoutGroup *)v20);
    if ( pv )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
