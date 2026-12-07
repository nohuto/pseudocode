/*
 * XREFs of GETCLIENTWNDINFO
 * Callers:
 *     GetSharedPropForFilteredProcesses
 *     GetWndSBParmsCrossProcess
 *     GetWndScrollBarInfoCrossProcess
 *     SetSharedPropForFilteredProcesses
 *     xxxCreateWindowEx
 * Callees:
 *     ?GETCLIENTWNDINFOOFFSET@@YAHPEBUtagWND@@@Z
 */

__int64 __fastcall GETCLIENTWNDINFO(const struct tagWND *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rbx

  v1 = 0LL;
  v2 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 296LL);
  if ( v2 )
  {
    return v2 + (int)GETCLIENTWNDINFOOFFSET(a1);
  }
  return v1;
}
