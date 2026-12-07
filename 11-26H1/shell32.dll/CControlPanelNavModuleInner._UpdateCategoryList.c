/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 * Callees:
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  __int64 Descendent; // rax
  unsigned __int16 v5; // ax
  HRESULT v6; // ebx
  __int64 Children; // r15
  unsigned int i; // esi
  __int64 v9; // r14
  __int64 v10; // r14
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  ITEMIDLIST *v13; // rax
  ITEMIDLIST *v14; // r14
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rsi
  int v19; // ebx
  __int64 v20; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST v25; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v30[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v31[264]; // [rsp+80h] [rbp-80h] BYREF

  Descendent = *((_QWORD *)this + 38);
  if ( !Descendent )
  {
    v5 = StrToID((__int64)L"CategoryList");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
    *((_QWORD *)this + 38) = Descendent;
  }
  v29 = Descendent;
  v30[0] = 0;
  DirectUI::Element::StartDefer(Descendent, (__int64)v30);
  if ( (unsigned __int8)DirectUI::Element::HasChildren(*((_QWORD *)this + 38)) )
  {
    v6 = 0;
    v24 = 0LL;
    Children = DirectUI::Element::GetChildren(*((_QWORD *)this + 38), (__int64)&v24);
    if ( Children )
    {
      for ( i = 0; i < (*(_DWORD *)Children & 0xFFFFFFFu); ++i )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        {
          v9 = *(_QWORD *)(Children + 8);
        }
        else
        {
          v9 = Children + 8;
        }
        v10 = *(_QWORD *)(v9 + 8LL * i);
        if ( v10 )
        {
          v11 = StrToID((__int64)L"CPLink");
          v12 = DirectUI::Element::FindDescendent(v10, v11);
          if ( v12 )
          {
            LODWORD(pidl) = 0;
            if ( (int)CPL_GetCategoryOfPage(*(const ITEMIDLIST **)(v12 + 224), (enum tagCPCAT *)&pidl) >= 0
              && (_DWORD)pidl == *((_DWORD *)this + 70) )
            {
              *((_QWORD *)this + 39) = v10;
              break;
            }
          }
        }
      }
    }
    if ( v24 )
    {
      DirectUI::Value::Release(v24);
    }
  }
  else
  {
    ppv = 0LL;
    v6 = SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, 0LL);
    if ( v6 >= 0 )
    {
      v13 = ILClone(a2);
      v14 = v13;
      if ( v13 )
      {
        ILRemoveLastID(v13);
        v24 = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               0LL,
               32LL,
               &v24);
        if ( !v6 )
        {
          v25 = 0LL;
          v28 = 0;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v24 + 24LL))(
                     v24,
                     1LL,
                     &v25,
                     &v28) )
          {
            pv = 0LL;
            if ( (int)DisplayNameOfAsString((struct IShellFolder *)ppv, v25, 0, (unsigned __int16 **)&pv) >= 0 )
            {
              v23 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          *((_QWORD *)this + 44),
                          (__int64)L"NavPanelCategoryLink",
                          0LL,
                          *((_QWORD *)this + 38),
                          0LL,
                          (__int64)&v23) >= 0 )
              {
                v15 = StrToID((__int64)L"CPLink");
                v16 = DirectUI::Element::FindDescendent(v23, v15);
                v18 = v16;
                if ( v16
                  && (*(_DWORD *)(v16 + 216) = 1,
                      pidl = 0LL,
                      (int)SHILClone(v14, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0)
                  && (v19 = SHILCombine(pidl, v25, (struct _ITEMIDLIST_ABSOLUTE **)(v18 + 224)), ILFree(pidl), v19 >= 0)
                  && (int)DirectUI::Element::SetContentString(v18, (__int64)pv) >= 0
                  && (int)GetStringProperty(
                            (struct IShellFolder2 *)ppv,
                            (const struct _ITEMID_CHILD *)v25,
                            &PKEY_Comment,
                            v31,
                            0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc(v18, (__int64)v31) >= 0
                  && (int)DirectUI::Element::Add(*((_QWORD *)this + 38), v23) >= 0 )
                {
                  LODWORD(pidl) = 0;
                  if ( (int)CPL_GetCategoryOfPage(*(const ITEMIDLIST **)(v18 + 224), (enum tagCPCAT *)&pidl) >= 0
                    && (_DWORD)pidl == *((_DWORD *)this + 70) )
                  {
                    *((_QWORD *)this + 39) = v23;
                  }
                  v20 = 0LL;
                  v23 = 0LL;
                }
                else
                {
                  v20 = v23;
                }
                if ( v20 )
                {
                  LOBYTE(v17) = 1;
                  DirectUI::Element::Destroy(v20, v17);
                }
              }
              CoTaskMemFree(pv);
            }
            ILFree(v25);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          v6 = 0;
        }
        ILFree(v14);
      }
      else
      {
        v6 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
  return (unsigned int)v6;
}
