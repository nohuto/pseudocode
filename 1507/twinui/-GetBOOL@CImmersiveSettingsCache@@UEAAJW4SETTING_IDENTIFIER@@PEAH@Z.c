/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x1800DCB20
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800C1BB0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z @ 0x1801365B8 (-GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180034254 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetBOOL(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockShared(&SRWLock, (RTL_SRWLOCK *)(a1 + 40));
  *a3 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( !v7 )
    {
      v12 = *(unsigned __int8 *)(a1 + 49);
      goto LABEL_8;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v12 = *(unsigned __int8 *)(a1 + 50);
      goto LABEL_8;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v12 = *(unsigned __int8 *)(a1 + 52);
      goto LABEL_8;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v12 = *(unsigned __int8 *)(a1 + 51);
      goto LABEL_8;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = *(unsigned __int8 *)(a1 + 53);
LABEL_8:
      *a3 = v12;
      goto LABEL_9;
    }
    if ( v11 == 1 )
    {
      v12 = *(unsigned __int8 *)(a1 + 54);
      goto LABEL_8;
    }
    v6 = -2147467259;
  }
  else
  {
    *a3 = *(unsigned __int8 *)(a1 + 48);
  }
LABEL_9:
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
