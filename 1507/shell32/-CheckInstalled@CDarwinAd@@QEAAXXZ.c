/*
 * XREFs of ?CheckInstalled@CDarwinAd@@QEAAXXZ @ 0x18049A984
 * Callers:
 *     SHReValidateDarwinCache @ 0x18014F970 (SHReValidateDarwinCache.c)
 *     SHRegisterDarwinLink @ 0x180151E70 (SHRegisterDarwinLink.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDarwinAd::CheckInstalled(CDarwinAd *this)
{
  bool v2; // zf
  WCHAR *v3; // rdx
  DWORD pcchBuf[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szProduct[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szFeature[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR szComponent[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR PathBuf[264]; // [rsp+130h] [rbp+30h] BYREF

  if ( (unsigned int)MsiDecomposeDescriptorW(*((_QWORD *)this + 1), szProduct, szFeature, szComponent, 0LL) )
    *((_DWORD *)this + 6) = -2;
  else
    *((_DWORD *)this + 6) = MsiQueryFeatureStateW(szProduct, szFeature);
  v2 = *((_DWORD *)this + 6) == 3;
  pcchBuf[0] = 260;
  if ( v2 && MsiGetComponentPathW(szProduct, szComponent, PathBuf, pcchBuf) == *((_DWORD *)this + 6) )
  {
    PathUnquoteSpacesW(PathBuf);
    v3 = PathBuf;
  }
  else
  {
    v3 = 0LL;
  }
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, v3);
}
