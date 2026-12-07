/*
 * XREFs of ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z
 * Callers:
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     GetAppPathFromLink
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetAppPathFromShortcut(
        struct IShellLinkW *a1,
        struct IShellItem *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        int a5)
{
  HRESULT v9; // eax
  int v10; // ebx
  LPVOID v11; // rcx
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, struct IShellLinkW *, struct IShellItem *, _QWORD, LPVOID *, _QWORD, _QWORD); // rsi
  LPVOID v15; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v9 = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_6c6c33ee_f1d4_1bdd_601d_0fa334303bc2, &ppv);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = ppv;
    v14 = *(__int64 (__fastcall **)(LPVOID, struct IShellLinkW *, struct IShellItem *, _QWORD, LPVOID *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v18 = -1LL;
    v19 = -1LL;
    v10 = v14(v13, a1, a2, a3, &pv, 0LL, 0LL);
    if ( v10 >= 0 )
    {
      if ( !pv )
      {
        if ( a5 )
        {
          *a4 = 0;
        }
        v10 = -2147023728;
        goto LABEL_12;
      }
      v10 = StringCchCopyW(a4, a5, (unsigned __int16 *)pv);
      if ( v10 < 0 )
      {
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          173LL,
          (__int64)"shell\\shell32\\appresolverexports.cpp",
          (const char *)(unsigned int)v10);
        v15 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_4;
      }
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
    return (unsigned int)v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    171LL,
    (__int64)"shell\\shell32\\appresolverexports.cpp",
    (const char *)(unsigned int)v9);
  v11 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_4:
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return (unsigned int)v10;
}
