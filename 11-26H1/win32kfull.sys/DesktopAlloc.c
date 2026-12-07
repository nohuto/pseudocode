/*
 * XREFs of DesktopAlloc
 * Callers:
 *     ?MNAllocMenuItems@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_N@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 *     _InitPwSB
 *     DefSetText
 *     Menus::CopyMenuItemString
 *     Menus::EnsureMenuItemCapacity
 *     Menus::ShrinkMenuItemCapacity
 * Callees:
 *     ?LogDesktopHeapAllocFailure@@YA_NXZ
 *     DesktopAllocInternal
 *     Feature_DesktopHeapAllocFailDetails__private_IsEnabledDeviceUsageNoInline
 */

PVOID __fastcall DesktopAlloc(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  PVOID v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9

  if ( (*(_DWORD *)(a1 + 48) & 8) != 0 )
  {
    return 0LL;
  }
  v6 = DesktopAllocInternal(a1, a2, a3, 1);
  if ( !v6 )
  {
    v10 = *(_DWORD **)(W32GetUserSessionState(v5, v4, v7, v8) + 21040);
    if ( (*v10 & 0x100) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v10, v9, v11, v12) + 21040), 0xFFFFFEFF);
      if ( !(unsigned int)Feature_DesktopHeapAllocFailDetails__private_IsEnabledDeviceUsageNoInline()
        || !LogDesktopHeapAllocFailure() )
      {
        UserLogError(2147483891LL);
      }
    }
  }
  return v6;
}
