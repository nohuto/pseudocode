/*
 * XREFs of ?GetEntryCount@CTileCacheTickleRWBase@@UEAAIXZ @ 0x180154A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleRWBase::GetEntryCount(CTileCacheTickleRWBase *this)
{
  return *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 3) + 112LL) + 20LL);
}
