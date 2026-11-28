/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180388E10
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180387700 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     DisplayNameOfAsString @ 0x18010A79C (DisplayNameOfAsString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18012A920 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHILCloneParent @ 0x1804F5ED8 (SHILCloneParent.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  HRESULT v7; // r14d
  _DWORD *Children; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rbx
  int v11; // ecx
  __int64 v12; // rdi
  _DWORD *v13; // r15
  DirectUI::Element *v14; // r15
  unsigned __int16 v15; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v17; // r9
  DirectUI::DUIXmlParser *v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  const ITEMIDLIST **v22; // rdi
  struct _ITEMIDLIST_RELATIVE *v23; // rcx
  int v24; // ebx
  DirectUI::Element *v25; // rcx
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v30; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v32; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  DirectUI::Element *v35; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-88h] BYREF
  char v37[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v38[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( !*((_QWORD *)this + 37) )
  {
    v4 = StrToID(L"CategoryList", a2);
    *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(this, v4);
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this + 37);
  v36 = 0;
  v35 = v5;
  DirectUI::Element::StartDefer(v5, &v36);
  if ( DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 37)) )
  {
    v6 = *((_QWORD *)this + 37);
    v7 = 0;
    Src = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &Src);
    v10 = Children;
    if ( Children )
    {
      v11 = *Children;
      v12 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v13 = (v11 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v10 + 1) : v10 + 2;
          v14 = *(DirectUI::Element **)&v13[2 * v12];
          if ( v14 )
          {
            v15 = StrToID(L"CPLink", v9);
            Descendent = DirectUI::Element::FindDescendent(v14, v15);
            if ( Descendent )
            {
              if ( (int)CPL_GetCategoryOfPage(*((const ITEMIDLIST **)Descendent + 27), (enum tagCPCAT *)&v27) >= 0
                && v27 == *((_DWORD *)this + 68) )
              {
                break;
              }
            }
          }
          v11 = *v10;
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= (*v10 & 0xFFFFFFFu) )
            goto LABEL_16;
        }
        *((_QWORD *)this + 38) = v14;
      }
    }
LABEL_16:
    if ( Src )
      DirectUI::Value::Release(Src);
  }
  else
  {
    Src = 0LL;
    v7 = SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, 0LL);
    if ( v7 >= 0 )
    {
      v7 = SHILCloneParent(a2, &Src);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               0LL,
               32LL,
               &v34);
        if ( !v7 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, char *))(*(_QWORD *)v34 + 24LL))(
                     v34,
                     1LL,
                     &v32,
                     v37) )
          {
            if ( (int)DisplayNameOfAsString((IShellFolder *)ppv, (const ITEMIDLIST *)v32, 0, (LPWSTR *)&v33) >= 0 )
            {
              v17 = (struct DirectUI::Element *)*((_QWORD *)this + 37);
              v18 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 43);
              v30 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v18, L"NavPanelCategoryLink", 0LL, v17, 0LL, &v30) >= 0 )
              {
                v20 = StrToID(L"CPLink", v19);
                v21 = DirectUI::Element::FindDescendent(v30, v20);
                v22 = (const ITEMIDLIST **)v21;
                if ( v21
                  && (v23 = Src, *((_DWORD *)v21 + 52) = 1,
                                 (int)SHILClone(v23, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0)
                  && (v24 = SHILCombine(
                              (const ITEMIDLIST *)pv,
                              (const ITEMIDLIST *)v32,
                              (struct _ITEMIDLIST_ABSOLUTE **)v22 + 27),
                      CoTaskMemFree(pv),
                      v24 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v22, (const unsigned __int16 *)v33) >= 0
                  && (int)GetStringProperty((CControlPanelCategoryFolder *)ppv, v32, &PKEY_Comment, v38, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v22, v38) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 37), v30) >= 0 )
                {
                  if ( (int)CPL_GetCategoryOfPage(v22[27], (enum tagCPCAT *)&v27) >= 0 && v27 == *((_DWORD *)this + 68) )
                    *((_QWORD *)this + 38) = v30;
                  v25 = 0LL;
                  v30 = 0LL;
                }
                else
                {
                  v25 = v30;
                }
                if ( v25 )
                  DirectUI::Element::Destroy(v25, 1);
              }
              CoTaskMemFree(v33);
            }
            CoTaskMemFree(v32);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
          v7 = 0;
        }
        CoTaskMemFree(Src);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v35);
  return (unsigned int)v7;
}
