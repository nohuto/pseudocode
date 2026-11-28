/*
 * XREFs of ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x180580FC4
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180366FC0 (-SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV-$CSafeElementPtr@VElement@DirectUI@@@@@.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

int __fastcall CCrossSlideGestureProvider::SetDistanceThresholds(__int64 a1, int a2, int a3, int a4, int nNumber)
{
  int ScaleFactorForPart; // eax
  int v10; // edx
  int v11; // esi
  int v12; // eax
  int v13; // edx
  int result; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 0);
  v10 = 100;
  v11 = ScaleFactorForPart;
  if ( ScaleFactorForPart > 100 )
    v10 = ScaleFactorForPart;
  v12 = MulDiv(a2, v10, 100);
  v13 = 100;
  *(_DWORD *)(a1 + 340) = v12;
  if ( v11 > 100 )
    v13 = v11;
  *(_DWORD *)(a1 + 344) = MulDiv(a3, v13, 100);
  *(_DWORD *)(a1 + 348) = MulDiv(a4, v11, 100);
  result = MulDiv(nNumber, v11, 100);
  v15 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 352) = result;
  if ( v15 )
  {
    StopInteractionContext(v15);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 104);
  if ( v16 )
  {
    StopInteractionContext(v16);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  return result;
}
