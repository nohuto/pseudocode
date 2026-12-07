/*
 * XREFs of ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@VString@Internal@Windows@@@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAPEAVString@Internal@Windows@@QEAV234@$$QEAV234@@Z
 */

HSTRING __fastcall std::vector<Windows::Internal::String>::push_back(HSTRING **a1, HSTRING *a2)
{
  HSTRING *v2; // r9
  HSTRING result; // rax

  v2 = a1[1];
  if ( v2 == a1[2] )
  {
    return (HSTRING)std::vector<Windows::Internal::String>::_Emplace_reallocate<Windows::Internal::String>(
                      a1,
                      a1[1],
                      a2);
  }
  result = *a2;
  *v2 = *a2;
  *a2 = 0LL;
  ++a1[1];
  return result;
}
