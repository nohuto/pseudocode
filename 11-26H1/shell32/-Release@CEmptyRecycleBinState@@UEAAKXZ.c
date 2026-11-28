/*
 * XREFs of ?Release@CEmptyRecycleBinState@@UEAAKXZ @ 0x18040C850
 * Callers:
 *     CEmptyRecycleBinState_CreateInstance @ 0x18040EF80 (CEmptyRecycleBinState_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEmptyRecycleBinState::Release(CEmptyRecycleBinState *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CEmptyRecycleBinState::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
