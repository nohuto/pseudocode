/*
 * XREFs of ?Release@CContextMenuForwarder@@UEAAKXZ @ 0x1804493C0
 * Callers:
 *     ?Release@CContextMenuForwarder@@W7EAAKXZ @ 0x180449400 (-Release@CContextMenuForwarder@@W7EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBA@EAAKXZ @ 0x180449410 (-Release@CContextMenuForwarder@@WBA@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBI@EAAKXZ @ 0x180449420 (-Release@CContextMenuForwarder@@WBI@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WCA@EAAKXZ @ 0x180449430 (-Release@CContextMenuForwarder@@WCA@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WCI@EAAKXZ @ 0x180449440 (-Release@CContextMenuForwarder@@WCI@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WDA@EAAKXZ @ 0x180449450 (-Release@CContextMenuForwarder@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuForwarder::Release(CContextMenuForwarder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    (*(void (__fastcall **)(CContextMenuForwarder *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}
