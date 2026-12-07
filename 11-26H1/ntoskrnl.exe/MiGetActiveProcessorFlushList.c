/*
 * XREFs of MiGetActiveProcessorFlushList
 * Callers:
 *     MiFreeWsleList
 * Callees:
 *     <none>
 */

__int64 MiGetActiveProcessorFlushList()
{
  struct _KPRCB *CurrentPrcb; // r8
  _DWORD *MmInternal; // rax
  int v2; // ecx
  __int64 v3; // rcx
  struct _KTHREAD *BugCheckParameter4; // rdx
  ULONG_PTR v5; // r9

  CurrentPrcb = KeGetCurrentPrcb();
  MmInternal = CurrentPrcb->MmInternal;
  v2 = MmInternal[85];
  if ( !v2 )
  {
    KeBugCheckEx(0x1Au, 0x441uLL, (ULONG_PTR)CurrentPrcb, 0LL, 0LL);
  }
  v3 = 5150LL * (unsigned int)(v2 - 1);
  BugCheckParameter4 = KeGetCurrentThread();
  v5 = *(_QWORD *)&MmInternal[v3 + 6140];
  if ( (struct _KTHREAD *)v5 != BugCheckParameter4 )
  {
    KeBugCheckEx(0x1Au, 0x442uLL, (ULONG_PTR)&MmInternal[v3 + 992], v5, (ULONG_PTR)BugCheckParameter4);
  }
  return (__int64)&MmInternal[v3 + 992];
}
