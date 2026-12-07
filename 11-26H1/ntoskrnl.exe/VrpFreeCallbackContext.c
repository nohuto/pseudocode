/*
 * XREFs of VrpFreeCallbackContext
 * Callers:
 *     VrpPostOpenOrCreate
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall VrpFreeCallbackContext(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)P[7];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'geRV');
  }
  v3 = (void *)P[3];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'geRV');
  }
  ExFreePoolWithTag(P, 'geRV');
}
