/*
 * XREFs of _lambda_51b10bfa343e56f6fbda13951f975cc1_::operator() @ 0x1804F694C
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1804F75FC (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x1804F4A44 (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804F9590 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_51b10bfa343e56f6fbda13951f975cc1_::operator()(_QWORD **a1)
{
  unsigned int v2; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 1;
  Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
    &v6,
    &v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, __int64))(*(_QWORD *)**a1 + 72LL))(**a1, a1[1], v6);
    v2 = 0;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x157,
      (__int64)"internal\\shell\\inc\\chaininghelpers.h",
      (const char *)0x8007000ELL);
  }
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v6);
  return v2;
}
