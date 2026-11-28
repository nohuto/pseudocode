/*
 * XREFs of ?Destroy@CPackageInformation@CRegistryPackageList@@SAXPEAV12@@Z @ 0x1805A51DC
 * Callers:
 *     ?EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z @ 0x180105F60 (-EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z.c)
 *     ?Create@CPackageInformation@CRegistryPackageList@@SAJPEBGIIPEAPEAV12@@Z @ 0x1805A510C (-Create@CPackageInformation@CRegistryPackageList@@SAJPEBGIIPEAPEAV12@@Z.c)
 *     ?Destroy@CPackageInformation@CRegistryPackageList@@SAHPEAV12@PEAX@Z @ 0x1805A51C0 (-Destroy@CPackageInformation@CRegistryPackageList@@SAHPEAV12@PEAX@Z.c)
 *     ?GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z @ 0x1805A52CC (-GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CRegistryPackageList::CPackageInformation::Destroy(struct CPackageInformation *lpMem)
{
  if ( lpMem )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpMem);
    CZeroInitNew::operator delete(lpMem);
  }
}
