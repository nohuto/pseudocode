/*
 * XREFs of ?_GetProperty@CGridTileElementProxy@@MEAAJPEAUtagVARIANT@@H@Z @ 0x180357AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CGridTileElementProxy::_GetProperty(CGridTileElementProxy *this, struct tagVARIANT *a2, int a3)
{
  struct tagVARIANT *v3; // rsi
  CGridTileElementProxy *v4; // rdi
  __int64 v5; // rdi
  bool v6; // zf
  __int64 v7; // rdi
  int inited; // ebx
  BOOL MouseWithin; // eax
  __int16 v10; // ax
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // r14
  int v18; // [rsp+50h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+38h] BYREF

  v3 = a2;
  v4 = this;
  if ( a3 == CGridTileElementUiaSchema::Tile_CanRearrange_Property )
  {
    v5 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
    v6 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5) == 0;
LABEL_10:
    v3->vt = 11;
    if ( v6 )
      v10 = 0;
    else
      v10 = -1;
    v3->iVal = v10;
    return 0;
  }
  if ( a3 == CGridTileElementUiaSchema::Tile_IsDesktopApp_Property )
  {
    v7 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
    inited = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 88LL))(v7, &v18);
    if ( inited < 0 )
      return (unsigned int)inited;
    MouseWithin = 1;
    if ( v18 != 1 )
      MouseWithin = v18 == 4;
    goto LABEL_9;
  }
  if ( a3 == CGridTileElementUiaSchema::Tile_IsMouseHot_Property )
  {
    MouseWithin = DirectUI::Element::GetMouseWithin(*((DirectUI::Element **)this + 1));
LABEL_9:
    v6 = !MouseWithin;
    goto LABEL_10;
  }
  if ( a3 == CGridTileElementUiaSchema::Tile_Verbs_Property )
  {
    v11 = *((_QWORD *)this + 1);
    pv = 0LL;
    v12 = element_interface_cast<IGridElement>(v11);
    CoTaskMemFree(pv);
    v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 64LL))(v12, &pv);
LABEL_18:
    inited = v13;
    if ( v13 >= 0 )
      inited = InitVariantFromString((const OLECHAR *)pv, v3);
    CoTaskMemFree(pv);
    return (unsigned int)inited;
  }
  if ( a3 == CGridTileElementUiaSchema::Tile_SubGroupName_Property )
  {
    v14 = *((_QWORD *)this + 1);
    pv = 0LL;
    v15 = element_interface_cast<IGridElement>(v14);
    CoTaskMemFree(pv);
    v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 144LL))(v15, &pv);
    goto LABEL_18;
  }
  if ( a3 != 30005 )
    return (unsigned int)DirectUI::ElementProxy::GetProperty(this, a2, a3);
  v16 = element_interface_cast<IRearrangableGridElement>(*((_QWORD *)this + 1));
  if ( !v16 )
    goto LABEL_26;
  pv = 0LL;
  CoTaskMemFree(0LL);
  inited = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 96LL))(v16, &pv);
  if ( inited >= 0 )
    inited = InitVariantFromString((const OLECHAR *)pv, v3);
  CoTaskMemFree(pv);
  if ( inited < 0 )
  {
LABEL_26:
    a3 = 30005;
    a2 = v3;
    this = v4;
    return (unsigned int)DirectUI::ElementProxy::GetProperty(this, a2, a3);
  }
  return (unsigned int)inited;
}
