/*
 * XREFs of ExFreeCacheAwarePushLock
 * Callers:
 *     ExAllocateCacheAwarePushLock
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ExFreeCacheAwarePushLock(_QWORD *P)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  void *v4; // rcx

  if ( *P )
  {
    v2 = *(_BYTE *)(*P + 8LL) != 0 ? 1 : 32;
    v3 = 0LL;
    do
    {
      v4 = (void *)P[v3];
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0);
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v2 );
  }
  ExFreePoolWithTag(P, 0);
}
