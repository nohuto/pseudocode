/*
 * XREFs of ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x180213068
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18020C960 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18020CB50 (-GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CConnectedSearchShellService::_AreQueryParamsSameAsCache(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct INamedPropertyStore *a3,
        char a4)
{
  char v6; // di
  unsigned __int64 v7; // rsi
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  struct INamedPropertyStoreVtbl *v9; // rax
  unsigned __int64 v10; // rsi
  struct INamedPropertyStoreVtbl *v11; // rax
  struct INamedPropertyStoreVtbl *v12; // rax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0;
  if ( a3 )
  {
    v6 = 1;
    v7 = 0LL;
    do
    {
      if ( v7 >= 15 )
        break;
      lpVtbl = a2->lpVtbl;
      propvar1.vt = 0;
      if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))lpVtbl->GetNamedValue)(
             a2,
             off_180682F50[v7],
             &propvar1) >= 0 )
      {
        v9 = a3->lpVtbl;
        propvar2.vt = 0;
        if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v9->GetNamedValue)(
               a3,
               off_180682F50[v7],
               &propvar2) < 0
          || (v6 = 1, PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
        {
          v6 = 0;
        }
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
      ++v7;
    }
    while ( v6 );
    if ( a4 && v6 )
    {
      v10 = 0LL;
      do
      {
        if ( v10 >= 1 )
          break;
        v11 = a2->lpVtbl;
        propvar2.vt = 0;
        if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v11->GetNamedValue)(
               a2,
               off_180682F48[v10],
               &propvar2) >= 0 )
        {
          v12 = a3->lpVtbl;
          propvar1.vt = 0;
          if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v12->GetNamedValue)(
                 a3,
                 off_180682F48[v10],
                 &propvar1) < 0
            || (v6 = 1, PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0)) )
          {
            v6 = 0;
          }
          PropVariantClear(&propvar1);
        }
        PropVariantClear(&propvar2);
        ++v10;
      }
      while ( v6 );
    }
  }
  return v6;
}
