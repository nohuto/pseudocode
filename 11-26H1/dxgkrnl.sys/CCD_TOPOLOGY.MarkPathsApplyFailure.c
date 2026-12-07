/*
 * XREFs of ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?CheckAdapterViewSessionOwnership@CCD_TOPOLOGY@@AEAAJK@Z
 *     _lambda_fe0a1c8bb5d899668299a10802864297_::operator()
 * Callees:
 *     <none>
 */

void __fastcall CCD_TOPOLOGY::MarkPathsApplyFailure(CCD_TOPOLOGY *this, const struct _LUID *a2, int a3, int a4)
{
  __int64 v4; // r10
  unsigned __int16 v6; // r11
  __int64 v7; // rcx

  v4 = *((_QWORD *)this + 8);
  if ( *(_WORD *)(v4 + 20) )
  {
    v6 = 0;
    do
    {
      v7 = 296LL * v6;
      if ( *(_DWORD *)(v4 + v7 + 72) == a2->LowPart
        && *(_DWORD *)(v4 + v7 + 76) == a2->HighPart
        && (a3 == -1 || *(_DWORD *)(v4 + v7 + 80) == a3) )
      {
        *(_DWORD *)(v4 + v7 + 248) = a4;
      }
      v4 = *((_QWORD *)this + 8);
      ++v6;
    }
    while ( v6 < *(_WORD *)(v4 + 20) );
  }
}
