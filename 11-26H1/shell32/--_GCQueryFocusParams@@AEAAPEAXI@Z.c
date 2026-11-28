/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x18045BD84
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x18045BFC4 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x18045C440 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CQueryFocusParams@@AEAA@XZ @ 0x18045BD54 (--1CQueryFocusParams@@AEAA@XZ.c)
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  CQueryFocusParams::~CQueryFocusParams(this);
  operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
