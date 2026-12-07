/*
 * XREFs of MiFastReadLeafPte
 * Callers:
 *     MiMakeHyperRangeAccessible
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReadPteShadow
 */

__int64 __fastcall MiFastReadLeafPte(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r14
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *MmInternal; // rax
  __int64 *v7; // rdi
  _DWORD *v8; // r9
  bool v9; // zf
  __int64 PteShadow; // rax

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (MiFlags & 0x2000000) == 0 || (MmInternal = CurrentPrcb->MmInternal) == 0LL )
  {
    v9 = KiIrqlFlags == 0;
    goto LABEL_9;
  }
  v7 = (__int64 *)((((a1 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v8 = MmInternal + 80;
  if ( MmInternal[80] )
  {
    v9 = KiIrqlFlags == 0;
LABEL_9:
    if ( !v9 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 3221225473LL;
  }
  *v8 = 2;
  PteShadow = *v7;
  if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v7, *v7);
  }
  *v2 = PteShadow;
  *v8 = 0;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 0LL;
}
