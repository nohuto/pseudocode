/*
 * XREFs of ?GetVersion@CTileCacheLogoRWBase@@UEAAIXZ @ 0x180154AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetVersion(CTileCacheLogoRWBase *this)
{
  return *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 1) + 112LL) + 4LL);
}
