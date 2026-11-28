/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C7BC0
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800C5130 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800C540C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800C782C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18016B600 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18057FA68 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18057FB70 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800C7DB8 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C7E14 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rdi
  int cx; // edi
  DirectUI::Element *v6; // rcx
  HWND v7; // r14
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::Element *v9; // rsi
  __int64 v10; // rdi
  unsigned __int8 (__fastcall *v11)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  const struct tagSIZE *v14; // rsi
  int v15; // edi
  __int64 v16; // rax
  DirectUI::Element *v17; // r14
  DirectUI::Element *v18; // rcx
  const struct tagSIZE *v19; // rsi
  const struct tagSIZE *v20; // rax
  int v21; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v22; // [rsp+68h] [rbp+40h] BYREF
  struct DirectUI::Value *v23; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v24; // [rsp+78h] [rbp+50h] BYREF

  v22 = 0LL;
  Extent = DirectUI::Element::GetExtent(this[39], &v22);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  v21 = cx;
  DirectUI::Value::Release(v22);
  v6 = this[40];
  if ( v6 )
  {
    v23 = 0LL;
    v14 = DirectUI::Element::GetExtent(v6, &v23);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v14 = (const struct tagSIZE *)((char *)v14 + 4);
    v15 = cx - v14->cx;
    v21 = v15;
    DirectUI::Value::Release(v23);
    v16 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[40] + 280LL))(this[40]);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v16 + 80LL))(
           v16,
           CDUISizerElement::Class) )
    {
      v17 = this[40];
      v18 = (DirectUI::Element *)*((_QWORD *)v17 + 38);
      if ( v18 )
      {
        v24 = 0LL;
        v19 = DirectUI::Element::GetExtent(v18, &v24);
        if ( CDUISizerElement::GetSlidesUpAndDown(v17) )
          v19 = (const struct tagSIZE *)((char *)v19 + 4);
        v20 = (const struct tagSIZE *)((char *)v17 + 264);
        if ( v19->cx )
          v20 = v19;
        v21 = v15 - v20->cx;
        DirectUI::Value::Release(v24);
      }
    }
  }
  v7 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel((DirectUI::Element *)this);
  v9 = TopLevel;
  if ( TopLevel )
  {
    v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel);
    v11 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL);
    ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
    if ( v11(v10, ClassInfoPtr) )
      v7 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v9 + 360LL))(v9);
  }
  SHPhysicalToLogicalDPI(v7, &v21, 0LL);
  *a2 = v21;
  return 0LL;
}
