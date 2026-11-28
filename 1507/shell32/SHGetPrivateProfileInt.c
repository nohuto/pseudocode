/*
 * XREFs of SHGetPrivateProfileInt @ 0x1804E49C8
 * Callers:
 *     ShellExecCommandFile @ 0x180309414 (ShellExecCommandFile.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x180033EE8 (SHGetCachedPrivateProfile.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetPrivateProfileInt(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int ulVal; // esi
  __int16 SecuritySet; // [rsp+20h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = a2;
  ulVal = 0;
  if ( (int)SHGetCachedPrivateProfile(a5, 0, &v9) >= 0 )
  {
    SecuritySet = 22;
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, const char *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
           v9,
           L"Shell",
           L"Command",
           0LL,
           SecuritySet,
           &pvar) >= 0 )
    {
      ulVal = pvar.ulVal;
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return ulVal;
}
