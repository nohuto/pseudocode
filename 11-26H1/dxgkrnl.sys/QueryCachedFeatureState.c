/*
 * XREFs of QueryCachedFeatureState
 * Callers:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 * Callees:
 *     <none>
 */

char __fastcall QueryCachedFeatureState(PULONG_PTR PushLock, unsigned int a2, _DWORD *a3)
{
  char v3; // di
  unsigned __int64 v5; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // r14

  v3 = 0;
  v5 = 2 * ((unsigned __int64)a2 >> 28);
  if ( (a2 & 0xFFFFFFF) < LODWORD(PushLock[2 * ((unsigned __int64)a2 >> 28) + 2]) )
  {
    ExAcquirePushLockSharedEx(PushLock, 0);
    v8 = PushLock[v5 + 1];
    v9 = a2 & 0xFFFFFFF;
    if ( (*(_BYTE *)(v8 + 6 * v9) & 1) != 0 )
    {
      v3 = 1;
      *a3 = *(_DWORD *)(v8 + 6 * v9 + 2);
    }
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  return v3;
}
