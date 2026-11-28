/*
 * XREFs of ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1802CFF24
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1802C7180 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CBAAC (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_TallyStagedFiles(CCDBurn *this)
{
  HRESULT IDListForStagingFolder; // ebx
  void *v3; // rcx
  void *v5; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF
  void *ppv; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  IDListForStagingFolder = SHCoCreateInstance(
                             0LL,
                             &CLSID_NamespaceWalker,
                             0LL,
                             &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                             &ppv);
  if ( IDListForStagingFolder >= 0 )
  {
    pidl = 0LL;
    IDListForStagingFolder = CCDBurn::_GetIDListForStagingFolder(
                               (const unsigned __int16 *)this + 66,
                               (LPITEMIDLIST *)&pidl);
    if ( IDListForStagingFolder >= 0 )
    {
      v5 = 0LL;
      IDListForStagingFolder = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v5);
      if ( IDListForStagingFolder >= 0 )
      {
        v3 = ppv;
        *((_QWORD *)this + 92) = 0LL;
        IDListForStagingFolder = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)v3 + 24LL))(
                                   v3,
                                   v5,
                                   4LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)IDListForStagingFolder;
}
