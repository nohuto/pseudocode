/*
 * XREFs of IPsecRemoveFromSaList @ 0x1C02089F8
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0174D70 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecPlumbSa @ 0x1C0207DA4 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0208648 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C02086E8 (IPsecDeleteLeastActiveEntry.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C00054D4 (AleReleaseEndpointLock.c)
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     IPSecAcquireLockItomIf @ 0x1C0172C3C (IPSecAcquireLockItomIf.c)
 */

void __fastcall IPsecRemoveFromSaList(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF
  PVOID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  if ( !a3 )
    IPSecAcquireLockItomIf(a1, &v8);
  v5 = a2[1];
  v6 = (_QWORD *)a2[2];
  if ( *(_QWORD **)(v5 + 8) != a2 + 1 || (_QWORD *)*v6 != a2 + 1 )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  WfpNamedPoolFree(0x654C5349u, &v9);
  if ( !a3 )
    AleReleaseEndpointLock(v7, &v8);
}
