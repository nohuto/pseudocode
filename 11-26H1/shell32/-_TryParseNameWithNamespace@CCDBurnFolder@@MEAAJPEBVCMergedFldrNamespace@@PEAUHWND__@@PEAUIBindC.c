/*
 * XREFs of ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18009A990
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009A830 (-_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBi.c)
 *     BindCtx_AddObjectParam_1 @ 0x18009AB80 (BindCtx_AddObjectParam_1.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x18009AE34 (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18009AF10 (-_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::_TryParseNameWithNamespace(
        CCDBurnFolder *this,
        const struct CMergedFldrNamespace *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v10; // rax
  const unsigned __int16 *v11; // rdx
  CCDBurnFolder *v12; // rcx
  int v13; // edi
  void (*Release)(void); // rax
  __int64 *v15; // rcx
  LPBC v16; // r8
  __int64 v17; // rax
  int v18; // eax
  LPBC ppbc; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *v21; // [rsp+48h] [rbp-18h] BYREF

  *a6 = 0LL;
  v10 = *((_QWORD *)a2 + 1) - *(_QWORD *)&CLSID_CDBurn.Data1;
  if ( !v10 )
    v10 = *((_QWORD *)a2 + 2) - *(_QWORD *)CLSID_CDBurn.Data4;
  if ( v10 )
  {
    ppbc = 0LL;
    if ( !(unsigned int)CCDBurnFolder::_RevokeSimpleParseBindCtx(this, a4, (struct IFileSystemBindData **)&ppbc) )
      return (unsigned int)CMergedFolder::_TryParseNameWithNamespace(this, a2, a3, a4, a5, a6);
    v13 = CCDBurnFolder::_ParseNameWithRestriction(v12, v11, (__int64 **)a2, a3, a4, a5, a6);
    ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, LPBC))a4->lpVtbl->RegisterObjectParam)(
      a4,
      L"File System Bind Data",
      ppbc);
    Release = (void (*)(void))ppbc->lpVtbl->Release;
  }
  else
  {
    ppbc = a4;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a4->lpVtbl->AddRef)(a4);
    }
    else
    {
      v13 = CreateBindCtx(0, &ppbc);
      if ( v13 < 0 )
        return (unsigned int)v13;
    }
    v13 = BindCtx_AddObjectParam_1(ppbc);
    if ( v13 < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
      return (unsigned int)v13;
    }
    v15 = *(__int64 **)a2;
    v16 = ppbc;
    *a6 = 0LL;
    v17 = *v15;
    v21 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64 *, HWND, LPBC, unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))(v17 + 24))(
            v15,
            a3,
            v16,
            a5,
            0LL,
            &v21,
            0LL);
    v13 = v18;
    if ( v18 < 0 )
    {
      if ( v18 == -2147023728 )
        v13 = -2147024894;
    }
    else
    {
      *a6 = v21;
    }
    if ( a4 )
      ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a4->lpVtbl->RevokeObjectParam)(
        a4,
        L"Don't Force Create");
    Release = (void (*)(void))ppbc->lpVtbl->Release;
  }
  Release();
  return (unsigned int)v13;
}
