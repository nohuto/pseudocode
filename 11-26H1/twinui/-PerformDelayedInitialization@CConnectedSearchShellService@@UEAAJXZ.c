/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x18000D980
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D6AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Advise@CConnectedSearchShellService@@QEAAJXZ @ 0x18000E558 (-Advise@CConnectedSearchShellService@@QEAAJXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ @ 0x18010147C (-_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(
        CConnectedSearchShellService *this,
        __int64 a2,
        char a3)
{
  __int64 v4; // r8
  __int64 result; // rax
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  HSTRING v9; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceInitStop,
      v4,
      1LL,
      &hstringHeader);
  if ( (int)CConnectedSearchShellService::_CreateIdentityProvider((CConnectedSearchShellService *)((char *)this - 40)) < 0
    || (result = CConnectedSearchShellService::Advise((CConnectedSearchShellService *)((char *)this - 40)),
        (int)result >= 0) )
  {
    string = 0LL;
    v6 = WindowsCreateStringReference(
           L"Windows.Networking.Connectivity.NetworkInformation",
           0x32u,
           &hstringHeader,
           &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
      __debugbreak();
    }
    v9 = string;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((char *)this + 256);
    result = RoGetActivationFactory(v9, &GUID_5074f851_950d_4165_9c15_365619481eea, (char *)this + 256);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 32) + 96LL))(
               *((_QWORD *)this + 32),
               ((unsigned __int64)this + 144) & -(__int64)(this != (CConnectedSearchShellService *)40),
               (char *)this + 264);
  }
  return result;
}
