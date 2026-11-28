/*
 * XREFs of ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801FF4EC
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801F5A40 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FA588 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CCDBurn::_TallyStagedFiles(CCDBurn *this)
{
  HRESULT IDListForStagingFolder; // esi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  IDListForStagingFolder = SHCoCreateInstance(
                             0LL,
                             &CLSID_NamespaceWalker,
                             0LL,
                             &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                             &ppv);
  if ( IDListForStagingFolder >= 0 )
  {
    IDListForStagingFolder = CCDBurn::_GetIDListForStagingFolder(
                               (const unsigned __int16 *)this + 66,
                               (LPITEMIDLIST *)&pidl);
    if ( IDListForStagingFolder >= 0 )
    {
      IDListForStagingFolder = SHBindToObject(
                                 0LL,
                                 pidl,
                                 0LL,
                                 &GUID_000214e6_0000_0000_c000_000000000046,
                                 (void **)SecuritySet);
      if ( IDListForStagingFolder >= 0 )
      {
        *((_QWORD *)this + 92) = 0LL;
        IDListForStagingFolder = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   *(_QWORD *)SecuritySet,
                                   4LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)IDListForStagingFolder;
}
