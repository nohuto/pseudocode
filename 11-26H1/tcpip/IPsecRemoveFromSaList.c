/*
 * XREFs of IPsecRemoveFromSaList @ 0x1402680BC
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x14027219C (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x14027223C (IPsecDeleteLeastActiveEntry.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPSecAcquireLockItomIf @ 0x140131B8C (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x140131FA0 (IPSecReleaseLockItomIf.c)
 */

void __fastcall IPsecRemoveFromSaList(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF
  PVOID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  memset(&v8, 0, sizeof(v8));
  if ( !a3 )
    IPSecAcquireLockItomIf(a1, &v8);
  v5 = a2[1];
  if ( *(_QWORD **)(v5 + 8) != a2 + 1 || (v6 = (_QWORD *)a2[2], (_QWORD *)*v6 != a2 + 1) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  WfpNamedPoolFree(0x654C5349u, &v9);
  if ( !a3 )
    IPSecReleaseLockItomIf(v7, &v8);
}
