/*
 * XREFs of ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetShellFolder(PCWSTR pszName, struct IShellFolder **ppv)
{
  struct IBindCtx *v4; // rcx
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  IBindCtx *v9; // rbx
  CDummyUnknown *v10; // rax
  CDummyUnknown *v11; // r8
  HRESULT v12; // eax
  __int64 v13; // rdx
  CDummyUnknown *v15; // [rsp+30h] [rbp-20h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *ppv = 0LL;
  pbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  v5 = BindCtx_AddSkipBindCtx(v4, &CLSID_CDBurnFolder, &pbc);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 247LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\autoplay.cpp", (const char *)v7);
    goto LABEL_15;
  }
  v9 = pbc;
  v10 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v10;
  if ( !v10 || (v11 = CDummyUnknown::CDummyUnknown(v10), (v15 = v11) == 0LL) )
  {
    v6 = -2147024882;
    goto LABEL_13;
  }
  v6 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *, CDummyUnknown *))v9->lpVtbl->RegisterObjectParam)(
         v9,
         L"Parse Translate Aliases",
         v11);
  SafeRelease<CDummyUnknown>((_DWORD **)&v15);
  if ( v6 < 0 )
  {
LABEL_13:
    v7 = (unsigned int)v6;
    v8 = 251LL;
    goto LABEL_14;
  }
  ppidl = 0LL;
  v12 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
  v6 = v12;
  if ( v12 >= 0 )
  {
    v12 = SHBindToObject(0LL, ppidl, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    v6 = v12;
    if ( v12 >= 0 )
    {
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      v6 = 0;
      goto LABEL_15;
    }
    v13 = 255LL;
  }
  else
  {
    v13 = 254LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)v12);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  return (unsigned int)v6;
}
