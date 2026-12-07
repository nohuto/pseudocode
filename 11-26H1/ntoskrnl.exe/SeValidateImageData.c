/*
 * XREFs of SeValidateImageData
 * Callers:
 *     MiValidateEntireInPage
 *     MiValidateImagePfn
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeValidateImageData(__int64 a1)
{
  if ( qword_140F09B08 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221226536LL;
  }
}
