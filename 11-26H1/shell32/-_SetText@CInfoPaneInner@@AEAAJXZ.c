/*
 * XREFs of ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x18016E570
 * Callers:
 *     ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ @ 0x18016E4D0 (-LayoutInitialized@CInfoPaneInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ @ 0x180239000 (-OnContentsChanged@CInfoPaneInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x1803A8A54 (-_EnsureLayout@CInfoPaneInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInfoPaneInner::_SetText(CInfoPaneInner *this)
{
  IUnknown *v2; // rcx
  int v4; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rdi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // r14
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v15; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  v2 = (IUnknown *)*((_QWORD *)this + 27);
  v15 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    v13 = 0LL;
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
           &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 24LL))(v13, &pv);
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 32LL))(v13, &v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (pv || v15) && (int)CInfoPaneInner::_EnsureLayout(this) >= 0 )
  {
    v4 = 0;
    v5 = StrToID(L"InfoPaneTitle");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        DirectUI::Element::SetAccessible(v7, 1);
        DirectUI::Element::SetAccRole(v7, 41);
        DirectUI::Element::RemoveLocalValue(
          v7,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        v4 = 1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0);
      }
    }
    v8 = StrToID(L"InfoPaneDescription");
    v9 = DirectUI::Element::FindDescendent(this, v8);
    v10 = StrToID(L"InfoPaneDescriptionContainer");
    v11 = DirectUI::Element::FindDescendent(this, v10);
    v12 = v11;
    if ( v9 )
    {
      if ( v15 )
      {
        DirectUI::Element::SetContentString(v9, (const unsigned __int16 *)v15);
        DirectUI::Element::SetAccessible(v9, 1);
        DirectUI::Element::SetAccRole(v9, 41);
        DirectUI::Element::RemoveLocalValue(
          v12,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(
          v9,
          (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CInfoPaneInner::_LinkNotifyHandler,
          this);
        goto LABEL_10;
      }
      DirectUI::Element::SetHeight(v11, 0);
    }
    if ( v4 )
    {
LABEL_10:
      DirectUI::Element::RemoveLocalValue(
        this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
      DirectUI::Element::RemoveLocalValue(
        this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
      goto LABEL_8;
    }
  }
  DirectUI::Element::SetHeight(this, 0);
  DirectUI::Element::SetLayoutPos(this, -3);
LABEL_8:
  CoTaskMemFree(pv);
  CoTaskMemFree(v15);
  return 0LL;
}
