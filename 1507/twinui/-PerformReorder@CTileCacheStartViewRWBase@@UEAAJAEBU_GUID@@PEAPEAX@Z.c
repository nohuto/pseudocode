/*
 * XREFs of ?PerformReorder@CTileCacheStartViewRWBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180322EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::PerformReorder(
        CTileCacheStartViewRWBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                           + 64LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
