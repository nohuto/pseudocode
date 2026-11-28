/*
 * XREFs of ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x18043392C
 * Callers:
 *     sub_1803C1750 @ 0x1803C1750 (sub_1803C1750.c)
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x1803C49A0 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$FilePlaceholderSyncAction@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBV_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@Z @ 0x180432030 (--$FilePlaceholderSyncAction@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@.c)
 *     ?_NamedPropertyStore_GetFilePlaceholderCapabilities@?A0x70ea5e2e@@YAJPEAUIUnknown@@PEAW4PLACEHOLDER_CAPABILITIES@@@Z @ 0x180433C00 (-_NamedPropertyStore_GetFilePlaceholderCapabilities@-A0x70ea5e2e@@YAJPEAUIUnknown@@PEAW4PLACEHOL.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderStreamResolver *a2,
        struct IPropertyStore *a3,
        const unsigned __int16 *a4)
{
  int FilePlaceholderCapabilities; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  Windows::Internal::FilePlaceholderHelper *v14; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF

  FilePlaceholderCapabilities = `anonymous namespace'::_NamedPropertyStore_GetFilePlaceholderCapabilities(
                                  a2,
                                  &v15,
                                  (enum PLACEHOLDER_CAPABILITIES *)a3);
  if ( FilePlaceholderCapabilities >= 0 && ((__int64)v15.lpVtbl & 1) == 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    FilePlaceholderCapabilities = (**(__int64 (__fastcall ***)(struct IFilePlaceholderStreamResolver *, GUID *, __int64 *))a2)(
                                    a2,
                                    &GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f,
                                    &v16);
    if ( FilePlaceholderCapabilities >= 0 )
    {
      FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v16 + 24LL))(
                                      v16,
                                      &v15);
      if ( FilePlaceholderCapabilities >= 0 )
      {
        FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore *, __int64))(*(_QWORD *)v16 + 40LL))(
                                        v16,
                                        a3,
                                        50LL);
        if ( FilePlaceholderCapabilities >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_z(v10, &FilePlaceholder_StreamResolver_VerifyFileVersion_Start, (const wchar_t *)a3);
          v14 = this;
          v11 = Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction<_lambda_4d08634a8fc8b93c87d81ccf3094acc1_>(
                  (__int64)a4,
                  v9,
                  (__int64)&v14);
          FilePlaceholderCapabilities = v11;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_zq(v12, &FilePlaceholder_StreamResolver_VerifyFileVersion_Stop, (const wchar_t *)a3, v11);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, LODWORD(v15.lpVtbl));
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
  }
  return (unsigned int)FilePlaceholderCapabilities;
}
