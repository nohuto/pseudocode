/*
 * XREFs of CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpLightWeightPrepareDeleteKeyUoW
 * Callees:
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpInitializeDelayDerefContext
 *     CmpPrepareDiscardReplacePost
 */

__int64 __fastcall CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(char *a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0LL;
  CmpInitializeDelayDerefContext(&v7);
  *(_QWORD *)v4 = a1;
  *(_DWORD *)(v4 + 8) = 0;
  CmpEnumerateAllHigherLayerKcbs(
    (__int64)a1,
    (__int64)CmpCleanupDiscardReplacePre,
    (__int64)CmpPrepareDiscardReplacePost,
    (__int64)&v7,
    v4,
    1,
    0);
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 >= 0 )
  {
    CmpPrepareDiscardReplacePost(a1, (__int64)&v7, a2);
    v5 = 0;
    if ( *(int *)(a2 + 8) < 0 )
    {
      v5 = *(_DWORD *)(a2 + 8);
    }
  }
  CmpDrainDelayDerefContext(&v7, 0);
  return (unsigned int)v5;
}
