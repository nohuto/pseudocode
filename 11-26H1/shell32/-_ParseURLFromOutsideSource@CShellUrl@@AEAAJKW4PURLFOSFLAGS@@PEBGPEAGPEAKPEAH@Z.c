/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x180097D34
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     BindCtx_RegisterUIWindow @ 0x180097F08 (BindCtx_RegisterUIWindow.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180097F80 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x18011BBE0 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x18023FE8C (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046CA30 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        unsigned int a2,
        char a3,
        const unsigned __int16 *a4,
        unsigned __int16 *pszUrl,
        unsigned int *pcchCanonicalized)
{
  HRESULT CanContinue; // ebx
  struct IBindCtx *v11; // rcx
  IBindCtx *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  IBindCtx *v15; // rcx
  int *psfgaoOut; // [rsp+20h] [rbp-50h]
  int *v18; // [rsp+28h] [rbp-48h]
  struct ISearchContext *v19; // [rsp+30h] [rbp-40h]
  _QWORD v20[2]; // [rsp+40h] [rbp-30h] BYREF
  IBindCtx *v21; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-18h] BYREF
  IBindCtx *pbc; // [rsp+60h] [rbp-10h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4, a2, *pcchCanonicalized, pszUrl, psfgaoOut, v18, v19);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW(pszUrl, pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, pszUrl, 2u);
        Str_SetPtrW((LPWSTR *)(a1 + 24), pszUrl);
        v21 = 0LL;
        v12 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v20[1] = 0LL;
          v20[0] = L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(v11, (const struct BINDCTX_PARAM *)v20, 1u, &v21);
          v12 = v21;
        }
        v13 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow(v12, v13, &pbc);
        ppidl = 0LL;
        CanContinue = SHParseDisplayName(pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0
          || (a3 & 2) != 0
          && (v14 = *(_QWORD *)(a1 + 88),
              v21 = 0LL,
              BindCtx_RegisterUIWindow(0LL, v14, &v21),
              CanContinue = SHParseDisplayName(pszUrl, v21, &ppidl, 0, 0LL),
              SafeRelease<IUpdatableItemSet>((__int64 *)&v21),
              CanContinue >= 0) )
        {
          CShellUrl::_SetPidl((CShellUrl *)a1, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          ILFree(ppidl);
        }
        if ( v12 )
          ((void (__fastcall *)(IBindCtx *))v12->lpVtbl->Release)(v12);
        v15 = pbc;
        pbc = 0LL;
        if ( v15 )
          ((void (__fastcall *)(IBindCtx *))v15->lpVtbl->Release)(v15);
      }
    }
  }
  return (unsigned int)CanContinue;
}
