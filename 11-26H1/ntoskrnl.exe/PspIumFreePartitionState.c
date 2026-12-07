/*
 * XREFs of PspIumFreePartitionState
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExFreePoolWithTag
 *     KeWaitForSingleObject
 *     memmove
 *     MmFreeNonChargedSecurePages
 *     MmUnlockPages
 *     ObfDereferenceObjectWithTag
 */

void __fastcall PspIumFreePartitionState(unsigned int *P)
{
  signed __int64 v2; // rax
  unsigned int v3; // eax
  __int128 Object; // [rsp+30h] [rbp-20h] BYREF
  char *v5; // [rsp+40h] [rbp-10h]

  v5 = 0LL;
  v2 = *((_QWORD *)P + 2);
  Object = 0LL;
  if ( v2 )
  {
    LOWORD(Object) = 1;
    v5 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)P + 2, (signed __int64)&Object, v2) )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    }
  }
  MmUnlockPages((PMDL)P + 2);
  v3 = P[1];
  if ( v3 )
  {
    memmove((void *)(*((_QWORD *)P + 20) + 8LL * P[39]), P + 6, 8LL * v3);
    P[39] += P[1];
  }
  MmFreeNonChargedSecurePages(*((ULONG_PTR ***)P + 1), 1, P[38], *((ULONG_PTR **)P + 20));
  ExFreePoolWithTag(*((PVOID *)P + 20), 0);
  ObfDereferenceObjectWithTag(*((PVOID *)P + 1), 'tlfD');
  ExFreePoolWithTag(P, 0);
}
