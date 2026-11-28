/*
 * XREFs of ?QueryBand@CMenuSite@@UEAAJKPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x18055E5F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSite::QueryBand(
        CMenuSite *this,
        int a2,
        struct IDeskBand **a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        int a6)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IDeskBand **); // rcx
  __int64 result; // rax

  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IDeskBand **))*((_QWORD *)this + 10);
  if ( !v6 || a2 )
  {
    result = 2147500034LL;
    *a3 = 0LL;
  }
  else
  {
    result = (**v6)(v6, &GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac, a3);
    *a4 = 1;
    if ( a6 > 0 )
      *a5 = 0;
  }
  return result;
}
