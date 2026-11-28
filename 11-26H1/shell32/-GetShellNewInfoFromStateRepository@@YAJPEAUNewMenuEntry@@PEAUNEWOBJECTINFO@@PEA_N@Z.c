/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18002A478
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18002CC90 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800186F0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x18002A7E8 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z @ 0x1800A0050 (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x180196A10 (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetShellNewInfoFromStateRepository(LPCWSTR *a1, wchar_t *a2, bool *a3)
{
  size_t *v6; // r8
  HRESULT v8; // edi
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // r14
  size_t *v11; // r8
  size_t *v12; // r8
  size_t v13; // r11
  __int64 v14; // rdx
  size_t *v15; // r8
  _WORD *v16; // rax
  int v17; // r14d
  HRESULT ItemTypeTextForNewFile; // eax
  __int64 v19; // rdx
  void *v20; // r11
  unsigned __int64 v21; // r11
  int v22; // eax
  __int64 v23; // rdx
  size_t v24; // [rsp+20h] [rbp-E0h]
  size_t v25; // [rsp+20h] [rbp-E0h]
  size_t v26; // [rsp+20h] [rbp-E0h]
  size_t v27; // [rsp+20h] [rbp-E0h]
  STRSAFE_PCNZWCH pszSrc; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  PCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[3584]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E58h] [rbp+D58h]

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  *a3 = 0;
  if ( !(unsigned int)_IsPermittedNewMenuExtension(*a1) )
    return 0LL;
  v8 = StringCopyWorkerW(a2 + 1508, 0xFFuLL, v6, *a1, v24);
  if ( v8 < 0 )
  {
    v14 = 370LL;
    goto LABEL_8;
  }
  v9 = a1[4];
  if ( v9 )
  {
    v8 = StringCchCopyW(a2 + 988, 0x104uLL, v9);
    if ( v8 < 0 )
    {
      v14 = 375LL;
      goto LABEL_8;
    }
    v8 = StringCchCopyW(a2 + 594, 0x82uLL, a1[5]);
    if ( v8 < 0 )
    {
      v14 = 376LL;
      goto LABEL_8;
    }
    v8 = StringCchCopyW(a2 + 724, v21, a1[6]);
    if ( v8 < 0 )
    {
      v14 = 377LL;
      goto LABEL_8;
    }
    *((_DWORD *)a2 + 492) = *((_DWORD *)a1 + 14);
    *((_DWORD *)a2 + 493) = *((_DWORD *)a1 + 15);
    v10 = a2 + 1248;
  }
  else
  {
    v10 = a2 + 1248;
    v8 = StringCopyWorkerW(a2 + 1248, 0x104uLL, 0LL, a1[2], v25);
    if ( v8 < 0 )
    {
      v14 = 388LL;
      goto LABEL_8;
    }
    v8 = StringCopyWorkerW(a2 + 594, 0x82uLL, v11, a1[8], v26);
    if ( v8 < 0 )
    {
      v14 = 389LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    v8 = StringCopyWorkerW(a2 + 724, v13, v12, a1[3], v27);
    if ( v8 < 0 )
    {
      v14 = 390LL;
      goto LABEL_8;
    }
  }
  pszSrc = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v16 = a1[1];
  if ( v16 && *v16 )
  {
    v29 = -1LL;
    v30 = -1LL;
    v17 = TryDisplayNameAsResource((struct NewMenuEntry *)a1, (unsigned __int16 **)&pszSrc);
    if ( v17 >= 0 )
    {
      if ( !pszSrc )
      {
        ItemTypeTextForNewFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   &pszSrc,
                                   a1[1],
                                   -1LL);
        v17 = ItemTypeTextForNewFile;
        if ( ItemTypeTextForNewFile < 0 )
        {
          v19 = 405LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)ItemTypeTextForNewFile);
          goto LABEL_41;
        }
      }
      goto LABEL_21;
    }
  }
  else
  {
    if ( !a1[4] )
    {
      if ( v10 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszSrc);
        v29 = -1LL;
        v30 = -1LL;
        ItemTypeTextForNewFile = GetItemTypeTextForNewFile(v10, (unsigned __int16 **)&pszSrc);
        v17 = ItemTypeTextForNewFile;
        if ( ItemTypeTextForNewFile < 0 )
        {
          v19 = 423LL;
          goto LABEL_40;
        }
      }
LABEL_21:
      ItemTypeTextForNewFile = StringCopyWorkerW(a2 + 10, 0x40uLL, v15, pszSrc, v25);
      v17 = ItemTypeTextForNewFile;
      if ( ItemTypeTextForNewFile >= 0 )
      {
        *a3 = 1;
        if ( v20 )
          CoTaskMemFree(v20);
        return 0LL;
      }
      v19 = 426LL;
      goto LABEL_40;
    }
    pszPath = 0LL;
    v22 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            (char *)&pszPath,
            L"foo%s",
            *a1);
    v17 = v22;
    if ( v22 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszSrc);
      v29 = -1LL;
      v30 = -1LL;
      v22 = GetItemTypeTextForNewFile(pszPath, (unsigned __int16 **)&pszSrc);
      v17 = v22;
      if ( v22 >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
        goto LABEL_21;
      }
      v23 = 419LL;
    }
    else
    {
      v23 = 418LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
  }
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszSrc);
  return (unsigned int)v17;
}
