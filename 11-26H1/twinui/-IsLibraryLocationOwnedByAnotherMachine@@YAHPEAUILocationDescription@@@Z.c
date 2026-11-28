/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1802B0194
 * Callers:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802AFFA0 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802AD910 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1802B0F08 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  unsigned int v2; // esi
  int (__fastcall *v3)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  unsigned __int16 *v4; // rdx
  unsigned int v5; // r8d
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-48h] BYREF
  GUID pguid; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID Buf2; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  v7 = 0LL;
  v3 = *(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  if ( v3(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v7) >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                &v7,
                (__int64)L"MachineGUID",
                &propvar) >= 0 )
    {
      pguid = 0LL;
      if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
      {
        if ( memcmp_0(&pguid, &GUID_NULL, 0x10uLL) )
        {
          Buf2 = 0LL;
          if ( (int)SHGetMachineGUID(&Buf2, v4, v5) >= 0 )
            LOBYTE(v2) = memcmp_0(&pguid, &Buf2, 0x10uLL) != 0;
        }
      }
      PropVariantClear(&propvar);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return v2;
}
