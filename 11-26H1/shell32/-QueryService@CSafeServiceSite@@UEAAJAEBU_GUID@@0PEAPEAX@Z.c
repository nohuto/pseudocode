/*
 * XREFs of ?QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180155F60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeServiceSite::QueryService(
        CSafeServiceSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 4);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL))(
             v4,
             a2,
             a3,
             a4);
  *a4 = 0LL;
  return 2147500034LL;
}
