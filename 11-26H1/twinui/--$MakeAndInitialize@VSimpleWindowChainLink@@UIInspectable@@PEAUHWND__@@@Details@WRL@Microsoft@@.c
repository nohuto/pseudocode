/*
 * XREFs of ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x180264B50
 * Callers:
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18026843C (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180263B0C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindo.c)
 *     ??0SimpleWindowChainLink@@QEAA@XZ @ 0x180266474 (--0SimpleWindowChainLink@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VSimpleWindowChainLink@@@WRL@Microsoft@@QEAAXPEAVSimpleWindowChainLink@@@Z @ 0x180268118 (-Attach@-$ComPtr@VSimpleWindowChainLink@@@WRL@Microsoft@@QEAAXPEAVSimpleWindowChainLink@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026B440 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  unsigned int v5; // edi
  SimpleWindowChainLink *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  if ( v4 )
  {
    v6 = SimpleWindowChainLink::SimpleWindowChainLink((SimpleWindowChainLink *)v4);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<SimpleWindowChainLink>::Attach(&v11, v6);
    v7 = *a2;
    v8 = v11;
    v9 = v11;
    v12 = 0LL;
    *(_QWORD *)(v11 + 152) = v7;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>>(
           v9,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::Release(v8);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return v5;
}
