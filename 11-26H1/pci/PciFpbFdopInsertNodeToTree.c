/*
 * XREFs of PciFpbFdopInsertNodeToTree @ 0x1400AA9D0
 * Callers:
 *     PciFpbFdoInitializeNode @ 0x140080C84 (PciFpbFdoInitializeNode.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbFdopInsertNodeToTree(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = a1[1];
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  a2[1] = a1[1];
  a2[2] = a1;
  a2[5] = 0LL;
  if ( a1[3] )
    *(_QWORD *)(a1[4] + 40LL) = a2;
  else
    a1[3] = a2;
  a1[4] = a2;
  KeSetEvent((PRKEVENT)(a1[1] + 168LL), 0, 0);
  KeLeaveCriticalRegion();
}
