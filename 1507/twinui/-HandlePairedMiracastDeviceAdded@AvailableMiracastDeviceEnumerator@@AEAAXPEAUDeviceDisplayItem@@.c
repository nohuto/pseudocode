/*
 * XREFs of ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18048348C
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180483DA0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ??1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x18048150C (--1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEBQEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x180482F24 (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailabl.c)
 *     ??$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PEA_K@Z @ 0x180482FFC (--$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@-$CTSimpleArray@U.c)
 *     ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@PEAUIMiracastDeviceChallenge@@_N@Z @ 0x1804830C0 (--0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@P.c)
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180483714 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     WPP_SF_SP @ 0x1804843BC (WPP_SF_SP.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
        AvailableMiracastDeviceEnumerator *this,
        struct DeviceDisplayItem *a2)
{
  const wchar_t *v4; // r12
  char v5; // bl
  char v6; // r9
  __int64 *v7; // rax
  int v8; // r13d
  int v9; // edx
  int v10; // r8d
  __int64 *v11; // rax
  struct IMiracastDeviceChallengeListener *v12; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-20h] BYREF
  struct DeviceDisplayItem *v15; // [rsp+98h] [rbp+40h] BYREF
  char v16; // [rsp+A0h] [rbp+48h]
  struct IMiracastDeviceChallenge *v17; // [rsp+A8h] [rbp+50h] BYREF

  v15 = a2;
  v17 = 0LL;
  v12 = this;
  v16 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v4 = (const wchar_t *)((char *)a2 + 16);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator * const>(
              &v17,
              v4,
              &v12) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 56, (__int64)&v12);
    if ( (*(int (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)v17 + 32LL))(v17) < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x15u,
          (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids,
          v4);
      }
      v11 = (__int64 *)AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
                         (AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)v13,
                         v15,
                         0LL,
                         *((_BYTE *)this + 112) == 0);
      v8 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
             (_QWORD *)this + 16,
             v11,
             &v15);
      AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::~EnumeratedMiracastDeviceInfo((AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)v13);
      v5 = v16;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x14u,
          (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids,
          v4);
      }
      v5 = 1;
      v6 = *((_BYTE *)this + 112) == 0;
      v16 = 1;
      v7 = (__int64 *)AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
                        (AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)v13,
                        v15,
                        v17,
                        v6);
      v8 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
             (_QWORD *)this + 16,
             v7,
             &v15);
      AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::~EnumeratedMiracastDeviceInfo((AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)v13);
    }
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SP(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v10, (_DWORD)v4, (char)v15);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock((_RTL_CRITICAL_SECTION **)&v12);
    if ( v8 < 0 || !v5 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x18u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
      }
      (*(void (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)v17 + 24LL))(v17);
      v5 = v16;
    }
    if ( v8 >= 0 && !v5 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
      }
      AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(this, v4, 2LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
}
