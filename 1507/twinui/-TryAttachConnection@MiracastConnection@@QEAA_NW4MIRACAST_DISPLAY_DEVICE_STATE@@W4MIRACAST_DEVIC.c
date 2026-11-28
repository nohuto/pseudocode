/*
 * XREFs of ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180478350
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x180478524 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x180476798 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180476C78 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1804782D4 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     WPP_SF_qSDD @ 0x180478E00 (WPP_SF_qSDD.c)
 */

char __fastcall MiracastConnection::TryAttachConnection(__int64 a1, int a2, unsigned int a3)
{
  char v6; // di
  PVOID *v7; // rcx
  int v8; // edx
  int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+8h] BYREF

  v6 = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, (__int64)&v11);
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(*((_QWORD *)WPP_GLOBAL_Control + 12), *(_QWORD *)(a1 + 72), a2, a3);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a3 <= 1 && a2 == 2 )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((__int64)v7[12], 0xEu, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    v8 = 3;
LABEL_32:
    MiracastConnection::ChangeStateUnderLock(a1, v8);
    goto LABEL_44;
  }
  if ( a3 == 2 )
  {
    if ( a2 == 1 )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((__int64)v7[12], 0xFu, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
      v8 = 1;
      goto LABEL_32;
    }
    if ( a2 == 3 )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((__int64)v7[12], 0x10u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
      v8 = 5;
      goto LABEL_32;
    }
  }
  else if ( a3 > 1 )
  {
    goto LABEL_33;
  }
  if ( !a2 )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((__int64)v7[12], 0x11u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    v8 = 4;
    goto LABEL_32;
  }
LABEL_33:
  if ( a3 <= 2 )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 2u )
      WPP_SF_((__int64)v7[12], 0x13u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    v6 = 0;
  }
  else
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((__int64)v7[12], 0x12u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
    MiracastConnection::TransitionToErrorStateUnderLock(a1, ConnectionErrorFromDeviceStatus);
  }
LABEL_44:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
  return v6;
}
