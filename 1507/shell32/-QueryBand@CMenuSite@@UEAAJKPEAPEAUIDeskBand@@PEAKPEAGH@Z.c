/*
 * XREFs of ?QueryBand@CMenuSite@@UEAAJKPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x180532CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuSite::QueryBand(
        CMenuSite *this,
        int a2,
        struct IDeskBand **a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        int a6)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IDeskBand **); // rsi
  __int64 result; // rax

  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IDeskBand **))*((_QWORD *)this + 10);
  result = 2147500034LL;
  if ( !v6 || a2 )
  {
    *a3 = 0LL;
  }
  else
  {
    result = (**v6)(*((_QWORD *)this + 10), &GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac, a3);
    *a4 = 1;
    if ( a6 > 0 )
      *a5 = 0;
  }
  return result;
}
