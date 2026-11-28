/*
 * XREFs of ??$?RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@0PEA_N@Z @ 0x18022D7FC
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@IPEAU62785@PEAIPEAE@Z @ 0x180216980 (-IndexOfInternal@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x18023113C (-IndexOfInternal@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x18023D6DC (-IndexOfInternal@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?IndexOfInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPEAUIUnknown@@PEAIPEAE@Z @ 0x180269DDC (-IndexOfInternal@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Coll.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XWinRT::InterfaceEquals::operator()<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
        CEdgeUiInput *a1,
        volatile int *a2,
        volatile int *a3,
        bool *a4)
{
  int v7; // ebx
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  CEdgeUiInput *v11; // [rsp+40h] [rbp+8h] BYREF
  CEdgeUiInput *v12; // [rsp+48h] [rbp+10h] BYREF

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
