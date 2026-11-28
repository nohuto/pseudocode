/*
 * XREFs of ?GetItemByCell@CTileLayoutGroup@@QEBAJAEBUtagPOINT@@PEAI@Z @ 0x18059BA60
 * Callers:
 *     ?GetItemFromGroupByCell@CTileLayout@@UEAAJ_KAEBUtagPOINT@@PEAI@Z @ 0x180596090 (-GetItemFromGroupByCell@CTileLayout@@UEAAJ_KAEBUtagPOINT@@PEAI@Z.c)
 *     ?GetFenceTileCount@CTileLayoutGroup@@QEAAHPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059B98C (-GetFenceTileCount@CTileLayoutGroup@@QEAAHPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z.c)
 *     ?IsFenceFull@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BE48 (-IsFenceFull@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CTileLayoutGroup::GetItemByCell(CTileLayoutGroup *this, const struct tagPOINT *a2, unsigned int *a3)
{
  int v3; // eax
  const struct tagPOINT *v5; // rdx
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r11
  __int64 v10; // rbx
  int v11; // r10d
  unsigned int *v12; // r8
  __int128 v14; // [rsp+20h] [rbp-18h] BYREF

  *a3 = -1;
  v3 = *((_DWORD *)this + 21);
  *(_QWORD *)&v14 = 0LL;
  DWORD2(v14) = v3;
  HIDWORD(v14) = *((_DWORD *)this + 23);
  if ( Geometry::CRect::Contains((Geometry::CRect *)&v14, a2) )
  {
    v8 = *(_QWORD *)(v7 + 16);
    v9 = v6;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v7 + 8);
      v11 = *(_DWORD *)(v7 + 116);
      while ( 1 )
      {
        if ( **(_DWORD **)v10 != v11 )
        {
          v14 = *(_OWORD *)(*(_QWORD *)v10 + 56LL);
          if ( Geometry::CRect::Contains((Geometry::CRect *)&v14, v5) )
            break;
        }
        ++v9;
        v10 += 8LL;
        if ( v9 >= v8 )
          return (unsigned int)v6;
      }
      *a3 = *v12;
    }
  }
  else
  {
    LODWORD(v6) = -2147024809;
  }
  return (unsigned int)v6;
}
