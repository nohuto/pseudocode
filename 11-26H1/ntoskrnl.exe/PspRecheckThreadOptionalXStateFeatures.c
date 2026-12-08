/*
 * XREFs of PspRecheckThreadOptionalXStateFeatures
 * Callers:
 *     PspInsertThread
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetIdealNodeNumberThread
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     MmCreateKernelStack
 */

__int64 __fastcall PspRecheckThreadOptionalXStateFeatures(PEPROCESS a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // rbp
  _QWORD *Pool2; // rdi
  int KernelStack; // ebx
  __int64 v8; // rcx
  _DWORD v9[4]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-48h]
  __int128 v11; // [rsp+58h] [rbp-40h]
  __int64 v12; // [rsp+68h] [rbp-30h]

  v2 = ~a1->ExtendedFeatureDisableMask;
  v9[3] = 0;
  v12 = 0LL;
  v11 = 0LL;
  v4 = *(_QWORD *)(a2 + 1064) & v2;
  if ( !v4 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'XEsP');
  if ( Pool2 )
  {
    if ( (*(_DWORD *)(a2 + 116) & 0x800000) == 0 )
    {
      v9[0] = 32;
      v9[1] = 5;
      v9[2] = (unsigned __int16)KeGetIdealNodeNumberThread((struct _KTHREAD *)a2);
      v10 = a2;
      KernelStack = MmCreateKernelStack((__int64)v9);
      if ( KernelStack < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        return (unsigned int)KernelStack;
      }
      v8 = v11 - (unsigned int)KeDecoupledStateSaveAreaLength;
      Pool2[13] = v11;
      Pool2[12] = v8;
    }
    Pool2[14] = v4;
    Pool2[15] = a2;
    Pool2[16] = Pool2;
    *(_DWORD *)Pool2 = 1;
    KeInitializeApc((__int64)(Pool2 + 1), a2, 0, (__int64)KeEnableOptionalXStateFeaturesApc, 0LL, 0LL, 0, 0LL);
    KeInsertQueueApc((__int64)(Pool2 + 1), 0LL, 0LL, 0);
    return 0;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
}
