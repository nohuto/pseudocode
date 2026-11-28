/*
 * XREFs of ?Reset@CACLMRU@@UEAAJXZ @ 0x1802F3770
 * Callers:
 *     ?Reset@CEnumUICommand@@W7EAAJXZ @ 0x1802F3790 (-Reset@CEnumUICommand@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::Reset(CACLMRU *this)
{
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
