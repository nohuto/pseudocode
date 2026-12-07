/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NXZ
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellItemArray@CRegistryVerbArray@@QEAAXPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v4; // rsi
  int *v5; // rax
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  struct IShellItemArray *v9; // rcx
  int v10; // eax
  WCHAR *v11; // rdx
  int v12; // edi
  PVOID ItemPtr; // rax
  struct IShellItemArray *v14; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (CRegistryVerbsContextMenu *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) || !*((_QWORD *)this + 17) )
  {
LABEL_2:
    v5 = *(int **)v4;
    if ( *(_QWORD *)v4 )
    {
      LODWORD(v5) = *v5;
    }
    return a2 >= (unsigned int)v5 ? 0x80004005 : 0;
  }
  v7 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      464LL,
      (__int64)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled((wil::details *)`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( (int)CRegistryVerbsContextMenu::_GetShellItemArray(this, &v14, 0) >= 0 )
    {
      CRegistryVerbArray::SetShellItemArray(v4, v14);
    }
    v9 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->Release)(v9);
    }
  }
  v10 = *((_DWORD *)this + 55) & 4;
  if ( !v10 )
  {
    v10 = IsExplorerModeBrowser(*((_QWORD *)this + 11));
    if ( v10 )
    {
      *((_DWORD *)this + 55) |= 4u;
    }
  }
  v11 = L"Explore open";
  if ( !v10 )
  {
    v11 = (WCHAR *)L"open";
  }
  result = CRegistryVerbArray::GetRegistryVerbs(
             (struct _DSA **)v4,
             a2,
             (struct IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
             *((struct IAssociationElement **)this + 16),
             *((HKEY *)this + 17),
             v11);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)v4 )
    {
      v12 = **(_DWORD **)v4;
      while ( --v12 >= 0 )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(this, v12) )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)v4, v12);
          if ( ItemPtr )
          {
            CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
            DSA_DeleteItem(*(HDSA *)v4, v12);
          }
        }
      }
    }
    goto LABEL_2;
  }
  return result;
}
