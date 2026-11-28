/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x1800D92E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Advise@CConnectedSearchShellService@@QEAAJXZ @ 0x1800D9190 (-Advise@CConnectedSearchShellService@@QEAAJXZ.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D9838 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800D99CC (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(CConnectedSearchShellService *this)
{
  char *v2; // rbp
  const struct _GUID *v3; // rdx
  __int64 result; // rax
  __int64 v5; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ServiceInitStop);
  v2 = 0LL;
  if ( (int)SHGetDefaultConnectedIdentityProvider((struct _GUID *)&hstringHeader) < 0
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26),
        (int)GetIdentityProviderForConnectedUser((const struct _GUID *)&hstringHeader, v3, (void **)this + 26) < 0)
    || (result = CConnectedSearchShellService::Advise((CConnectedSearchShellService *)((char *)this - 32)),
        (int)result >= 0) )
  {
    v7 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Networking.Connectivity.NetworkInformation",
      0x33u,
      0x32u);
    v5 = v7;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 27);
    result = RoGetActivationFactory(v5, &GUID_5074f851_950d_4165_9c15_365619481eea, (char *)this + 216);
    if ( (int)result >= 0 )
    {
      if ( this != (CConnectedSearchShellService *)32 )
        v2 = (char *)this + 120;
      return (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 27) + 96LL))(
               *((_QWORD *)this + 27),
               v2,
               (char *)this + 224);
    }
  }
  return result;
}
