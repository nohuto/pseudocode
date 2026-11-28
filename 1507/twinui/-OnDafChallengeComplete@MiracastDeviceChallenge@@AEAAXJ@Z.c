/*
 * XREFs of ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x180484F44
 * Callers:
 *     ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x180484F00 (-DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x180474AC8 (-IsDeviceInterfaceEnabled@@YA_NPEBG@Z.c)
 */

void __fastcall MiracastDeviceChallenge::OnDafChallengeComplete(const wchar_t **this, int a2)
{
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, &WPP_7b01f05f156ec81a5c99bf5def18ed45_Traceguids, this[5], a2);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(this + 9), (__int64)&v5);
  if ( a2 < 0 )
  {
    *((_DWORD *)this + 28) = 4;
  }
  else if ( IsDeviceInterfaceEnabled(this[5]) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_7b01f05f156ec81a5c99bf5def18ed45_Traceguids,
        this[5]);
    }
    *((_DWORD *)this + 28) = 2;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        (__int64)&WPP_7b01f05f156ec81a5c99bf5def18ed45_Traceguids,
        this[5]);
    }
    *((_DWORD *)this + 28) = 3;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v5);
  (*(void (__fastcall **)(const wchar_t *, const wchar_t **))(*(_QWORD *)this[8] + 24LL))(this[8], this);
}
