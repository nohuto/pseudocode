/*
 * XREFs of ?GetApplicationTileInfoAt@CPackageInformation@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180394290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPackageInformation::GetApplicationTileInfoAt(
        CPackageInformation *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  if ( a2 >= *((_DWORD *)this + 8) )
    return 2147943568LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 3) + 8LL * a2);
  return (**v5)(v5, a3, a4);
}
