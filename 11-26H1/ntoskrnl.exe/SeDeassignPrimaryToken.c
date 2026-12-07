/*
 * XREFs of SeDeassignPrimaryToken
 * Callers:
 *     PspProcessDelete
 *     SeAssignPrimaryToken
 * Callees:
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall SeDeassignPrimaryToken(__int64 a1)
{
  __int64 v1; // rax
  volatile signed __int64 *v2; // rcx
  int v3; // eax

  v1 = _InterlockedExchange64((volatile __int64 *)(a1 + 584), 0LL);
  v2 = (volatile signed __int64 *)(v1 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (v1 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v3 = v1 & 0xF;
    if ( v3 )
    {
      _InterlockedAdd64(v2 - 6, -v3);
    }
  }
  *((_BYTE *)v2 + 204) = 0;
  return ObfDereferenceObject((PVOID)v2);
}
