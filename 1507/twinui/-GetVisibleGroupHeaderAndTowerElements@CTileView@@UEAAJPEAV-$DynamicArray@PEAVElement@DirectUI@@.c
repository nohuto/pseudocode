/*
 * XREFs of ?GetVisibleGroupHeaderAndTowerElements@CTileView@@UEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@0@Z @ 0x1802CEC40
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayout@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@2@Z @ 0x1802DE33C (-GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayo.c)
 */

__int64 __fastcall CTileView::GetVisibleGroupHeaderAndTowerElements(_QWORD *a1, int a2, __int64 a3)
{
  int v6; // ebx
  CGridContent *v7; // rbp
  __int64 v8; // rsi
  int v9; // eax
  CGridContent *v11; // [rsp+60h] [rbp+8h] BYREF
  char v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD *, CGridContent **))(*a1 + 32LL))(a1, &v11);
  if ( v6 >= 0 )
  {
    v7 = element_cast<CGridContent>(v11);
    if ( v7 )
    {
      v8 = a1[26];
      v9 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*(a1 - 4) + 144LL))(a1 - 4, &v12);
      return (unsigned int)CGridContent::GetVisibleGroupHeaderAndTowerElements((_DWORD)v7, v9, v8, a2, a3);
    }
  }
  return (unsigned int)v6;
}
