/*
 * XREFs of ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x180353E60
 * Callers:
 *     CAutoPlayDirect_CreateInstance @ 0x180357A60 (CAutoPlayDirect_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAutoPlayDirect::Release(CAutoPlayDirect *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoPlayDirect::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
