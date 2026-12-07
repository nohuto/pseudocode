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
        char a2,
        char a3,
        unsigned __int64 a4)
{
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // rbp
  bool v10; // al
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-38h]
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 328) )
  {
    if ( !a3 )
    {
      return;
    }
    GamingOverlayExperienceManager::StopShortPressTimer(a1);
    v7 = a1;
    v12 = 2;
    goto LABEL_4;
  }
  if ( !a3 )
  {
    if ( !*(_BYTE *)(a1 + 344) )
    {
      goto LABEL_5;
    }
    v9 = a1 + 336;
    if ( *(_QWORD *)std::optional<winrt::hstring>::value(a1 + 336) >= a4 )
    {
      goto LABEL_5;
    }
    v14 = a4 - *(_QWORD *)std::optional<winrt::hstring>::value(v9);
    v10 = std::chrono::operator><unsigned __int64,std::ratio<1,1000000>,__int64,std::ratio<1,1000>>(
            &v14,
            (_QWORD *)(a1 + 384));
    v7 = a1;
    if ( !v10 )
    {
      LOBYTE(v11) = a2;
      GamingOverlayExperienceManager::StartShortPressTimer(a1, v11);
      goto LABEL_6;
    }
    v12 = 1;
LABEL_4:
    v8 = *(_DWORD *)(a1 + 332);
    memset(v13, 0, sizeof(v13));
    GamingOverlayExperienceManager::SendGamepadCommand(v7, &v14, (__int64)v13, v8, v12);
LABEL_5:
    *(_DWORD *)(a1 + 332) = 0;
LABEL_6:
    *(_BYTE *)(a1 + 344) = 0;
  }
}
