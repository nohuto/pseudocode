/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0RemoteAppBrokerFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppBrokerFactory,IUnknown,>(_QWORD *a1)
{
  RemoteAppBrokerFactory *v2; // rax
  int v3; // edi
  RemoteAppBrokerFactory *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  RemoteAppBrokerFactory *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (RemoteAppBrokerFactory *)operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = RemoteAppBrokerFactory::RemoteAppBrokerFactory(v2);
    v7 = v4;
    v6 = 0LL;
    v3 = RemoteAppBrokerFactory::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(RemoteAppBrokerFactory *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(RemoteAppBrokerFactory *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    else
    {
      if ( v4 )
      {
        (*(void (__fastcall **)(RemoteAppBrokerFactory *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
