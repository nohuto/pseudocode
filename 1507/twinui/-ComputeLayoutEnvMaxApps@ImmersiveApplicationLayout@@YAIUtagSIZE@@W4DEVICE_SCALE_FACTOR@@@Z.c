/*
 * XREFs of ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BCDC
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x1804C7850 (-QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREF.c)
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x1804CEFB0 (-InitDragData@WindowArrangementView@@AEAAJXZ.c)
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180572078 (-_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetMaxAppCount@CAppLayout@@UEAAIXZ @ 0x180573900 (-GetMaxAppCount@CAppLayout@@UEAAIXZ.c)
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(
        ImmersiveApplicationLayout *this,
        struct tagSIZE a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  unsigned __int32 v3; // esi
  __int64 result; // rax

  v3 = 1;
  if ( (int)this < SHIDWORD(this) )
    return v3;
  v3 = ((int)this - (500 * a2.cx / 100 + 2 * (a2.cx / 100)))
     / (int)(500 * a2.cx / 100
           + 2 * (a2.cx / 100)
           + ImmersiveApplicationLayout::ComputeGutterWidth(
               this,
               (struct tagSIZE)(unsigned int)a2.cx,
               (enum DEVICE_SCALE_FACTOR)(500 * a2.cx / 100)))
     + 1;
  result = 2LL;
  if ( v3 < 2 )
    return v3;
  return result;
}
