/*
 * XREFs of ?Reset@CDynamicStorageEnum@@UEAAJXZ @ 0x1804194C0
 * Callers:
 *     ?Reset@CDynamicStorageEnum@@W7EAAJXZ @ 0x1804194E0 (-Reset@CDynamicStorageEnum@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorageEnum::Reset(CDynamicStorageEnum *this)
{
  *((_DWORD *)this + 5) = 0;
  return 0LL;
}
