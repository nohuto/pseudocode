/*
 * XREFs of ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180432D2C
 * Callers:
 *     sub_1803C1750 @ 0x1803C1750 (sub_1803C1750.c)
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x1803C49A0 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x18025ED90 (SHExtCoCreateInstanceCheckCategory.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802A51B4 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180433CA8 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct IFilePlaceholderStreamResolver **a4)
{
  int FailIf; // ebx
  const unsigned __int16 *v8; // r8
  LPVOID v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  GUID pguid; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)a3 = 0LL;
  v11 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  FailIf = (**(__int64 (__fastcall ***)(Windows::Internal::FilePlaceholderHelper *, GUID *, __int64 *))this)(
             this,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v11);
  if ( FailIf >= 0 )
  {
    propvar.vt = 0;
    pguid = GUID_NULL;
    FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
               &v11,
               (__int64)L"PlaceholderResolverCLSID",
               &propvar);
    if ( FailIf >= 0 )
    {
      pguid = GUID_NULL;
      if ( propvar.vt )
        FailIf = PropVariantToGUID(&propvar, &pguid);
      else
        FailIf = -2147023728;
    }
    PropVariantClear(&propvar);
    if ( FailIf >= 0 )
    {
      FailIf = Windows::Internal::FilePlaceholderHelper::_VerifyFilePlaceholderLocation(
                 (Windows::Internal::FilePlaceholderHelper *)&pguid,
                 a2,
                 v8);
      if ( FailIf >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        FailIf = SHExtCoCreateInstanceCheckCategory(
                   &pguid,
                   &CATID_FilePlaceholderStreamResolver,
                   0LL,
                   0x405u,
                   0,
                   &GUID_cedcbd91_e5ac_4a58_8bec_f6049ef73c41,
                   &v10);
        if ( FailIf >= 0 )
        {
          FailIf = (*(__int64 (__fastcall **)(LPVOID, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     this,
                     a2);
          if ( FailIf >= 0 )
          {
            *(_QWORD *)a3 = v10;
            v10 = 0LL;
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  return (unsigned int)FailIf;
}
