/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z
 * Callers:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z
 * Callees:
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  unsigned int v2; // esi
  int (__fastcall *v3)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  unsigned __int16 *v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-48h] BYREF
  GUID pguid; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID Buf2; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v3 = *(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  if ( v3(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v6) >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                &v6,
                (__int64)L"MachineGUID",
                &propvar) >= 0 )
    {
      pguid = 0LL;
      if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
      {
        if ( memcmp_0(&pguid, &GUID_NULL, 0x10uLL) )
        {
          Buf2 = 0LL;
          if ( (int)SHGetMachineGUID(&Buf2, v4) >= 0 )
          {
            LOBYTE(v2) = memcmp_0(&pguid, &Buf2, 0x10uLL) != 0;
          }
        }
      }
      PropVariantClear(&propvar);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  return v2;
}
