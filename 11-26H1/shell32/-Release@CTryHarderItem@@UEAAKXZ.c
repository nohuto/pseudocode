/*
 * XREFs of ?Release@CTryHarderItem@@UEAAKXZ @ 0x1801CB160
 * Callers:
 *     ?Release@CTryHarderItem@@W7EAAKXZ @ 0x1802F0D70 (-Release@CTryHarderItem@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItem::Release(CTryHarderItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, 1LL);
  return v1;
}
