/*
 * XREFs of ?SmpStoreMgrCallback@@YAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall SmpStoreMgrCallback(_EX_RUNDOWN_REF *a1, unsigned __int64 *a2, int a3)
{
  _EX_RUNDOWN_REF *v6; // rcx

  if ( (unsigned int)(a3 - 7) > 1 )
  {
    return 0LL;
  }
  v6 = a1 + 278;
  if ( a3 != 7 )
  {
    ExReleaseRundownProtection_0(v6);
    return 0LL;
  }
  if ( ExAcquireRundownProtection_0(v6) )
  {
    if ( a2 )
    {
      *a2 = a1[276].Count;
    }
    return 0LL;
  }
  return 3221226656LL;
}
