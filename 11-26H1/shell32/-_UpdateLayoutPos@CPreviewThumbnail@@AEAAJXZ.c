/*
 * XREFs of ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x1800C69A0
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x1800C6450 (-LayoutInitialized@CPreviewThumbnail@@UEAAJXZ.c)
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x1801520E0 (-Notify@CPreviewThumbnail@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x1800C6B78 (-GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x1800C73BC (-GetVertical@CPreviewThumbnail@@QEAA_NXZ.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x1800C7418 (-GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewThumbnail::_UpdateLayoutPos(IUnknown **this)
{
  HRESULT v2; // esi
  BOOL v3; // edi
  DirectUI::Value *v4; // rbp
  const WCHAR *String; // rax
  int MaxThumbSize; // ebp
  int FixedThumbSize; // eax
  int v8; // edx
  DirectUI::Element *v9; // rcx
  const struct DirectUI::PropertyInfo *(*v10)(void); // rdx
  int v12; // eax
  int v13; // eax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  BOOL value; // [rsp+28h] [rbp-40h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(
         this[27],
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v4 = DirectUI::Element::GetValue((DirectUI::Element *)this, CPreviewThumbnail::HidePropertyProp, 2, 0LL);
    String = DirectUI::Value::GetString(v4);
    if ( String )
    {
      value = 0;
      if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, String, &value) >= 0 )
        v3 = value;
    }
    DirectUI::Value::Release(v4);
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
        v9 = (DirectUI::Element *)this;
        if ( MaxThumbSize != -1 )
        {
          if ( CPreviewThumbnail::GetVertical((CPreviewThumbnail *)this) )
          {
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 1);
            v12 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
            DirectUI::Element::SetWidth((DirectUI::Element *)this, v12);
            v10 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
            goto LABEL_9;
          }
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 0);
          v13 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
          DirectUI::Element::SetHeight((DirectUI::Element *)this, v13);
LABEL_8:
          v10 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
LABEL_9:
          DirectUI::Element::RemoveLocalValue((DirectUI::Element *)this, v10);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          return (unsigned int)v2;
        }
        v8 = 4;
LABEL_7:
        DirectUI::Element::SetLayoutPos(v9, v8);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        goto LABEL_8;
      }
      v8 = 1;
    }
    v9 = (DirectUI::Element *)this;
    goto LABEL_7;
  }
  return (unsigned int)v2;
}
