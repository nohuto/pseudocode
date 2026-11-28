/*
 * XREFs of ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18001F980
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x18001F950 (-LayoutInitialized@CPreviewThumbnail@@UEAAJXZ.c)
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x18001FAC0 (-Notify@CPreviewThumbnail@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x18001FB18 (-GetVertical@CPreviewThumbnail@@QEAA_NXZ.c)
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18001FB60 (-GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x18001FBA8 (-GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18001FBE0 (-GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180069180 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnail::_UpdateLayoutPos(IUnknown **this)
{
  HRESULT Service; // ebp
  BOOL v3; // edi
  const WCHAR *HideProperty; // rax
  int MaxThumbSize; // esi
  int FixedThumbSize; // eax
  DirectUI::Element *v7; // rcx
  int v8; // edx
  const struct DirectUI::PropertyInfo *(*v9)(void); // rdx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  int v12; // eax
  int v13; // eax
  struct DirectUI::Value *v14; // [rsp+20h] [rbp-28h] BYREF
  IPropertyBag *propBag; // [rsp+28h] [rbp-20h] BYREF
  BOOL value; // [rsp+30h] [rbp-18h] BYREF

  Service = IUnknown_QueryService(
              this[26],
              (const GUID *const)&SID_PerLayoutPropertyBag,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              (void **)&propBag);
  if ( Service >= 0 )
  {
    v3 = 0;
    HideProperty = CPreviewThumbnail::GetHideProperty((CPreviewThumbnail *)this, &v14);
    if ( HideProperty && PSPropertyBag_ReadBOOL(propBag, HideProperty, &value) >= 0 )
      v3 = value;
    DirectUI::Value::Release(v14);
    MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
    FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize((CPreviewThumbnail *)this);
    if ( v3 )
    {
      v8 = -3;
    }
    else
    {
      if ( FixedThumbSize == -1 )
      {
        v7 = (DirectUI::Element *)this;
        if ( MaxThumbSize != -1 )
        {
          if ( CPreviewThumbnail::GetVertical((CPreviewThumbnail *)this) )
          {
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 1);
            v12 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
            DirectUI::Element::SetWidth((DirectUI::Element *)this, v12);
            v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
LABEL_11:
            DirectUI::Element::RemoveLocalValue((DirectUI::Element *)this, v9);
            Release = propBag->lpVtbl->Release;
            if ( (char *)Release == (char *)CCallbackPropertyBag::Release )
              CCallbackPropertyBag::Release((CCallbackPropertyBag *)propBag);
            else
              ((void (__fastcall *)(IPropertyBag *))Release)(propBag);
            return (unsigned int)Service;
          }
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 0);
          v13 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
          DirectUI::Element::SetHeight((DirectUI::Element *)this, v13);
LABEL_10:
          v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          goto LABEL_11;
        }
        v8 = 4;
LABEL_9:
        DirectUI::Element::SetLayoutPos(v7, v8);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        goto LABEL_10;
      }
      v8 = 1;
    }
    v7 = (DirectUI::Element *)this;
    goto LABEL_9;
  }
  return (unsigned int)Service;
}
