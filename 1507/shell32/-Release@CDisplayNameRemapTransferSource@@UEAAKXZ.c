/*
 * XREFs of ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x1802649A0
 * Callers:
 *     CreateDisplayNameRemapTransferSource @ 0x1802650E4 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??_GCDisplayNameRemapTransferSource@@QEAAPEAXI@Z @ 0x180263758 (--_GCDisplayNameRemapTransferSource@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::Release(CDisplayNameRemapTransferSource *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
    CDisplayNameRemapTransferSource::`scalar deleting destructor'(this);
  return v2;
}
