/*
 * XREFs of ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DD36C
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804DD6F4 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180596018 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180246F78 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExecuteQuery(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v6; // rcx
  int WindowsSearchCommandObj; // ebx
  void *v9; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[48]; // [rsp+38h] [rbp-30h] BYREF

  v9 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  WindowsSearchCommandObj = GetWindowsSearchCommandObj(v6, &v9);
  if ( WindowsSearchCommandObj >= 0 )
  {
    WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, const GUID *, const unsigned __int16 *))(*(_QWORD *)v9 + 56LL))(
                                v9,
                                &DBGUID_DEFAULT,
                                a1);
    if ( WindowsSearchCommandObj >= 0 )
      WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, _QWORD, const struct _GUID *, _QWORD, _BYTE *, void **))(*(_QWORD *)v9 + 32LL))(
                                  v9,
                                  0LL,
                                  a2,
                                  0LL,
                                  v10,
                                  a3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  return (unsigned int)WindowsSearchCommandObj;
}
