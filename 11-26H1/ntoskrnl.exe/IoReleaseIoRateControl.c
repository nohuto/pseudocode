/*
 * XREFs of IoReleaseIoRateControl
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall IoReleaseIoRateControl(__int64 a1)
{
  __int64 i; // rbx
  _EX_RUNDOWN_REF *v3; // rcx

  for ( i = 0LL; i != 2; ++i )
  {
    v3 = *(_EX_RUNDOWN_REF **)(a1 + 8 * i);
    if ( v3 )
    {
      ExReleaseRundownProtection_0(v3 + 4);
    }
  }
}
