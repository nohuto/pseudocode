/*
 * XREFs of KiUpdateSharedReadyQueueAffinityThread
 * Callers:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KeStartThread
 *     KiApplyForegroundBoostThread
 *     KiComputeThreadAffinity
 *     KiInitializeForegroundBoostThread
 *     KiUpdateThreadSchedulingProperties
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdateSharedReadyQueueAffinityThread(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rax
  _WORD *v5; // rcx
  __int64 result; // rax

  if ( !a1 )
  {
    a1 = KiProcessorBlock[*(unsigned int *)(a2 + 588)];
  }
  v2 = *(_QWORD *)(a1 + 36608);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 208);
    v5 = *(_WORD **)(a2 + 576);
    if ( (unsigned __int16)v4 < *v5 )
    {
      v3 = *(_QWORD *)&v5[4 * v4 + 4];
    }
    LODWORD(v3) = (v3 & v2) == v2;
  }
  result = (*(_DWORD *)(a2 + 120) >> 13) & 1;
  if ( (_DWORD)v3 != (_DWORD)result )
  {
    _InterlockedXor((volatile signed __int32 *)(a2 + 120), 0x2000u);
  }
  return result;
}
