/*
 * XREFs of ?Release@CEmptyRecycleBinState@@UEAAKXZ
 * Callers:
 *     CEmptyRecycleBinState_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
