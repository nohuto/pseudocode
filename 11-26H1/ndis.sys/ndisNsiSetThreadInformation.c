/*
 * XREFs of ?ndisNsiSetThreadInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     NdisSetThreadObjectCompartmentId
 *     NdisSetThreadObjectCompartmentScope
 */

__int64 __fastcall ndisNsiSetThreadInformation(struct _NM_REQUEST_SET_PARAMETER *a1)
{
  unsigned int *v2; // rdx
  int v3; // eax

  if ( *((_DWORD *)a1 + 15) )
  {
    return 3221225474LL;
  }
  if ( !*((_DWORD *)a1 + 14) )
  {
    v2 = (unsigned int *)*((_QWORD *)a1 + 5);
    if ( v2 )
    {
      v3 = *((_DWORD *)a1 + 13);
      if ( !v3 )
      {
        return NdisSetThreadObjectCompartmentId(KeGetCurrentThread(), *v2);
      }
      if ( v3 == 4 )
      {
        return NdisSetThreadObjectCompartmentScope(KeGetCurrentThread(), *v2);
      }
    }
  }
  return 3221225485LL;
}
