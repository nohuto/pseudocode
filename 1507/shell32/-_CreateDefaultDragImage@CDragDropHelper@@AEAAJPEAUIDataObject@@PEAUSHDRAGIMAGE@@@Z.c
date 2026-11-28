/*
 * XREFs of ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x180231160
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022FCB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z @ 0x1804FE674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z.c)
 */

__int64 __fastcall CDragDropHelper::_CreateDefaultDragImage(
        CDragDropHelper *this,
        struct IDataObject *a2,
        struct SHDRAGIMAGE *a3)
{
  HWND v5; // rcx
  int v6; // eax
  LONG v7; // ebx
  LONG v8; // ecx
  LONG v9; // ebx
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  struct IDataObject *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v5 = (HWND)*((_QWORD *)this + 5);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  SHLogicalToPhysicalDPI(v5, (struct tagRECT *)&si128, (const struct tagRECT *)&si128);
  v6 = si128.m128i_i32[2] - si128.m128i_i32[0];
  v7 = si128.m128i_i32[3];
  v8 = si128.m128i_i32[3] - si128.m128i_i32[1];
  a3->sizeDragImage.cx = si128.m128i_i32[2] - si128.m128i_i32[0];
  a3->sizeDragImage.cy = v8;
  LODWORD(v12) = 7;
  a3->ptOffset.x = v6 / 2;
  SHLogicalToPhysicalDPI(*((HWND *)this + 5), 0LL, (int *)&v12);
  v9 = v7 - (_DWORD)v12 - si128.m128i_i32[1];
  a3->crColorKey = -1;
  a3->ptOffset.y = v9;
  return 0LL;
}
