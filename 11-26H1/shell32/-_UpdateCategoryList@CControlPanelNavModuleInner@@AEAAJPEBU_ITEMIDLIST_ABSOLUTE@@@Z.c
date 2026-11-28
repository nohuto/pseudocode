/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A81DC
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1803A6920 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180081238 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E7884 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18037161C (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  HRESULT v6; // ebx
  __int64 Children; // r15
  unsigned int i; // esi
  __int64 v9; // r14
  DirectUI::Element *v10; // r14
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  ITEMIDLIST *v13; // rax
  ITEMIDLIST *v14; // r14
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  const ITEMIDLIST **v17; // rsi
  int v18; // ebx
  DirectUI::Element *v19; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  struct DirectUI::Element *v22; // [rsp+38h] [rbp-C8h] BYREF
  DirectUI::Value *v23; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST v24; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  DirectUI::Element *v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v29[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v30[264]; // [rsp+80h] [rbp-80h] BYREF

  Descendent = (DirectUI::Element *)*((_QWORD *)this + 38);
  if ( !Descendent )
  {
    v5 = StrToID(L"CategoryList");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    *((_QWORD *)this + 38) = Descendent;
  }
  v28 = Descendent;
  v29[0] = 0;
  DirectUI::Element::StartDefer(Descendent, v29);
  if ( DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 38)) )
  {
    v6 = 0;
    v23 = 0LL;
    Children = DirectUI::Element::GetChildren(*((_QWORD *)this + 38), &v23);
    if ( Children )
    {
      for ( i = 0; i < (*(_DWORD *)Children & 0xFFFFFFFu); ++i )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v9 = *(_QWORD *)(Children + 8);
        else
          v9 = Children + 8;
        v10 = *(DirectUI::Element **)(v9 + 8LL * i);
        if ( v10 )
        {
          v11 = StrToID(L"CPLink");
          v12 = DirectUI::Element::FindDescendent(v10, v11);
          if ( v12 )
          {
            LODWORD(pidl) = 0;
            if ( (int)CPL_GetCategoryOfPage(*((const ITEMIDLIST **)v12 + 28), (enum tagCPCAT *)&pidl) >= 0
              && (_DWORD)pidl == *((_DWORD *)this + 70) )
            {
              *((_QWORD *)this + 39) = v10;
              break;
            }
          }
        }
      }
    }
    if ( v23 )
      DirectUI::Value::Release(v23);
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
        v23 = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, DirectUI::Value **))(*(_QWORD *)ppv + 32LL))(
               ppv,
               0LL,
               32LL,
               &v23);
        if ( !v6 )
        {
          v24 = 0LL;
          v27 = 0;
          while ( !(*(unsigned int (__fastcall **)(DirectUI::Value *, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v23 + 24LL))(
                     v23,
                     1LL,
                     &v24,
                     &v27) )
          {
            pv = 0LL;
            if ( (int)DisplayNameOfAsString((struct IShellFolder *)ppv, v24, 0, (unsigned __int16 **)&pv) >= 0 )
            {
              v22 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          *((DirectUI::DUIXmlParser **)this + 44),
                          L"NavPanelCategoryLink",
                          0LL,
                          *((struct DirectUI::Element **)this + 38),
                          0LL,
                          &v22) >= 0 )
              {
                v15 = StrToID(L"CPLink");
                v16 = DirectUI::Element::FindDescendent(v22, v15);
                v17 = (const ITEMIDLIST **)v16;
                if ( v16
                  && (*((_DWORD *)v16 + 54) = 1,
                      pidl = 0LL,
                      (int)SHILClone(v14, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0)
                  && (v18 = SHILCombine(pidl, v24, (struct _ITEMIDLIST_ABSOLUTE **)v17 + 28), ILFree(pidl), v18 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v17, (const unsigned __int16 *)pv) >= 0
                  && (int)GetStringProperty(
                            (struct IShellFolder2 *)ppv,
                            (const struct _ITEMID_CHILD *)v24,
                            &PKEY_Comment,
                            v30,
                            0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v17, v30) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 38), v22) >= 0 )
                {
                  LODWORD(pidl) = 0;
                  if ( (int)CPL_GetCategoryOfPage(v17[28], (enum tagCPCAT *)&pidl) >= 0
                    && (_DWORD)pidl == *((_DWORD *)this + 70) )
                  {
                    *((_QWORD *)this + 39) = v22;
                  }
                  v19 = 0LL;
                  v22 = 0LL;
                }
                else
                {
                  v19 = v22;
                }
                if ( v19 )
                  DirectUI::Element::Destroy(v19, 1);
              }
              CoTaskMemFree(pv);
            }
            ILFree(v24);
          }
          (*(void (__fastcall **)(DirectUI::Value *))(*(_QWORD *)v23 + 16LL))(v23);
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
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
  return (unsigned int)v6;
}
