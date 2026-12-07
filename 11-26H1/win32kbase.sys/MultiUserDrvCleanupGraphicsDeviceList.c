/*
 * XREFs of ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?DrvCleanupGraphicsDeviceList@@YAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GreCleanupRemoteAdapterContext@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall MultiUserDrvCleanupGraphicsDeviceList(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  DrvCleanupGraphicsDeviceList(*(char **)(v1 + 1280));
  v2 = *(char **)(v1 + 1272);
  *(_QWORD *)(v1 + 1280) = 0LL;
  DrvCleanupGraphicsDeviceList(v2);
  *(_QWORD *)(v1 + 1272) = 0LL;
  *(_QWORD *)(v1 + 1184) = 0LL;
  v3 = *(char **)(v1 + 2976);
  if ( v3 )
  {
    GreDeleteFastMutex(v3);
    *(_QWORD *)(v1 + 2976) = 0LL;
  }
  v4 = *(char **)(v1 + 2992);
  if ( v4 )
  {
    GreDeleteFastMutex(v4);
    *(_QWORD *)(v1 + 2992) = 0LL;
  }
  GreCleanupRemoteAdapterContext((struct tagREMOTE_CONTEXT *)(v1 + 2936));
}
