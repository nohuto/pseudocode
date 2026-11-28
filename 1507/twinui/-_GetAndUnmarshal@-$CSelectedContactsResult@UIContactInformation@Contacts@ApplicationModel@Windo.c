/*
 * XREFs of ?_GetAndUnmarshal@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA17C
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@4@@Z @ 0x1803C2D40 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIShellItemArray@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803B3A64 (--$Unmarshal@UIShellItemArray@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItemArra.c)
 *     ?_MakeSelectedContactsArray@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803CA2EC (-_MakeSelectedContactsArray@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationM.c)
 *     ?_ResolveResult@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA33C (-_ResolveResult@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>::_GetAndUnmarshal(
        __int64 a1,
        _QWORD *a2)
{
  LPSTREAM **v4; // rsi
  int SelectedContactsArray; // ebx
  volatile int *v6; // rdx
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
    return (unsigned int)CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>::_ResolveResult(
                           a1,
                           a2);
  v8 = 0LL;
  v4 = (LPSTREAM **)(a1 + 16);
  SelectedContactsArray = *(_QWORD *)(a1 + 16)
                        ? CMarshaledInterface::Unmarshal<IShellItemArray>((LPSTREAM **)(a1 + 16), &v8)
                        : 0;
  if ( SelectedContactsArray >= 0 )
  {
    SelectedContactsArray = CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>::_MakeSelectedContactsArray(
                              a1,
                              v8);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v4, v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  if ( SelectedContactsArray >= 0 )
    return (unsigned int)CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>::_ResolveResult(
                           a1,
                           a2);
  return (unsigned int)SelectedContactsArray;
}
