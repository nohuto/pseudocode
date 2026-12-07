/*
 * XREFs of PsQueryCurrentApiSetSchema
 * Callers:
 *     ExIsMultiSessionSku
 *     MiResolveImageReferences
 *     RtlIsApiSetImplemented
 * Callees:
 *     MmQueryApiSetSchema
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

__int64 PsQueryCurrentApiSetSchema()
{
  _KDPC **v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return *((_QWORD *)PsGetCurrentServerSiloGlobals() + 126);
  }
  MmQueryApiSetSchema(&v1, &v2);
  return (__int64)*v1;
}
