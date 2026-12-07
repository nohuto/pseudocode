/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,IUnknown,>(_QWORD *a1)
{
  CSwitchThumbnailDeviceManager *v2; // rax
  unsigned int v3; // edi
  CSwitchThumbnailDeviceManager *v5; // rbx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CSwitchThumbnailDeviceManager *v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CSwitchThumbnailDeviceManager *)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v5 = CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(v2);
    v9 = v5;
    v8 = 0LL;
    *((_DWORD *)v5 + 65) = 0;
    v6 = CImmersiveShellComponent::RegisterServiceInformation(
           (CSwitchThumbnailDeviceManager *)((char *)v5 + 24),
           &stru_180422FB8);
    v3 = v6;
    if ( v6 >= 0 )
    {
      if ( (*((_BYTE *)v5 + 260) & 1) != 0 )
      {
        CSwitchThumbnailDeviceManager::_EnsureDevice(v5);
      }
      v3 = (**(__int64 (__fastcall ***)(CSwitchThumbnailDeviceManager *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        398LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v6);
      (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v5 + 16LL))(v5);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
