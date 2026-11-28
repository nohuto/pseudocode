/*
 * XREFs of ?Release@CContextMenuForwarder@@UEAAKXZ @ 0x1804EC930
 * Callers:
 *     ?Release@CContextMenuForwarder@@W7EAAKXZ @ 0x18016C2E0 (-Release@CContextMenuForwarder@@W7EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBA@EAAKXZ @ 0x18016C2F0 (-Release@CContextMenuForwarder@@WBA@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBI@EAAKXZ @ 0x18016C300 (-Release@CContextMenuForwarder@@WBI@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WCA@EAAKXZ @ 0x18016C310 (-Release@CContextMenuForwarder@@WCA@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WCI@EAAKXZ @ 0x18016C320 (-Release@CContextMenuForwarder@@WCI@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WDA@EAAKXZ @ 0x18016C330 (-Release@CContextMenuForwarder@@WDA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::Release(CContextMenuForwarder *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    (*(void (__fastcall **)(CContextMenuForwarder *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}
