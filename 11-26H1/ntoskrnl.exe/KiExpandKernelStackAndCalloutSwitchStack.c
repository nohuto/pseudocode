/*
 * XREFs of KiExpandKernelStackAndCalloutSwitchStack
 * Callers:
 *     KeExpandKernelStackAndCalloutInternal
 * Callees:
 *     KeAreInterruptsEnabled
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     MmGrowKernelStackEx
 */

__int64 __fastcall KiExpandKernelStackAndCalloutSwitchStack(
        ULONG_PTR a1,
        ULONG_PTR a2,
        unsigned __int64 a3,
        int a4,
        _BYTE *a5)
{
  int v5; // edi
  unsigned __int64 v6; // rbx
  _BYTE *v9; // rsi
  struct _KTHREAD *CurrentThread; // r15
  char *CurrentStackPointer; // rax
  char *StackLimit; // r13
  __int64 v13; // r12
  unsigned __int8 CurrentIrql; // cl
  char *v15; // r15
  char *v17; // rax
  char *v18; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v19[6]; // [rsp+38h] [rbp-30h] BYREF
  int v20; // [rsp+80h] [rbp+18h] BYREF

  v5 = a4;
  v18 = 0LL;
  v6 = a3;
  v19[0] = 0LL;
  v20 = 0;
  if ( a3 > (unsigned int)KeMaximumKernelStackExpansionSize )
  {
    return 3221225713LL;
  }
  if ( byte_140FC9B48 )
  {
    if ( a3 <= 0x11800 )
    {
      v6 = 2 * a3;
      if ( a4 < 0 && v6 > (unsigned int)KeKernelStackSize )
      {
        v6 = (unsigned int)KeKernelStackSize;
      }
    }
  }
  v9 = a5;
  if ( (a4 & 0x40000000) != 0 )
  {
    if ( !a5 || (a5[7] & 1) == 0 )
    {
      return 3221225715LL;
    }
    if ( v6 <= (unsigned int)KeKernelStackSize )
    {
      goto LABEL_6;
    }
    return 3221225713LL;
  }
  if ( a5 && (a5[7] & 1) != 0 )
  {
    return 3221225715LL;
  }
LABEL_6:
  CurrentThread = KeGetCurrentThread();
  CurrentStackPointer = KeGetCurrentStackPointer();
  StackLimit = (char *)CurrentThread->StackLimit;
  v13 = (__int64)CurrentStackPointer;
  if ( !KeAreInterruptsEnabled() )
  {
    CurrentIrql = 15;
LABEL_21:
    KeBugCheckEx(0xAu, 2uLL, CurrentIrql, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    goto LABEL_21;
  }
  v15 = (char *)(*((_QWORD *)CurrentThread->InitialStack + 1) & 0xFFFFFFFFFFFFFFFEuLL);
  if ( CurrentIrql == 2 )
  {
    if ( (v5 & 2) != 0 )
    {
      return 3221225714LL;
    }
    v17 = KeGetCurrentStackPointer();
    if ( !KeQueryCurrentStackInformationEx((unsigned __int64)v17, &v20, &v18, v19) )
    {
      __fastfail(4u);
    }
    if ( v20 == 1 || v20 == 10 )
    {
      StackLimit = v18;
      v15 = v18;
    }
    else if ( v20 == 5 )
    {
      v5 |= 1u;
    }
  }
  else if ( v6 == (unsigned int)KeKernelStackSize || v6 == 24576 && (unsigned int)KeKernelStackSize >= 0x6000 )
  {
    v5 |= 5u;
  }
  if ( v13 - (__int64)v15 < v6
    || (v5 & 1) != 0
    || v13 - (__int64)StackLimit < v6 && ((v5 & 0xC0000000) != 0 || (int)MmGrowKernelStackEx(v13, v6) < 0) )
  {
    return KiExpandKernelStackAndCalloutOnStackSegment(a1, a2, v6, v5, v9);
  }
  else
  {
    return 3221226635LL;
  }
}
