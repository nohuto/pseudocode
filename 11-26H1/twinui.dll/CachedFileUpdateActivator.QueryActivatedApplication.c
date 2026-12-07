/*
 * XREFs of ?QueryActivatedApplication@CachedFileUpdateActivator@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CachedFileUpdateActivator::QueryActivatedApplication(
        CachedFileUpdateActivator *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 8) + 136LL))(
           *((_QWORD *)this + 8),
           a2,
           a3);
}
