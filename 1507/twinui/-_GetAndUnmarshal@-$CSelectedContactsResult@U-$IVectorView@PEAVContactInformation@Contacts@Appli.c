/*
 * XREFs of ?_GetAndUnmarshal@?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@AEAAJPEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803CA05C
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@Z @ 0x1803C2C80 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@Con.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Unmarshal@UIShellItemArray@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803B3A64 (--$Unmarshal@UIShellItemArray@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItemArra.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803BC704 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_1803BC704.c)
 *     ?_MakeSelectedContactsArray@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803CA2EC (-_MakeSelectedContactsArray@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationM.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>::_GetAndUnmarshal(
        __int64 a1,
        __int64 *a2)
{
  LPSTREAM **v4; // rbp
  int SelectedContactsArray; // esi
  volatile int *v6; // rdx
  __int64 v7; // rdi
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
    goto LABEL_8;
  v11 = 0LL;
  v4 = (LPSTREAM **)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
    SelectedContactsArray = CMarshaledInterface::Unmarshal<IShellItemArray>((LPSTREAM **)(a1 + 16), &v11);
  else
    SelectedContactsArray = 0;
  if ( SelectedContactsArray >= 0 )
  {
    SelectedContactsArray = CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>::_MakeSelectedContactsArray(
                              a1,
                              v11);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v4, v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  if ( SelectedContactsArray >= 0 )
  {
LABEL_8:
    v7 = *(_QWORD *)(a1 + 24) + 16LL;
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_b9e80b52_02cb_5824_95ab_5cca3de394d3, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a2 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      return 0;
    }
    else
    {
      SelectedContactsArray = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                                v7,
                                v9);
      if ( SelectedContactsArray >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    }
  }
  return (unsigned int)SelectedContactsArray;
}
