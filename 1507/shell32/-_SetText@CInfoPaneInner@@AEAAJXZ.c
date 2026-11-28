/*
 * XREFs of ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x180095620
 * Callers:
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ @ 0x18001F010 (-OnContentsChanged@CInfoPaneInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ @ 0x180095730 (-LayoutInitialized@CInfoPaneInner@@UEAAJXZ.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081CC0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x1803E02F0 (-_EnsureLayout@CInfoPaneInner@@AEAAJXZ.c)
 */

__int64 __fastcall CInfoPaneInner::_SetText(IUnknown **this)
{
  __int64 (__fastcall *v2)(CDefView *, const struct _GUID *, struct IShellItemArray **); // rdi
  int Folder; // eax
  int v4; // edi
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v9; // rdx
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // r14
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID v18; // [rsp+28h] [rbp-28h] BYREF
  void *v19; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  v18 = 0LL;
  if ( IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    v2 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, struct IShellItemArray **))(*(_QWORD *)ppvOut + 40LL);
    if ( v2 == CDefView::GetFolder )
      Folder = CDefView::GetFolder(
                 (CDefView *)ppvOut,
                 &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
                 (struct IShellItemArray **)&v19);
    else
      Folder = v2((CDefView *)ppvOut, &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2, (struct IShellItemArray **)&v19);
    if ( Folder >= 0 )
    {
      (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v19 + 24LL))(v19, &pv);
      (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v19 + 32LL))(v19, &v18);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v4 = 0;
  if ( (pv || v18) && (int)CInfoPaneInner::_EnsureLayout((CInfoPaneInner *)this) >= 0 )
  {
    v7 = StrToID(L"InfoPaneTitle", v6);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
    v10 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        DirectUI::Element::SetAccessible(v10, 1);
        DirectUI::Element::SetAccRole(v10, 41);
        DirectUI::Element::RemoveLocalValue(
          v10,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        v4 = 1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0);
      }
    }
    v11 = StrToID(L"InfoPaneDescription", v9);
    v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    v14 = StrToID(L"InfoPaneDescriptionContainer", v13);
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
    v16 = v15;
    if ( v12 )
    {
      if ( v18 )
      {
        DirectUI::Element::SetContentString(v12, (const unsigned __int16 *)v18);
        DirectUI::Element::SetAccessible(v12, 1);
        DirectUI::Element::SetAccRole(v12, 41);
        DirectUI::Element::RemoveLocalValue(
          v16,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(
          v12,
          (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CInfoPaneInner::_LinkNotifyHandler,
          this);
LABEL_22:
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
        goto LABEL_10;
      }
      DirectUI::Element::SetHeight(v15, 0);
    }
    if ( v4 )
      goto LABEL_22;
  }
  DirectUI::Element::SetHeight((DirectUI::Element *)this, 0);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
LABEL_10:
  CoTaskMemFree(pv);
  CoTaskMemFree(v18);
  return 0LL;
}
