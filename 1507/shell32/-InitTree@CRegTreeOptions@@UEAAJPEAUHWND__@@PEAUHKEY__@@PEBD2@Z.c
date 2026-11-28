/*
 * XREFs of ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1802F8A90
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_Destroy @ 0x18000AEA0 (ImageList_Destroy.c)
 *     SetWindowSubclass @ 0x180061678 (SetWindowSubclass.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z @ 0x1802F65C4 (--$Make@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collection.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1802F796C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8E34 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x1802FABC8 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 */

__int64 __fastcall CRegTreeOptions::InitTree(CRegTreeOptions *this, HWND a2, HKEY a3, const char *a4, PCSTR pszSrc)
{
  struct _IMAGELIST *v8; // rax
  HUSKEY phNewUSKey; // [rsp+38h] [rbp-1080h] BYREF
  __int64 v11; // [rsp+40h] [rbp-1078h] BYREF
  WCHAR pwszDst[2088]; // [rsp+50h] [rbp-1068h] BYREF

  if ( !a3 || !a4 )
    return 2147942487LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 2084);
    g_pfn_Str_SetPtrW((LPWSTR *)this + 5, pwszDst);
  }
  *((_QWORD *)this + 4) = a2;
  SHSetWindowBits(a2, 4294967280LL, 256LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::permission>(&v11);
  if ( v11 )
    *((_QWORD *)this + 6) = v11;
  SetWindowSubclass(*((HWND *)this + 4), CRegTreeOptions::s_TreeViewSubclassWndProc, 0LL, (DWORD_PTR)this);
  CRegTreeOptions::CreateStandardImageList(this);
  v8 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 4), 0x1109u, 0LL, *((_QWORD *)this + 7));
  if ( v8 )
    ImageList_Destroy(v8);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapCount", (HANDLE)5);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr", &unk_180694EF8);
  if ( !SHRegOpenUSKeyA(a4, 8u, 0LL, &phNewUSKey, 0) )
  {
    CRegTreeOptions::_RegEnumTree(this, phNewUSKey, 0LL, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL);
    SHRegCloseUSKey(phNewUSKey);
  }
  return 0LL;
}
