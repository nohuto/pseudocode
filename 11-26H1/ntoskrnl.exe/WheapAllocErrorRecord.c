/*
 * XREFs of WheapAllocErrorRecord
 * Callers:
 *     WheapReportBootError
 *     WheaReportHwError
 * Callees:
 *     ExAllocatePool2
 *     WheapInitializeErrorRecordWrapper
 */

char *__fastcall WheapAllocErrorRecord(__int64 a1, int *a2)
{
  SIZE_T v4; // rcx
  char *v5; // r11
  unsigned int i; // ecx
  char *Pool2; // rax

  v4 = *(unsigned int *)(a1 + 32);
  *a2 = v4;
  if ( KeGetCurrentIrql() <= 2u )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, *(_DWORD *)(a1 + 36));
    v5 = Pool2;
    if ( !Pool2 )
    {
LABEL_12:
      *a2 = 0;
      return v5;
    }
    WheapInitializeErrorRecordWrapper((__int64)Pool2, *a2, a1);
  }
  else
  {
    v5 = *(char **)(a1 + 48);
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a1 + 28) )
      {
        v5 = 0LL;
        goto LABEL_12;
      }
      if ( *((_DWORD *)v5 + 7) != 1 && !_InterlockedCompareExchange((volatile signed __int32 *)v5 + 7, 1, 0) )
      {
        break;
      }
      v5 += *((unsigned int *)v5 + 4);
    }
    if ( !v5 )
    {
      goto LABEL_12;
    }
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 6) = 1;
  }
  *((_QWORD *)v5 + 4) = a1;
  return v5;
}
