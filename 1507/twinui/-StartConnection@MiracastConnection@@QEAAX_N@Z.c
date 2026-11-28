/*
 * XREFs of ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180477C68
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180477DE0 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     WPP_SF_qS @ 0x1801FDBEC (WPP_SF_qS.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180476C78 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1804782D4 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     StartMiracastDisplayDeviceWithActivityId @ 0x18052E658 (StartMiracastDisplayDeviceWithActivityId.c)
 *     SHRegGetGUID @ 0x18053BAA0 (SHRegGetGUID.c)
 */

void __fastcall MiracastConnection::StartConnection(MiracastConnection *this, char a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int started; // eax
  unsigned int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v9[2]; // [rsp+30h] [rbp-48h] BYREF
  GUID v10; // [rsp+40h] [rbp-38h]
  GUID v11; // [rsp+50h] [rbp-28h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 96, (__int64)v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      &WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids,
      this,
      *((_QWORD *)this + 9));
  }
  v11 = GUID_NULL;
  if ( (int)SHRegGetGUID(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
              L"MiracastFirstTimePairingCorrelationId",
              &v11) >= 0 )
    SHRegSetStringW(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      (const WCHAR *)L"MiracastFirstTimePairingCorrelationId",
      (BYTE *)&pszStr1);
  v4 = *(_QWORD *)&v11.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v11.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)v11.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v5 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    v10 = v11;
    started = StartMiracastDisplayDeviceWithActivityId((wchar_t *)(v5 + 30));
  }
  else
  {
    v6 = v5 + 30;
    if ( !v6 )
    {
      started = -2147483640;
LABEL_15:
      ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(started);
      MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
      goto LABEL_16;
    }
    started = D3DKMTNetDispStartMiracastDisplayDevice2(v6, a2 != 0 ? 4 : 2, 0LL);
  }
  if ( started > 2 )
    goto LABEL_15;
LABEL_16:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v9);
}
