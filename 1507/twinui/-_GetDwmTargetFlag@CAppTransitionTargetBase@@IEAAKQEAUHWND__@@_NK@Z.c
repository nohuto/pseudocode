/*
 * XREFs of ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x1801DD3EC
 * Callers:
 *     ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCEB0 (-PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperatio.c)
 *     ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801DD5C0 (-_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutO.c)
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801DD7E8 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppTransitionTargetBase::_GetDwmTargetFlag(
        CAppTransitionTargetBase *this,
        HWND a2,
        char a3,
        int a4)
{
  int v6; // ebx
  unsigned __int8 PropW; // al

  v6 = 0x10000000;
  PropW = (unsigned __int8)GetPropW(a2, L"AppWindowTransitionType");
  if ( (PropW & 1) != 0 )
  {
    if ( (PropW & 2) == 0 )
      v6 = 268959744;
    if ( a3 )
      v6 |= 0x400000u;
    v6 |= 0x8000000u;
  }
  return v6 | a4 & 0xFFFFF000;
}
