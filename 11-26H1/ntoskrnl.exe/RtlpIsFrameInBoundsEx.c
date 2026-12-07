/*
 * XREFs of RtlpIsFrameInBoundsEx
 * Callers:
 *     PspGetSetContextInternal
 * Callees:
 *     KeAreInterruptsEnabled
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

char __fastcall RtlpIsFrameInBoundsEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 *a3, void **a4)
{
  char *CurrentStackPointer; // rax
  unsigned int v10; // ebp
  int v11; // eax
  struct _KTHREAD *CurrentThread; // r15
  char v13; // al
  int v14; // ecx
  _QWORD *v15; // rax
  void *v16; // rcx
  void *v17; // rax
  char *v18; // rdx
  char *v19; // rcx
  unsigned __int64 v20; // [rsp+20h] [rbp-48h] BYREF
  char *v21; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v22; // [rsp+78h] [rbp+10h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  if ( (a2 & 7) != 0 )
  {
    return 0;
  }
  if ( a2 >= *a1 && a2 < *a3 )
  {
    return 1;
  }
  if ( *a1 < 0xFFFF800000000000uLL )
  {
    return 0;
  }
  CurrentStackPointer = KeGetCurrentStackPointer();
  KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v22, &v21, &v20);
  v10 = v22;
  if ( v22 <= 9 )
  {
    v11 = 929;
    if ( _bittest(&v11, v22) )
    {
      return 0;
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( v22 != 1
    && (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0
    && (v18 = (char *)KeGetPcr()->Prcb.DpcStack + 80, v19 = &v18[-KeDpcStackSize], (unsigned __int64)v19 <= a2)
    && a2 < (unsigned __int64)v18
    || v22 != 10
    && (!KeAreInterruptsEnabled() || KeGetCurrentIrql() >= 2u)
    && (v18 = (char *)KeGetPcr()->Prcb.ExceptionStack + 80,
        v19 = &v18[-(unsigned int)KeExceptionStackSize],
        a2 < (unsigned __int64)v18)
    && (unsigned __int64)v19 <= a2 )
  {
    *a3 = (unsigned __int64)v18;
    *a1 = (unsigned __int64)v19;
    return 1;
  }
  v13 = 0;
  if ( !*a4 )
  {
    *a4 = CurrentThread->StackBase;
    a4[1] = CurrentThread->StackLimit;
    a4[2] = CurrentThread->KernelStack;
    a4[3] = CurrentThread->InitialStack;
    a4[4] = CurrentThread->KernelShadowStackBase;
    a4[5] = (void *)CurrentThread->KernelShadowStackLimit.AllFields;
    a4[6] = CurrentThread->KernelShadowStack;
    a4[7] = CurrentThread->KernelShadowStackInitial;
    v13 = 1;
  }
  if ( v10 > 0xA || (v14 = 1090, !_bittest(&v14, v10)) || !v13 )
  {
    v15 = a4[3];
    if ( !v15[2] )
    {
      return 0;
    }
    *(_OWORD *)a4 = *((_OWORD *)v15 + 1);
    *((_OWORD *)a4 + 1) = *((_OWORD *)v15 + 2);
    *((_OWORD *)a4 + 2) = *((_OWORD *)v15 + 3);
    *((_OWORD *)a4 + 3) = *((_OWORD *)v15 + 4);
  }
  v16 = a4[1];
  v17 = *a4;
  if ( a2 < (unsigned __int64)v16 || a2 >= (unsigned __int64)v17 )
  {
    return 0;
  }
  *a1 = (unsigned __int64)v16;
  *a3 = (unsigned __int64)v17;
  return 1;
}
