/*
 * XREFs of ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009A830
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18009A990 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x18009AB80 (BindCtx_AddObjectParam_1.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::_ParseNameWithRestriction(
        CCDBurnFolder *this,
        const unsigned __int16 *a2,
        __int64 **a3,
        HWND a4,
        struct IBindCtx *a5,
        const unsigned __int16 *a6,
        struct _ITEMID_CHILD **a7)
{
  HRESULT v9; // ebx
  __int64 *v11; // rcx
  LPBC v12; // r8
  __int64 v13; // rax
  int v14; // eax
  LPBC ppbc; // [rsp+40h] [rbp-48h] BYREF
  struct _ITEMID_CHILD *v16; // [rsp+48h] [rbp-40h] BYREF

  ppbc = a5;
  *a7 = 0LL;
  if ( a5 )
  {
    ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *))a5->lpVtbl->AddRef)(a5, a2);
  }
  else
  {
    v9 = CreateBindCtx(0, &ppbc);
    if ( v9 < 0 )
      return (unsigned int)v9;
  }
  v9 = BindCtx_AddObjectParam_1(ppbc);
  if ( v9 < 0 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
  }
  else
  {
    v11 = *a3;
    v12 = ppbc;
    *a7 = 0LL;
    v13 = *v11;
    v16 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, HWND, LPBC, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))(v13 + 24))(
            v11,
            a4,
            v12,
            a6,
            0LL,
            &v16,
            0LL);
    v9 = v14;
    if ( v14 < 0 )
    {
      if ( v14 == -2147023728 )
        v9 = -2147024894;
    }
    else
    {
      *a7 = v16;
    }
    if ( a5 )
      ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a5->lpVtbl->RevokeObjectParam)(
        a5,
        L"Don't Force Create");
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v9;
}
