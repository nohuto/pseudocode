/*
 * XREFs of ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180483A18
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180483DA0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180473BBC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1804833FC (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
        AvailableMiracastDeviceEnumerator *this,
        struct DeviceDisplayItem *a2)
{
  __int64 EnumeratedMiracastDeviceUnderLock; // rbx
  PVOID *v5; // rcx
  __int64 v6; // r14
  DeviceDisplayItem *v7; // rcx
  __int64 v8; // rdi
  char v9; // r12
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 56, (__int64)&v10);
  EnumeratedMiracastDeviceUnderLock = (int)AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                             this,
                                             (const WCHAR *)a2 + 8);
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Du,
      &WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids,
      (const wchar_t *)a2 + 8,
      EnumeratedMiracastDeviceUnderLock);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (_DWORD)EnumeratedMiracastDeviceUnderLock != -1 )
  {
    v6 = *((_QWORD *)this + 16);
    if ( *(struct DeviceDisplayItem **)(v6 + 24 * EnumeratedMiracastDeviceUnderLock) != a2 )
    {
      if ( a2 )
        _InterlockedIncrement((volatile signed __int32 *)a2 + 1324);
      v7 = *(DeviceDisplayItem **)(v6 + 24 * EnumeratedMiracastDeviceUnderLock);
      *(_QWORD *)(v6 + 24 * EnumeratedMiracastDeviceUnderLock) = a2;
      if ( v7 )
        DeviceDisplayItem::Release(v7);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    v8 = *(_QWORD *)(v6 + 24 * EnumeratedMiracastDeviceUnderLock + 8);
    v9 = 0;
    if ( v8 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 48LL))(*(_QWORD *)(v6
                                                                                     + 24
                                                                                     * EnumeratedMiracastDeviceUnderLock
                                                                                     + 8)) != 3
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 24 * EnumeratedMiracastDeviceUnderLock + 8) + 48LL))(*(_QWORD *)(v6 + 24 * EnumeratedMiracastDeviceUnderLock + 8)) != 2 )
      {
LABEL_26:
        v5 = (PVOID *)WPP_GLOBAL_Control;
        goto LABEL_27;
      }
      v5 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Eu, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
        v5 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *(_BYTE *)(v6 + 24 * EnumeratedMiracastDeviceUnderLock + 17) )
      {
LABEL_28:
        if ( !v9 )
        {
          if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 2) != 0 && *((_BYTE *)v5 + 105) >= 4u )
            WPP_SF_((__int64)v5[12], 0x20u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 40LL))(
            *((_QWORD *)this + 12),
            *(_QWORD *)(v6 + 24 * EnumeratedMiracastDeviceUnderLock));
        }
        goto LABEL_34;
      }
      if ( !*((_DWORD *)a2 + 2) )
      {
        if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 2) != 0 && *((_BYTE *)v5 + 105) >= 4u )
          WPP_SF_((__int64)v5[12], 0x1Fu, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 24LL))(
          *((_QWORD *)this + 12),
          *(_QWORD *)(v6 + 24 * EnumeratedMiracastDeviceUnderLock));
        v9 = 1;
        *(_BYTE *)(*((_QWORD *)this + 16) + 24 * EnumeratedMiracastDeviceUnderLock + 17) = 1;
        goto LABEL_26;
      }
    }
LABEL_27:
    if ( !*(_BYTE *)(v6 + 24 * EnumeratedMiracastDeviceUnderLock + 17) )
      goto LABEL_34;
    goto LABEL_28;
  }
LABEL_34:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
}
