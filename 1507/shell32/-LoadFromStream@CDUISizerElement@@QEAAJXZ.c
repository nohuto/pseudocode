/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800981F0
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180098890 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18009735C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x180098078 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x1800980C0 (-GetFramePersistType@CDUISizerElement@@QEAAHXZ.c)
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180098108 (-_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18009813C (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180098390 (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800983C4 (-_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800985F0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z @ 0x1805825B8 (-_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z.c)
 */

__int64 __fastcall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  INT v2; // r14d
  DirectUI::Value *Value; // rdi
  int Bool; // ebx
  int v5; // eax
  int v6; // r15d
  DirectUI::Value *v7; // rdi
  int v8; // ebx
  unsigned int FramePersistType; // eax
  void (__fastcall ***v10)(_QWORD, int *); // rdi
  int v11; // eax
  struct IStream *v13; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+80h] [rbp+40h] BYREF
  int InitialSize; // [rsp+88h] [rbp+48h] BYREF
  int v16; // [rsp+90h] [rbp+50h] BYREF
  int v17; // [rsp+98h] [rbp+58h] BYREF

  *((_DWORD *)this + 68) = 1;
  if ( *((_DWORD *)this + 71) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    v2 = InitialSize;
    Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180609670, 2, 0LL);
    Bool = DirectUI::Value::GetBool(Value);
    DirectUI::Value::Release(Value);
    v5 = *((_DWORD *)this + 62);
    v6 = Bool;
    v16 = Bool;
    if ( (v5 & 1) != 0 )
    {
      v14 = 1;
    }
    else if ( (v5 & 2) != 0 )
    {
      v14 = 0;
    }
    else
    {
      v7 = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180609970, 2, 0LL);
      v8 = DirectUI::Value::GetBool(v7);
      DirectUI::Value::Release(v7);
      v14 = v8;
    }
    *((_DWORD *)this + 67) = 0;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this, FramePersistType, 0, &v13) >= 0 )
    {
      CDUISizerElement::_GetLogicalContainerSize(this, &v17);
      _ReadSizerValuesFromStream(v13, &InitialSize, &v14, &v16, (int *)this + 67, v17);
      ((void (__fastcall *)(struct IStream *))v13->lpVtbl->Release)(v13);
      v2 = InitialSize;
      v6 = v16;
    }
    v10 = (void (__fastcall ***)(_QWORD, int *))*((_QWORD *)this + 366);
    if ( v10 )
      (**v10)(*((_QWORD *)this + 366), &v14);
    if ( (*((_DWORD *)this + 62) & 0x30000) != 0 && (unsigned __int16)*((_DWORD *)this + 62) != 0 )
    {
      v14 = *((_DWORD *)this + 62) & 1;
    }
    else
    {
      v11 = v14;
      if ( *((_DWORD *)this + 71) == 2 )
        v11 = 1;
      v14 = v11;
    }
    CDUISizerElement::_WriteSizeToPropBag(this, v2);
    CDUISizerElement::_WriteVisibleToPropBag(this, v14);
    CDUISizerElement::_WriteMaxxedOutToPropBag(this, v6);
    CDUISizerElement::_WriteLoadedToPropBag(this, 1);
  }
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 68) = 0;
  return 0LL;
}
