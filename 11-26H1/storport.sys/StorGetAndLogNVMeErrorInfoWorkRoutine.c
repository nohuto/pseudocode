/*
 * XREFs of StorGetAndLogNVMeErrorInfoWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDGetSingleCCLogPageCommand
 *     StorLogNVMeErrorInfo
 *     StorSendMFNDCommand
 */

void __fastcall StorGetAndLogNVMeErrorInfoWorkRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v4; // ebx
  _WORD *v5; // rdi
  PVOID Pool; // r15
  unsigned int i; // ebp
  unsigned __int16 v8; // r12
  __int64 v9; // rax
  char v10; // [rsp+28h] [rbp-A0h]
  _OWORD v11[4]; // [rsp+60h] [rbp-68h] BYREF
  int v12; // [rsp+D0h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset_0(v11, 0, sizeof(v11));
  v4 = 0;
  v5 = (_WORD *)(a2 + 20);
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1000uLL, 0x464D6152u, *(void **)(v2 + 8));
  if ( Pool )
  {
    for ( i = 0; i < (unsigned __int16)*v5; ++i )
    {
      v8 = *(_WORD *)(a2 + 2LL * i + 22);
      if ( (unsigned __int16)(v8 - 1) <= 0xFFFDu )
      {
        memset_0(v11, 0, sizeof(v11));
        StorBuildMFNDGetSingleCCLogPageCommand((__int64)v11, v8, 1, 0, *(_BYTE *)(a2 + 8) & 1, 0x1000u);
        if ( (int)StorSendMFNDCommand(v2, Pool, 0LL, 0x1000u, v11, v10, 1u, 0, 0, 0LL, &v12) < 0 )
        {
          break;
        }
        StorLogNVMeErrorInfo(v2, (__int64)Pool);
      }
    }
    ExFreePoolWithTag(Pool, 'FMaR');
  }
  if ( *(_QWORD *)(*(_QWORD *)(v2 + 6224) + 56LL) && *v5 )
  {
    do
    {
      v9 = v4++;
      _interlockedbittestandreset(
        (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 6224) + 56LL)
                                  + 4 * (((unsigned __int64)*(unsigned __int16 *)(a2 + 2 * v9 + 22) - 1) >> 5)),
        ((unsigned __int8)*(_WORD *)(a2 + 2 * v9 + 22) - 1) & 0x1F);
    }
    while ( v4 < (unsigned __int16)*v5 );
  }
  IoFreeWorkItem(*(PIO_WORKITEM *)a2);
  ExFreePoolWithTag((PVOID)a2, 'IWaR');
}
