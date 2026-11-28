/*
 * XREFs of ?MoveGroup@CTileLayout@@UEAAJ_K0@Z @ 0x180596AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCTileLayoutGroup@@QEAAPEAXI@Z @ 0x180593760 (--_GCTileLayoutGroup@@QEAAPEAXI@Z.c)
 *     ?ContainsGroup@CTileLayout@@UEAA_N_K@Z @ 0x180594960 (-ContainsGroup@CTileLayout@@UEAA_N_K@Z.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?_AddGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x18059708C (-_AddGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z.c)
 *     ?_RemoveGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x1805979A0 (-_RemoveGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z.c)
 */

__int64 __fastcall CTileLayout::MoveGroup(CTileLayout *this, __int64 a2, __int64 a3)
{
  int v6; // ebx
  CTileLayoutGroup *v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  CTileLayoutGroup *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( CTileLayout::ContainsGroup(this, a3) )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v11[0] = a2;
    v6 = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)v11, &v12);
    if ( v6 >= 0 )
    {
      v7 = v12;
      v6 = CTileLayout::_RemoveGroup(this, v12);
      if ( v6 >= 0 )
      {
        v8 = 0LL;
        for ( *(_QWORD *)v7 = a3; v8 < *((_QWORD *)v7 + 2); *(_QWORD *)(v9 + 8) = a3 )
          v9 = *(_QWORD *)(*((_QWORD *)v7 + 1) + 8 * v8++);
        v6 = CTileLayout::_AddGroup(this, v7);
        if ( v6 < 0 )
          CTileLayoutGroup::`scalar deleting destructor'(v7);
      }
    }
  }
  return (unsigned int)v6;
}
