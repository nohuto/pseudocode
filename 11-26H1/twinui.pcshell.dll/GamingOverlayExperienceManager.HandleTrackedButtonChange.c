/*
 * XREFs of ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 * Callers:
 *     ?HandleButtonEvent@GamingOverlayExperienceManager@@AEAAX_N0_K@Z
 * Callees:
 *     ??$?O_KU?$ratio@$00$0PECEA@@std@@_JU?$ratio@$00$0DOI@@1@@chrono@std@@YA_NAEBV?$duration@_KU?$ratio@$00$0PECEA@@std@@@01@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@@Z
 *     ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@AEBUAPP_LOCAL_DEVICE_ID@@W4SystemButtons@Gaming@Internal@Windows@@W4GamepadButtonEventKind@@@Z
 *     ?StartShortPressTimer@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?StopShortPressTimer@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 */

void __fastcall GamingOverlayExperienceManager::HandleTrackedButtonChange(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int64 a4)
{
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rbp
  bool v9; // al
  int v10; // [rsp+20h] [rbp-38h]
  _OWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 328) )
  {
    if ( !a3 )
    {
      return;
    }
    GamingOverlayExperienceManager::StopShortPressTimer(a1);
    v6 = a1;
    v10 = 2;
    goto LABEL_4;
  }
  if ( !a3 )
  {
    if ( !*(_BYTE *)(a1 + 344) )
    {
      goto LABEL_5;
    }
    v8 = a1 + 336;
    if ( *(_QWORD *)std::optional<winrt::hstring>::value(a1 + 336) >= a4 )
    {
      goto LABEL_5;
    }
    v12 = a4 - *(_QWORD *)std::optional<winrt::hstring>::value(v8);
    v9 = std::chrono::operator><unsigned __int64,std::ratio<1,1000000>,__int64,std::ratio<1,1000>>(
           &v12,
           (_QWORD *)(a1 + 384));
    v6 = a1;
    if ( !v9 )
    {
      GamingOverlayExperienceManager::StartShortPressTimer(a1);
      goto LABEL_6;
    }
    v10 = 1;
LABEL_4:
    v7 = *(_DWORD *)(a1 + 332);
    memset(v11, 0, sizeof(v11));
    GamingOverlayExperienceManager::SendGamepadCommand(v6, &v12, (__int64)v11, v7, v10);
LABEL_5:
    *(_DWORD *)(a1 + 332) = 0;
LABEL_6:
    *(_BYTE *)(a1 + 344) = 0;
  }
}
