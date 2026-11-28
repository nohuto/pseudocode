/*
 * XREFs of ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x1801F49D8
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z @ 0x1801F4060 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     DragTargetLogicalToPhysical @ 0x1802F3BD0 (DragTargetLogicalToPhysical.c)
 */

__int64 __fastcall CDragDropHelper::_CreateDefaultDragImage(
        CDragDropHelper *this,
        struct IDataObject *a2,
        struct SHDRAGIMAGE *a3)
{
  char IsEnabled; // al
  HWND v6; // rcx
  LONG v7; // eax
  LONG v8; // ebx
  LONG v9; // ebx
  int v10; // eax
  LONG bottom; // ebx
  LONG v12; // ecx
  HWND v13; // rcx
  __int64 result; // rax
  struct tagRECT si128; // [rsp+20h] [rbp-18h] BYREF
  struct IDataObject *v16; // [rsp+68h] [rbp+30h] BYREF

  v16 = a2;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v6 = (HWND)*((_QWORD *)this + 5);
  if ( IsEnabled )
  {
    v7 = DragTargetLogicalToPhysical(v6);
    a3->sizeDragImage.cx = v7;
    a3->sizeDragImage.cy = v7;
    v8 = v7;
    LODWORD(v16) = 7;
    a3->ptOffset.x = v7 / 2;
    SHLogicalToPhysicalDPI(*((HWND *)this + 5), 0LL, (int *)&v16);
    v9 = v8 - (_DWORD)v16;
  }
  else
  {
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    SHLogicalToPhysicalDPI(v6, &si128, &si128);
    v10 = si128.right - si128.left;
    bottom = si128.bottom;
    v12 = si128.bottom - si128.top;
    a3->sizeDragImage.cx = si128.right - si128.left;
    a3->sizeDragImage.cy = v12;
    a3->ptOffset.x = v10 / 2;
    v13 = (HWND)*((_QWORD *)this + 5);
    LODWORD(v16) = 7;
    SHLogicalToPhysicalDPI(v13, 0LL, (int *)&v16);
    v9 = bottom - (_DWORD)v16 - si128.top;
  }
  a3->ptOffset.y = v9;
  result = 0LL;
  a3->crColorKey = -1;
  return result;
}
