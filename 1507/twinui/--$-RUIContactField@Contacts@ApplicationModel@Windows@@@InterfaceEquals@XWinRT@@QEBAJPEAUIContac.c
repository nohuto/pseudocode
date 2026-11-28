/*
 * XREFs of ??$?RUIContactField@Contacts@ApplicationModel@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIContactField@Contacts@ApplicationModel@Windows@@0PEA_N@Z @ 0x1803AD998
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x1801E55EC (-IndexOfInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISto.c)
 *     ?IndexOfInternal@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContact@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C4118 (-IndexOfInternal@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredi.c)
 *     ?IndexOfInternal@?$Vector@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@5@IPEAU6785@PEAIPEAE@Z @ 0x1803C41EC (-IndexOfInternal@-$Vector@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@U-$D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XWinRT::InterfaceEquals::operator()<Windows::ApplicationModel::Contacts::IContactField>(
        CEdgeUiInput *a1,
        volatile int *a2,
        volatile int *a3,
        bool *a4)
{
  int v7; // ebx
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  CEdgeUiInput *v11; // [rsp+50h] [rbp+8h] BYREF
  CEdgeUiInput *v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = a1;
  *a4 = 0;
  v7 = 0;
  if ( a2 == a3 )
  {
    *a4 = 1;
  }
  else if ( a2 && a3 )
  {
    v12 = 0LL;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12, a2);
    v7 = (**(__int64 (__fastcall ***)(volatile int *, GUID *, CEdgeUiInput **))a2)(
           a2,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v12);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v8);
      v7 = (**(__int64 (__fastcall ***)(volatile int *, GUID *, CEdgeUiInput **))a3)(
             a3,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v11);
      if ( v7 >= 0 )
        *a4 = v12 == v11;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v8);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12, v9);
  }
  else
  {
    *a4 = 0;
  }
  return (unsigned int)v7;
}
