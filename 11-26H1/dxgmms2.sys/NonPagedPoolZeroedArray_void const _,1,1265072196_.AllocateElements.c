/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@PEBX$00$0ELGHHIEE@@@QEAAPEAPEBXI@Z
 * Callers:
 *     ?UnblockCpuWaiter@@YA_NPEAUVIDSCH_CPU_WAITER@@PEAU_VIDSCH_SYNC_OBJECT@@PEA_K@Z
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<void const *,1,1265072196>::AllocateElements(PVOID *a1, unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 <= 1 )
  {
    v4 = a1 + 1;
    *a1 = v4;
    if ( a2 )
    {
      memset(v4, 0, 8LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 8 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, 'KgxD');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 4) = a2;
    return result;
  }
  return 0LL;
}
