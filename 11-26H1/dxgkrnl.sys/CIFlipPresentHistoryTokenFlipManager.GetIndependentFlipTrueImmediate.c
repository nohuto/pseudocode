/*
 * XREFs of ?GetIndependentFlipTrueImmediate@CIFlipPresentHistoryTokenFlipManager@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CIFlipPresentHistoryTokenFlipManager::GetIndependentFlipTrueImmediate(
        CIFlipPresentHistoryTokenFlipManager *this)
{
  bool result; // al
  __int64 v2; // rcx

  result = 0;
  v2 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 80LL) + 8LL);
  if ( v2 )
  {
    return *(_BYTE *)(v2 + 14) != 0;
  }
  return result;
}
