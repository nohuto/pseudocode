/*
 * XREFs of ??$HNew@UExitZoomEvent@@@DirectUI@@YAPEAUExitZoomEvent@@XZ @ 0x1802DC130
 * Callers:
 *     ?GetAdjacent@CSubView@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802DC9C0 (-GetAdjacent@CSubView@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

_QWORD *DirectUI::HNew<ExitZoomEvent>()
{
  _QWORD *result; // rax

  result = DirectUI::AccHAllocAndZero((DirectUI *)0x20);
  if ( result )
  {
    result[1] = 0LL;
    result[1] = ExitZoomEventType;
  }
  return result;
}
