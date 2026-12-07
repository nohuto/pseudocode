/*
 * XREFs of SmpInitCoreProcessArray
 * Callers:
 *     SmpInitializeSessionManagement
 * Callees:
 *     <none>
 */

__int64 SmpInitCoreProcessArray()
{
  unsigned int v0; // ebx
  _QWORD *Heap; // rax
  __int64 i; // rdx
  __int64 v4; // rcx
  _OWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  v0 = SmpNumberInitialSessions;
  memset(v5, 0, 24);
  Heap = RtlAllocateHeap(
           *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
           SmBaseTag,
           40LL * (unsigned int)SmpNumberInitialSessions);
  SmpCoreProcessIds = (__int64)Heap;
  if ( !Heap )
  {
    return 3221225495LL;
  }
  for ( i = 0LL; (unsigned int)i < v0; Heap[v4 + 4] = *(_QWORD *)&v5[1] )
  {
    v4 = 5 * i;
    i = (unsigned int)(i + 1);
    *(_OWORD *)&Heap[v4] = 0xFFFFFFFFuLL;
    *(_OWORD *)&Heap[v4 + 2] = v5[0];
  }
  return 0LL;
}
