/*
 * XREFs of ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x1801537E8
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180153A40 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18015309C (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18024E540 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        int a2,
        struct _GUID *a3)
{
  char v5; // r9
  int v6; // eax
  unsigned int v7; // edi
  int refreshed; // eax
  unsigned int v9; // ebx
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 224) )
    return 1LL;
  v5 = *((_BYTE *)this + 225);
  v10 = *a3;
  v6 = LockTdlHelper::PinAppToSlot((LockTdlHelper *)&byte_1803736B8, &v10, a2, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
    v9 = refreshed;
    if ( refreshed >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        370LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)refreshed);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      368LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
