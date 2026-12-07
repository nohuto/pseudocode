/*
 * XREFs of ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VString@Internal@Windows@@@std@@@std@@YAXPEAVString@Internal@Windows@@QEAV123@AEAV?$allocator@VString@Internal@Windows@@@0@@Z
 */

HSTRING *__fastcall std::vector<Windows::Internal::String>::clear(__int64 a1)
{
  Windows::Internal::String *v1; // rdx
  HSTRING *result; // rax

  v1 = *(Windows::Internal::String **)(a1 + 8);
  if ( *(Windows::Internal::String **)a1 != v1 )
  {
    std::_Destroy_range<std::allocator<Windows::Internal::String>>(*(HSTRING **)a1, v1);
    result = *(HSTRING **)a1;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
  }
  return result;
}
