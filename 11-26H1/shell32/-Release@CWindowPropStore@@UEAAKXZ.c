/*
 * XREFs of ?Release@CWindowPropStore@@UEAAKXZ @ 0x18007BC90
 * Callers:
 *     CWindowPropStore_CreateInstance @ 0x18007A90C (CWindowPropStore_CreateInstance.c)
 *     ?Release@CWindowPropStore@@W7EAAKXZ @ 0x1802FABD0 (-Release@CWindowPropStore@@W7EAAKXZ.c)
 * Callees:
 *     ??1CWindowPropStore@@AEAA@XZ @ 0x18014138C (--1CWindowPropStore@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWindowPropStore::Release(CWindowPropStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CWindowPropStore::~CWindowPropStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return v2;
}
