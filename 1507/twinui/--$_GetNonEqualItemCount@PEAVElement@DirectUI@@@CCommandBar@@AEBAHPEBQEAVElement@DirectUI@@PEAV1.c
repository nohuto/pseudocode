/*
 * XREFs of ??$_GetNonEqualItemCount@PEAVElement@DirectUI@@@CCommandBar@@AEBAHPEBQEAVElement@DirectUI@@PEAV12@@Z @ 0x1802E20D0
 * Callers:
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandBar::_GetNonEqualItemCount<DirectUI::Element *>(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 i; // r8

  v2 = *(int *)(a1 + 332);
  result = 0LL;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( *(_QWORD *)(a2 + 8 * i) )
      result = (unsigned int)(result + 1);
  }
  return result;
}
