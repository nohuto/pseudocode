/*
 * XREFs of ?vUnreference@SURFREF@@QEAAXXZ
 * Callers:
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall SURFREF::vUnreference(int **this)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState();
  HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), this[4]);
  this[4] = 0LL;
}
