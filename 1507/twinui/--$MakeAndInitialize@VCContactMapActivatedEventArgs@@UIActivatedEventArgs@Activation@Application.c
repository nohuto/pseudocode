/*
 * XREFs of ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1802338EC
 * Callers:
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x180236480 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CContactMapActivatedEventArgs@@QEAA@XZ @ 0x180234DE0 (--0CContactMapActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x1805761B0 (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2,
        struct Windows::ApplicationModel::Contacts::IContact2 **a3)
{
  CContactMapActivatedEventArgs *v6; // rbx
  void *v7; // rax
  int v8; // esi
  CContactMapActivatedEventArgs *v9; // rax
  struct Windows::ApplicationModel::Contacts::IContact2 *v10; // r8
  struct Windows::ApplicationModel::Contacts::IContactAddress *v11; // rdx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( v7 )
  {
    v9 = CContactMapActivatedEventArgs::CContactMapActivatedEventArgs((CContactMapActivatedEventArgs *)v7);
    v10 = *a3;
    v11 = *a2;
    v6 = v9;
    v13 = 0LL;
    v8 = CContactMapActivatedEventArgs::RuntimeClassInitialize(v9, v11, v10);
    if ( v8 >= 0 )
      v8 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6 + 2))(
             (__int64)v6 + 16,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v6 + 2) + 16LL))((__int64)v6 + 16);
  return (unsigned int)v8;
}
