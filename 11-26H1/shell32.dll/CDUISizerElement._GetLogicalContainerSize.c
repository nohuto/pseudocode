/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(CDUISizerElement *this, int *a2)
{
  int *Extent; // rdi
  int v5; // edi
  __int64 v6; // rcx
  HWND v7; // r14
  __int64 TopLevel; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned __int8 (__fastcall *v11)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  _DWORD *v14; // rsi
  int v15; // edi
  __int64 v16; // rax
  _QWORD *v17; // r14
  __int64 v18; // rcx
  _DWORD *v19; // rsi
  _DWORD *v20; // rax
  int v21; // [rsp+60h] [rbp+38h] BYREF
  __int64 v22; // [rsp+68h] [rbp+40h] BYREF
  __int64 v23; // [rsp+70h] [rbp+48h] BYREF
  __int64 v24; // [rsp+78h] [rbp+50h] BYREF

  v22 = 0LL;
  Extent = (int *)DirectUI::Element::GetExtent(*((_QWORD *)this + 39), (__int64)&v22);
  if ( CDUISizerElement::GetSlidesUpAndDown(this) )
  {
    ++Extent;
  }
  v5 = *Extent;
  v21 = v5;
  DirectUI::Value::Release(v22);
  v6 = *((_QWORD *)this + 40);
  if ( v6 )
  {
    v23 = 0LL;
    v14 = (_DWORD *)DirectUI::Element::GetExtent(v6, (__int64)&v23);
    if ( CDUISizerElement::GetSlidesUpAndDown(this) )
    {
      ++v14;
    }
    v15 = v5 - *v14;
    v21 = v15;
    DirectUI::Value::Release(v23);
    v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 280LL))(*((_QWORD *)this + 40));
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v16 + 80LL))(
           v16,
           CDUISizerElement::Class) )
    {
      v17 = (_QWORD *)*((_QWORD *)this + 40);
      v18 = v17[38];
      if ( v18 )
      {
        v24 = 0LL;
        v19 = (_DWORD *)DirectUI::Element::GetExtent(v18, (__int64)&v24);
        if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)v17) )
        {
          ++v19;
        }
        v20 = v17 + 33;
        if ( *v19 )
        {
          v20 = v19;
        }
        v21 = v15 - *v20;
        DirectUI::Value::Release(v24);
      }
    }
  }
  v7 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel((__int64)this);
  v9 = TopLevel;
  if ( TopLevel )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)TopLevel + 280LL))(TopLevel);
    v11 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL);
    ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
    if ( v11(v10, ClassInfoPtr) )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 360LL))(v9);
    }
  }
  SHPhysicalToLogicalDPI(v7, &v21, 0LL);
  *a2 = v21;
  return 0LL;
}
