/*
 * XREFs of ?_SetText@CInfoPaneInner@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ
 * Callees:
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInfoPaneInner::_SetText(CInfoPaneInner *this)
{
  IUnknown *v2; // rcx
  int v4; // esi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  __int64 v10; // rdi
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v17; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  v2 = (IUnknown *)*((_QWORD *)this + 27);
  v17 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    v15 = 0LL;
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
           &v15) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, &pv);
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 32LL))(v15, &v17);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (pv || v17) && (int)CInfoPaneInner::_EnsureLayout(this) >= 0 )
  {
    v4 = 0;
    v5 = StrToID((__int64)L"InfoPaneTitle");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
    v7 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (__int64)pv);
        LOBYTE(v8) = 1;
        DirectUI::Element::SetAccessible(v7, v8);
        DirectUI::Element::SetAccRole(v7, 41LL);
        DirectUI::Element::RemoveLocalValue(v7, (__int64)DirectUI::Element::HeightProp);
        v4 = 1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0LL);
      }
    }
    v9 = StrToID((__int64)L"InfoPaneDescription");
    v10 = DirectUI::Element::FindDescendent((__int64)this, v9);
    v11 = StrToID((__int64)L"InfoPaneDescriptionContainer");
    v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
    v13 = v12;
    if ( v10 )
    {
      if ( v17 )
      {
        DirectUI::Element::SetContentString(v10, (__int64)v17);
        LOBYTE(v14) = 1;
        DirectUI::Element::SetAccessible(v10, v14);
        DirectUI::Element::SetAccRole(v10, 41LL);
        DirectUI::Element::RemoveLocalValue(v13, (__int64)DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(v10, (__int64)CInfoPaneInner::_LinkNotifyHandler, (__int64)this);
        goto LABEL_10;
      }
      DirectUI::Element::SetHeight(v12, 0LL);
    }
    if ( v4 )
    {
LABEL_10:
      DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::HeightProp);
      DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::LayoutPosProp);
      goto LABEL_8;
    }
  }
  DirectUI::Element::SetHeight((__int64)this, 0LL);
  DirectUI::Element::SetLayoutPos((__int64)this, 4294967293LL);
LABEL_8:
  CoTaskMemFree(pv);
  CoTaskMemFree(v17);
  return 0LL;
}
