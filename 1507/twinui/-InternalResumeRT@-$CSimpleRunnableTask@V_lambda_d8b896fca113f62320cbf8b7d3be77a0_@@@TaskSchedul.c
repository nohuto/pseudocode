/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1803722F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x180374E48 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_d8b896fca113f62320cbf8b7d3be77a0_>::InternalResumeRT(
        __int64 a1)
{
  char v1; // dl
  unsigned __int64 v2; // r8

  v1 = *(_BYTE *)(a1 + 80);
  v2 = 0LL;
  if ( v1 )
    v2 = *(unsigned __int16 *)(a1 + 84) | (unsigned __int64)(*(unsigned __int16 *)(a1 + 88) << 16);
  CLauncherTipContextMenu::_HandleBackgroundEnumeration(*(CLauncherTipContextMenu **)(a1 + 72), v1, v2);
  return 0LL;
}
