/*
 * XREFs of ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_5
 */

__int64 __fastcall MapLocalToNetworkItem(__int64 *a1, __int64 a2, void **a3)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  PCWSTR v12; // [rsp+20h] [rbp-20h] BYREF
  IBindCtx *pbc; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  pszPath = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v4 + 40))(a1, 2147844096LL, &pszPath);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    if ( PathIsUNCW(pszPath) )
    {
      v8 = _AllocString<CTCoAllocPolicy>(v7, v6, pszPath, &v12);
    }
    else
    {
      v8 = PathMapLocalToUNC((WCHAR *)pszPath, (unsigned __int16 **)&v12);
    }
    v5 = v8;
    if ( v8 >= 0 )
    {
      pbc = 0LL;
      v5 = BindCtx_CreateWithObjectParam_5(v10, v9, &pbc);
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemFromParsingName(v12, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
        SafeRelease<IUpdatableItemSet>((IUnknown *)&pbc);
      }
      CoTaskMemFree((LPVOID)v12);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v5;
}
