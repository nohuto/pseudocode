/*
 * XREFs of ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x18022BEA0
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x18022C9F0 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18022C248 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180576EA0 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
        _QWORD *a1,
        HSTRING *a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rbx
  void *v5; // rax
  int v6; // esi
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v7; // rax
  HSTRING v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)Windows::ApplicationModel::Contacts::Internal::ContactsListManager::ContactsListManager((Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)v5);
    v8 = *a2;
    v10 = 0LL;
    v4 = v7;
    v6 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(v7, v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactsListManager *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_73d6eac7_945c_41f5_9dc5_812bc0752855,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v4 )
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactsListManager *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
