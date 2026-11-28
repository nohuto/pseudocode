/*
 * XREFs of ?LimitEditBoxInput@UIInputLimitedEditBoxHost@@QEAAJPEBGW4EDIT_BOX_LIMIT_TYPE@@@Z @ 0x18043B96C
 * Callers:
 *     ?SetFileNameRestrictions@CSaveActionBar@@UEAAJPEBG0@Z @ 0x180433790 (-SetFileNameRestrictions@CSaveActionBar@@UEAAJPEBG0@Z.c)
 *     ?SetFolderNameRestrictions@CSaveActionBar@@UEAAJPEBG0@Z @ 0x180433A40 (-SetFolderNameRestrictions@CSaveActionBar@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_FilterStringContents@UIInputLimitedEditBoxHost@@AEAAJPEA_N@Z @ 0x18043BE54 (-_FilterStringContents@UIInputLimitedEditBoxHost@@AEAAJPEA_N@Z.c)
 *     ?_SetInlineErrorVisible@UIInputLimitedEditBoxHost@@AEAAJ_N@Z @ 0x18043C024 (-_SetInlineErrorVisible@UIInputLimitedEditBoxHost@@AEAAJ_N@Z.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UIInputLimitedEditBoxHost::LimitEditBoxInput(__int64 a1, const unsigned __int16 *a2, int a3)
{
  int v6; // ebx
  unsigned __int16 **v7; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  BOOL v10; // edi
  const WCHAR *v11; // rbx
  __int64 v12; // r9
  char v13; // dl
  _QWORD v15[3]; // [rsp+28h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp+30h] BYREF

  if ( !*(_QWORD *)(a1 + 208) || !*(_QWORD *)(a1 + 240) )
    return (unsigned int)-2147467259;
  v6 = 0;
  v7 = (unsigned __int16 **)(a1 + 256);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1 + 256);
  *(_BYTE *)(a1 + 280) = 0;
  if ( a3 == 2 )
  {
    v13 = 0;
    goto LABEL_20;
  }
  *(_DWORD *)(a1 + 248) = a3;
  v8 = -1LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         v7,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    do
      ++v8;
    while ( a2[v8] );
    v9 = 0LL;
    do
    {
      if ( v9 >= v8 )
        break;
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             v15,
             L"%c ",
             a2[v9++]);
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 248) != 0;
      hMem = 0LL;
      v11 = &pszStr1;
      if ( v15[0] )
        v11 = (const WCHAR *)v15[0];
      LocalFree(0LL);
      v6 = ConstructStringFromCurrentDll(&hMem, (unsigned int)(v10 + 1052), v11, v12);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 240), (const unsigned __int16 *)hMem);
        if ( v6 >= 0 )
          *(_BYTE *)(a1 + 280) = 1;
      }
      LocalFree(hMem);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  }
  LOBYTE(hMem) = 0;
  if ( (int)UIInputLimitedEditBoxHost::_FilterStringContents((UIInputLimitedEditBoxHost *)a1, (bool *)&hMem) >= 0 )
  {
    v13 = (char)hMem;
LABEL_20:
    UIInputLimitedEditBoxHost::_SetInlineErrorVisible((UIInputLimitedEditBoxHost *)a1, v13);
  }
  return (unsigned int)v6;
}
