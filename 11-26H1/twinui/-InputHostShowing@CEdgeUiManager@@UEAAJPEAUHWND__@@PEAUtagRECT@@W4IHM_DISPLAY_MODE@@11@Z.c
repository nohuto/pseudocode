/*
 * XREFs of ?InputHostShowing@CEdgeUiManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1801CED70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::InputHostShowing(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)(a1 + 172) = *a3;
  return result;
}
