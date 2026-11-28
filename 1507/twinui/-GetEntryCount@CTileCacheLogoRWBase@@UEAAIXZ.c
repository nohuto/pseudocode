/*
 * XREFs of ?GetEntryCount@CTileCacheLogoRWBase@@UEAAIXZ @ 0x180154A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetEntryCount(CTileCacheLogoRWBase *this)
{
  return *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 1) + 112LL) + 20LL);
}
