/*
 * XREFs of ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x1801C42CC
 * Callers:
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1801C5350 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CHostedFlow>(__int64 a1, Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  int v3; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v5; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v6; // rax
  __int64 v7; // rdi
  Microsoft::WRL::Details::WeakReferenceImpl *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v11; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v12; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(a1 + 16))(
         a1 + 16,
         &GUID_00000038_0000_0000_c000_000000000046,
         &v10);
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Details::WeakReferenceImpl **))(*(_QWORD *)v10 + 24LL))(
           v10,
           &v11);
    if ( v3 >= 0 )
    {
      v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(v9, &v11);
      v5 = 0LL;
      if ( &v12 != v4 )
      {
        v5 = *v4;
        *v4 = 0LL;
      }
      v6 = *a2;
      *a2 = v5;
      v12 = v6;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v9);
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v11);
  }
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
