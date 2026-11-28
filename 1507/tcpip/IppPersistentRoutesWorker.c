/*
 * XREFs of IppPersistentRoutesWorker @ 0x1C009FD70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C009FDC8 (IppAddOrDeletePersistentRoutes.c)
 */

void __fastcall IppPersistentRoutesWorker(_QWORD *a1)
{
  _DWORD *v1; // rax
  __int64 v3; // rbx

  v1 = (_DWORD *)a1[2];
  v3 = *(_QWORD *)v1;
  IppAddOrDeletePersistentRoutes(
    *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v1 + 8LL) + 120LL),
    *(_QWORD *)v1,
    ***(_DWORD ***)(*(_QWORD *)v1 + 8LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 8LL) + 8LL),
    v1[2]);
  IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(a1, 0x676E7049u);
}
