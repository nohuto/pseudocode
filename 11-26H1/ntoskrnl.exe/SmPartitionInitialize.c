/*
 * XREFs of SmPartitionInitialize
 * Callers:
 *     SmCreatePartition
 * Callees:
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     KeInitializeEvent
 *     memset_0
 *     SmFpInitialize
 *     SmKmVirtualLockCtxInitialize
 */

void *__fastcall SmPartitionInitialize(__int64 a1)
{
  void *result; // rax
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  memset_0((void *)a1, 0, 0xB80uLL);
  v3[0] = 123;
  v4 = &SmpStoreMgrCallback;
  v3[1] = (unsigned __int16)KeNumberNodes;
  v5 = a1 + 2672;
  SMKM_STORE_MGR<SM_TRAITS>::SmInitialize(a1, (__int64)v3);
  *(_QWORD *)(a1 + 2264) = 0LL;
  KeInitializeEvent((PRKEVENT)(a1 + 2288), NotificationEvent, 0);
  *(_QWORD *)(a1 + 2368) = 0LL;
  *(_QWORD *)(a1 + 2376) = 0LL;
  *(_QWORD *)(a1 + 2344) = 0LL;
  *(_QWORD *)(a1 + 2352) = 0LL;
  *(_QWORD *)(a1 + 2360) = 0LL;
  *(_DWORD *)(a1 + 2384) = -1;
  *(_QWORD *)(a1 + 2392) = 0LL;
  *(_BYTE *)(a1 + 2312) = 5;
  *(_QWORD *)(a1 + 2400) = 0LL;
  SmKmVirtualLockCtxInitialize((_QWORD *)(a1 + 2408));
  SmFpInitialize(a1 + 2432, a1);
  SmFpInitialize(a1 + 2552, a1);
  result = memset_0((void *)(a1 + 2672), 0, 0x50uLL);
  *(_DWORD *)(a1 + 2256) = 3;
  return result;
}
