/*
 * XREFs of ?OnSnapshotStart@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::OnSnapshotStart(CTopLevelWindow *this)
{
  *((_BYTE *)this + 185) |= 0x40u;
}
