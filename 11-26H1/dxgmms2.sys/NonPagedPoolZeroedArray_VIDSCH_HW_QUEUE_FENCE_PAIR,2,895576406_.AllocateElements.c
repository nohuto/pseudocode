/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@UVIDSCH_HW_QUEUE_FENCE_PAIR@@$01$0DFGBGJFG@@@QEAAPEAUVIDSCH_HW_QUEUE_FENCE_PAIR@@I@Z
 * Callers:
 *     ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<VIDSCH_HW_QUEUE_FENCE_PAIR,2,895576406>::AllocateElements(
        PVOID *a1,
        unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 <= 2 )
  {
    v4 = a1 + 1;
    *a1 = v4;
    if ( a2 )
    {
      memset(v4, 0, 24LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 0x18 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * a2, '5aiV');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 14) = a2;
    return result;
  }
  return 0LL;
}
