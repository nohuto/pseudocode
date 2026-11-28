/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800FD7D8
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800B7190 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ??1CActivationErrorPopup@@QEAA@XZ @ 0x18012C9C8 (--1CActivationErrorPopup@@QEAA@XZ.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180137D30 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x180251A3C (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x180254F64 (--1CAppListTileFactory@@UEAA@XZ.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802AA5CC (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x1802E3DB8 (--1SettingsUI@@UEAA@XZ.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1802E77C4 (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x1802EB30C (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1802F9380 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x180306C50 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x18034B7E8 (--1CSplashScreenUIController@@UEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803763E4 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x1803B2104 (--1PermissionsUI@@UEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800C5538 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x1800C6CA4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18010763E (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     TlsFree_0 @ 0x1801076C2 (TlsFree_0.c)
 *     TlsSetValue_0 @ 0x180108E14 (TlsSetValue_0.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180379468 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue_0(this[4], 0LL);
    }
  }
  UnInitThread();
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree_0(this[4]);
    v5 = this[16];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)this);
}
