/*
 * XREFs of CalculateAdapterBudgetsForResourcePool
 * Callers:
 *     EnsureAdapterForResourcePool
 * Callees:
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 */

void __fastcall CalculateAdapterBudgetsForResourcePool(VIDMM_GLOBAL *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int64 v4; // rbx

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 64) - *((_QWORD *)this + 872);
  *(_QWORD *)(a3 + 16) = v4;
  if ( qword_14008C540 && v4 >= qword_14008C540 )
  {
    v4 = qword_14008C540;
  }
  if ( *((_DWORD *)this + 1738) )
  {
    do
    {
      VIDMM_GLOBAL::InitializeSegmentGroupState(
        this,
        v3,
        (struct VIDMM_SEGMENT_GROUP_STATE *)(*(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                       + *(_QWORD *)(a2 + 32)
                                                       + 24)
                                           + 344LL * v3),
        v4);
      ++v3;
    }
    while ( v3 < *((_DWORD *)this + 1738) );
  }
}
