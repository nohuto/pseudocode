/*
 * XREFs of MiAcquirePrcbPageBatchList
 * Callers:
 *     MiActivateDecayNode
 *     MiUnlinkProtoPages
 * Callees:
 *     <none>
 */

__int64 MiAcquirePrcbPageBatchList()
{
  struct _KPRCB *CurrentPrcb; // r8
  _DWORD *MmInternal; // rax
  ULONG_PTR v2; // r9
  __int64 v3; // rdx
  __int64 v4; // r8

  CurrentPrcb = KeGetCurrentPrcb();
  MmInternal = CurrentPrcb->MmInternal;
  v2 = (unsigned int)MmInternal[986];
  if ( (_DWORD)v2 == 2 )
  {
    KeBugCheckEx(0x1Au, 0x443uLL, (ULONG_PTR)CurrentPrcb, v2, 0LL);
  }
  v3 = 418 * v2;
  MmInternal[986] = v2 + 1;
  v4 = (__int64)&MmInternal[418 * v2 + 150];
  *(_OWORD *)v4 = 0LL;
  *(_OWORD *)(v4 + 16) = 0LL;
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_OWORD *)(v4 + 48) = 0LL;
  *(_OWORD *)(v4 + 64) = 0LL;
  *(_OWORD *)(v4 + 80) = 0LL;
  *(_OWORD *)(v4 + 96) = 0LL;
  *(_QWORD *)(v4 + 112) = 0LL;
  LOWORD(MmInternal[v3 + 182]) = 0;
  *(_QWORD *)&MmInternal[v3 + 180] = 0LL;
  return v4;
}
