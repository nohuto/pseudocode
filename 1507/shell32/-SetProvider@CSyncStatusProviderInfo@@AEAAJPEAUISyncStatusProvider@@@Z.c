/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180011ACC
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x18001190C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18058A9D0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  HRESULT Instance; // r15d
  unsigned int v5; // ecx
  unsigned int v6; // r14d
  __int64 v8; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v11; // [rsp+90h] [rbp+50h] BYREF
  __int64 v12; // [rsp+98h] [rbp+58h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
  *(_QWORD *)SecuritySet = 0LL;
  Instance = CoCreateInstance(
               &CLSID_StdGlobalInterfaceTable,
               0LL,
               1u,
               &GUID_00000146_0000_0000_c000_000000000046,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 1640, &v12);
    v5 = *((_DWORD *)this + 407);
    v6 = *((_DWORD *)this + 408);
    *((_DWORD *)this + 408) = 0;
    *((_DWORD *)this + 407) = 0;
    v11 = v5;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
    if ( v6 && v11 )
    {
      v12 = 0LL;
      v8 = *(_QWORD *)SecuritySet;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 40LL))(
             v8,
             v6,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &v12) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, v11);
      v11 = 0;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v12);
    }
    if ( a2 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, struct ISyncStatusProvider *, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                   *(_QWORD *)SecuritySet,
                   a2,
                   &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                   &v12);
      if ( Instance < 0 )
      {
        v11 = 0;
        LODWORD(v12) = 0;
      }
      else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, char *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
                  a2,
                  (char *)this + 8,
                  &v11) < 0 )
      {
        v11 = 0;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 1640, v10);
      *((_DWORD *)this + 408) = v12;
      *((_DWORD *)this + 407) = v11;
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v10);
    }
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 32LL))(*(_QWORD *)SecuritySet, v6);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
  return (unsigned int)Instance;
}
