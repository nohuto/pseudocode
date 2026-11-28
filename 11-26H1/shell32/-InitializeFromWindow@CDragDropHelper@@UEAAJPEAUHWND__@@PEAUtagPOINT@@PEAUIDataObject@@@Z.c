/*
 * XREFs of ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330
 * Callers:
 *     SHDoDragDrop @ 0x1802F6350 (SHDoDragDrop.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180081828 (IDLData_InitializeClipboardFormats.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180176184 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801D36C8 (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x1801F49D8 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x18023A2D4 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x1802F5518 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_611.c)
 */

__int64 __fastcall CDragDropHelper::InitializeFromWindow(
        CDragDropHelper *this,
        HWND hWnd,
        struct tagPOINT *a3,
        struct IDataObject *a4)
{
  struct IDataObject *v8; // rdx
  UINT DragImageMsg; // eax
  unsigned __int16 UsingDefaultDragImageCF; // ax

  if ( !a4 )
    return 2147942487LL;
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
    *((_QWORD *)this + 5) = hWnd;
  if ( hWnd )
  {
    if ( (unsigned int)GetDragImageMsg() )
    {
      DragImageMsg = GetDragImageMsg();
      if ( SendMessageW(hWnd, DragImageMsg, 0LL, (LPARAM)this + 72) )
        goto LABEL_10;
    }
  }
  if ( (int)CDragDropHelper::_CreateDefaultDragImage(this, v8, (struct SHDRAGIMAGE *)((char *)this + 72)) >= 0 )
  {
    UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
    DataObj_SetDWORDOpt(a4, UsingDefaultDragImageCF, 1);
    *((_DWORD *)this + 46) = 1;
LABEL_10:
    if ( (int)CDragDropHelper::_SetLayeredDragging(this, (struct SHDRAGIMAGE *)((char *)this + 72)) >= 0 )
      CDragDropHelper::_SaveToDataObject(this, a4);
  }
  *((_DWORD *)this + 51) = 0;
  return 0LL;
}
