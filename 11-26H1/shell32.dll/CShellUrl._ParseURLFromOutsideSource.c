/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_RegisterUIWindow
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        char a2,
        char a3,
        unsigned __int16 *a4,
        unsigned __int16 *pszUrl,
        DWORD *pcchCanonicalized)
{
  int CanContinue; // ebx
  struct IBindCtx *v11; // rcx
  IBindCtx *v12; // rdi
  HWND v13; // rdx
  HWND v14; // rdx
  IBindCtx *v15; // rcx
  _QWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  IBindCtx *v18; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-18h] BYREF
  IBindCtx *pbc; // [rsp+60h] [rbp-10h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4, a2, *pcchCanonicalized, pszUrl);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW(pszUrl, pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, pszUrl, 2);
        Str_SetPtrW((LPWSTR *)(a1 + 24), pszUrl);
        v18 = 0LL;
        v12 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v17[1] = 0LL;
          v17[0] = L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(v11, (const struct BINDCTX_PARAM *)v17, 1u, &v18);
          v12 = v18;
        }
        v13 = *(HWND *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow(v12, v13, &pbc);
        ppidl = 0LL;
        CanContinue = SHParseDisplayName(pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0
          || (a3 & 2) != 0
          && (v14 = *(HWND *)(a1 + 88),
              v18 = 0LL,
              BindCtx_RegisterUIWindow(0LL, v14, &v18),
              CanContinue = SHParseDisplayName(pszUrl, v18, &ppidl, 0, 0LL),
              SafeRelease<IUpdatableItemSet>((IUnknown *)&v18),
              CanContinue >= 0) )
        {
          CShellUrl::_SetPidl((CShellUrl *)a1, ppidl);
          ILFree(ppidl);
        }
        if ( v12 )
        {
          ((void (__fastcall *)(IBindCtx *))v12->lpVtbl->Release)(v12);
        }
        v15 = pbc;
        pbc = 0LL;
        if ( v15 )
        {
          ((void (__fastcall *)(IBindCtx *))v15->lpVtbl->Release)(v15);
        }
      }
    }
  }
  return (unsigned int)CanContinue;
}
