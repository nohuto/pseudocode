/*
 * XREFs of PsCallImageNotifyRoutines
 * Callers:
 *     DbgkCreateThread
 *     MiCallImageNotify
 *     MiHandleInsertedImageVad
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     FsRtlReleaseFileNameInformation
 *     KeAreAllApcsDisabled
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 *     KeLeaveCriticalRegionThread
 *     PerfLogImageLoad
 */

_QWORD *__fastcall PsCallImageNotifyRoutines(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r12
  int v9; // eax
  unsigned __int16 *v10; // rbp
  __int64 v11; // r13
  _DWORD *v13; // rsi
  __int64 i; // rbx
  _EX_RUNDOWN_REF *v15; // rax
  _EX_RUNDOWN_REF *v16; // rdi
  ULONG_PTR Count; // r14
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v19[6]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+10h] BYREF

  v20 = 0LL;
  v19[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  v18 = 0LL;
  --CurrentThread->KernelApcDisable;
  v20 = 0LL;
  if ( KeAreAllApcsDisabled() )
  {
    NT_ASSERT("KeAreAllApcsDisabled() == 0");
  }
  if ( FltMgrCallbacks )
  {
    v9 = guard_dispatch_icall_no_overrides(a4, 1024LL, v19, &v20);
  }
  else
  {
    v9 = -1073741637;
  }
  v10 = (unsigned __int16 *)v19;
  if ( v9 < 0 )
  {
    v10 = a1;
  }
  if ( a2 )
  {
    v11 = *(_QWORD *)(a2 + 464);
  }
  else
  {
    v11 = 0LL;
  }
  if ( (PerfGlobalGroupMask[0] & 4) != 0 )
  {
    PerfLogImageLoad(v10, a2, (int *)(a3 + 8));
  }
  if ( (PspNotifyEnableMask & 1) != 0 )
  {
    v13 = (_DWORD *)(a3 + 8);
    *(_QWORD *)a3 = 56LL;
    *(_DWORD *)(a3 + 8) |= 0x400u;
    *(_QWORD *)(a3 + 48) = a4;
    for ( i = 0LL; i != 64; ++i )
    {
      v15 = ExReferenceCallBackBlock(&PspLoadImageNotifyRoutine[i]);
      v16 = v15;
      if ( v15 )
      {
        if ( (*v13 & 0x800) == 0 || (v15[2].Count & 1) != 0 )
        {
          Count = v15[1].Count;
          if ( Count )
          {
            KeCallbackValidationPrologue((__int64)&v18);
            guard_dispatch_icall_no_overrides((__int64)v10, v11, v13);
            KeCallbackValidationEpilogue((__int64)&v18, Count, 0x109u);
          }
        }
        ExDereferenceCallBackBlock(&PspLoadImageNotifyRoutine[i], v16);
      }
    }
  }
  if ( v20 )
  {
    FsRtlReleaseFileNameInformation(v20);
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
