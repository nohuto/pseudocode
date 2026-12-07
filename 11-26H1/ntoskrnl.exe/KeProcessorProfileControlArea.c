/*
 * XREFs of KeProcessorProfileControlArea
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiIsIntelPebsSupported
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeProcessorProfileControlArea(__int64 a1, int a2, char a3)
{
  char v5; // bp
  char *Pool2; // rdi
  unsigned __int8 CurrentIrql; // si
  __int64 v8; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rax

  if ( a3 )
  {
    return 3221225506LL;
  }
  if ( a2 != 16 )
  {
    return 3221225476LL;
  }
  v5 = *(_BYTE *)(a1 + 8);
  Pool2 = 0LL;
  if ( v5 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0xA0uLL, 'ACPP');
    if ( !Pool2 )
    {
      *(_QWORD *)a1 = 0LL;
      return 3221225626LL;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  v8 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( KiIsIntelPebsSupported((__int64)CurrentPrcb, v8, (__int64)CurrentPrcb) )
  {
    if ( v5 )
    {
      v12 = *(_QWORD *)(v10 + 36696);
      if ( v12 )
      {
        *(_QWORD *)a1 = v12;
        v11 = -1073741302;
        goto LABEL_19;
      }
      *(_QWORD *)(v10 + 36696) = Pool2;
      *(_QWORD *)(v10 + 36704) = Pool2 + 40;
      *(_QWORD *)a1 = Pool2;
      Pool2 = 0LL;
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
      if ( !*(_QWORD *)(v10 + 36696) )
      {
        v11 = -1073741664;
        goto LABEL_19;
      }
    }
    v11 = 0;
    goto LABEL_19;
  }
  *(_QWORD *)a1 = 0LL;
  v11 = -1073741637;
LABEL_19:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}
