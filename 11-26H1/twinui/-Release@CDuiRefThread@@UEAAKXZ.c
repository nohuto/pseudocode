/*
 * XREFs of ?Release@CDuiRefThread@@UEAAKXZ @ 0x1802E33C0
 * Callers:
 *     ?Release@CDuiRefThread@@WCI@EAAKXZ @ 0x1802E33D0 (-Release@CDuiRefThread@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDuiRefThread::Release(CDuiRefThread *this)
{
  return CRefThread::Release(this);
}
