/*
 * XREFs of ?_IsZbandBelow@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z @ 0x18028A8C8
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0 (-ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_RE.c)
 *     ?_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289DC8 (-_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSME.c)
 *     ?_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028B164 (-_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveLauncher::_IsZbandBelow(__int64 a1, int a2)
{
  char v2; // cl

  v2 = 0;
  if ( a2 == 1 || a2 == 5 || (unsigned int)(a2 - 8) <= 4 )
    return 1;
  return v2;
}
