/*
 * XREFs of SHGetPrivateProfileInt @ 0x180544918
 * Callers:
 *     ShellExecCommandFile @ 0x180410504 (ShellExecCommandFile.c)
 * Callees:
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180165F78 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetPrivateProfileInt(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int ulVal; // ebx
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  ulVal = 0;
  v8 = 0LL;
  if ( (int)SHGetCachedPrivateProfile(a5, 0, &v8) >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, const WCHAR *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
           v8,
           L"Shell",
           L"Command",
           0LL,
           22,
           &pvar) >= 0 )
    {
      ulVal = pvar.ulVal;
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return ulVal;
}
