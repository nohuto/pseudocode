/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z
 * Callees:
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCProtocolActivatedEventArgs@@@Z
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
        void **a1,
        struct IShellItemArray **a2)
{
  void *v4; // rax
  int Interface; // ebx
  CProtocolActivatedEventArgs *v6; // rax
  CProtocolActivatedEventArgs *v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+40h] [rbp+18h] BYREF
  void *v10; // [rsp+48h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(352LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v8 = (CProtocolActivatedEventArgs *)v4;
  if ( v4 )
  {
    v10 = v4;
    v6 = CProtocolActivatedEventArgs::CProtocolActivatedEventArgs((CProtocolActivatedEventArgs *)v4);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::Attach((__int64 *)&v8, (__int64)v6);
    v9 = 0LL;
    Interface = CProtocolActivatedEventArgs::RuntimeClassInitialize(v8, *a2);
    if ( Interface >= 0 )
    {
      Interface = CProtocolActivatedEventArgs::QueryInterface(v8, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a1);
    }
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return (unsigned int)Interface;
}
