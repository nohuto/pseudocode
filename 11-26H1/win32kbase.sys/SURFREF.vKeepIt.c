/*
 * XREFs of ?vKeepIt@SURFREF@@QEAAXXZ
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 * Callees:
 *     HmgIncrementShareReferenceCount
 */

void __fastcall SURFREF::vKeepIt(int **this)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(this);
  HmgIncrementShareReferenceCount(*(_QWORD *)(SessionState + 88), this[4]);
}
