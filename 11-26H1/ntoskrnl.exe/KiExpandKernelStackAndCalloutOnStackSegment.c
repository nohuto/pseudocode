/*
 * XREFs of KiExpandKernelStackAndCalloutOnStackSegment
 * Callers:
 *     KiExpandKernelStackAndCalloutSwitchStack
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     KeReleaseMutantEx
 *     KeWaitForSingleObject
 *     KiInsertQueueDpc
 *     KiSwitchKernelStackAndCallout
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall KiExpandKernelStackAndCalloutOnStackSegment(
        ULONG_PTR a1,
        ULONG_PTR a2,
        unsigned __int64 a3,
        int a4,
        _BYTE *a5)
{
  int v5; // r12d
  unsigned __int8 v6; // di
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int8 CurrentIrql; // r13
  _BYTE *v9; // r15
  int v10; // edx
  char v11; // bl
  int v12; // r8d
  char SameThreadTransientFlags; // al
  signed __int8 v14; // al
  signed __int8 v15; // tt
  ULONG_PTR v16; // rbx
  __int64 v17; // r9
  __int64 v18; // r14
  unsigned __int8 v19; // cl
  char v20; // dl
  int v21; // ecx
  int v22; // edx
  __int64 IdealProcessor; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  char v27; // al
  char *CurrentStackPointer; // rax
  unsigned int v29; // eax
  unsigned __int8 v30; // al
  bool v31; // zf
  unsigned int v33; // eax
  struct _KPRCB *CurrentPrcb; // rbx
  PLARGE_INTEGER Timeout; // [rsp+30h] [rbp-41h] BYREF
  __int64 v36; // [rsp+38h] [rbp-39h] BYREF
  char *v37; // [rsp+40h] [rbp-31h] BYREF
  int v38; // [rsp+48h] [rbp-29h] BYREF
  int v39; // [rsp+4Ch] [rbp-25h]
  __int64 v40; // [rsp+50h] [rbp-21h]
  struct _KTHREAD *v41; // [rsp+58h] [rbp-19h]
  _OWORD v42[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v45; // [rsp+E0h] [rbp+6Fh]
  unsigned int v46; // [rsp+E0h] [rbp+6Fh]
  int v47; // [rsp+E8h] [rbp+77h] BYREF

  v45 = a3;
  v5 = a4;
  v36 = 0LL;
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  HIDWORD(v40) = 0;
  memset(v42, 0, 24);
  CurrentIrql = KeGetCurrentIrql();
  v9 = a5;
  if ( CurrentIrql == 2 )
  {
    Timeout = (PLARGE_INTEGER)&v36;
    if ( a5 )
    {
      v6 = 16;
    }
  }
  else
  {
    Timeout = 0LL;
  }
  if ( (a4 & 8) != 0 && a5 )
  {
    v6 = 16;
  }
  if ( a3 > (unsigned int)KeKernelStackSize )
  {
    v10 = 1;
    v6 |= 1u;
    v47 = 1;
    LODWORD(a5) = 1;
    if ( v9 && v9[4] )
    {
      v10 = 5;
      v47 = 5;
    }
    v12 = 5;
    v11 = 1;
  }
  else
  {
    v10 = 0;
    LODWORD(a5) = 0;
    v5 = a4 | 4;
    v47 = 0;
    v11 = 0;
    v45 = 0LL;
    v12 = 4;
  }
  if ( !(v6 >> 4) )
  {
    v21 = v10 | 2;
    if ( (v5 & 2) != 0 )
    {
      v21 = v10;
    }
    v22 = v21;
    if ( (v5 & 4) != 0 )
    {
      v22 = v21 | 0x10;
      LODWORD(a5) = v12;
    }
    IdealProcessor = CurrentThread->IdealProcessor;
    v47 = v22;
    v38 = v22;
    v39 = 5;
    v24 = KiProcessorBlock[IdealProcessor];
    v41 = 0LL;
    LODWORD(v40) = *(unsigned __int16 *)(*(_QWORD *)(v24 + 192) + 138LL);
    if ( v5 < 0 )
    {
      v38 = v22 | 0x40;
    }
    else
    {
      v41 = CurrentThread;
    }
    MmCreateKernelStack((__int64)&v38);
    v18 = *(_QWORD *)&v42[0];
    if ( *(_QWORD *)&v42[0] )
    {
      goto LABEL_27;
    }
  }
  if ( !v9 || v11 && !v9[4] )
  {
    return 3221225495LL;
  }
  SameThreadTransientFlags = CurrentThread->SameThreadTransientFlags;
  if ( (SameThreadTransientFlags & 2) != 0 )
  {
    v6 |= 4u;
  }
  else
  {
    CurrentThread->SameThreadTransientFlags = SameThreadTransientFlags | 2;
  }
  if ( (v5 & 0x40000000) != 0 )
  {
    _m_prefetchw(v9 + 7);
    v14 = v9[7];
    do
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange8(v9 + 7, v14 | 2, v14);
    }
    while ( v15 != v14 );
    if ( (v14 & 2) == 0 )
    {
      v16 = (ULONG_PTR)(v9 + 8);
      goto LABEL_16;
    }
LABEL_60:
    CurrentThread->SameThreadTransientFlags ^= ((v6 >> 1) ^ CurrentThread->SameThreadTransientFlags) & 2;
    return 3221227272LL;
  }
  v16 = (ULONG_PTR)(v9 + 8);
  if ( KeWaitForSingleObject(v9 + 8, WrCalloutStack, 0, 0, Timeout) == STATUS_TIMEOUT )
  {
    goto LABEL_60;
  }
LABEL_16:
  v17 = (unsigned __int8)v9[6];
  if ( (unsigned __int8)v17 >= v9[5] )
  {
    KeReleaseMutantEx(v16, 1, 4, &v47);
    return 3221225495LL;
  }
  v18 = *(_QWORD *)&v9[8 * v17 + 64];
  v19 = v6;
  v6 |= 8u;
  v9[6] = v17 + 1;
  if ( (v19 & 1) != 0 || !v9[4] )
  {
LABEL_27:
    v20 = v47;
    goto LABEL_28;
  }
  v45 = (unsigned int)KeMaximumKernelStackExpansionSize;
  v6 = v19 | 9;
  v20 = 5;
LABEL_28:
  v25 = (v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)v25 = v18;
  if ( (v6 & 1) != 0 )
  {
    v26 = (unsigned int)KeKernelLargeStackSize;
  }
  else
  {
    v26 = (unsigned int)KeKernelStackSize;
  }
  *(_QWORD *)(((v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v18 - v26 + 1;
  *(_QWORD *)(((v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = CurrentThread->StackBase;
  *(_QWORD *)(((v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = CurrentThread->InitialStack;
  *(_QWORD *)(((v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
  *(_QWORD *)(((v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  *(_QWORD *)(((v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
  *(_QWORD *)(((v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
  if ( (v20 & 1) != 0 )
  {
    v25 |= 1uLL;
    if ( (v20 & 4) != 0 )
    {
      v25 = (v18 - 80) & 0xFFFFFFFFFFFFFFC0uLL | 3;
    }
  }
  v27 = CurrentThread->SameThreadTransientFlags;
  if ( (v27 & 1) != 0 )
  {
    v6 |= 2u;
  }
  else
  {
    CurrentThread->SameThreadTransientFlags = v27 | 1;
  }
  v37 = 0LL;
  Timeout = 0LL;
  v47 = 0;
  CurrentStackPointer = KeGetCurrentStackPointer();
  KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v47, &v37, (unsigned __int64 *)&Timeout);
  if ( v47 == 10 )
  {
    __writegsbyte(0x8966u, 1u);
    KiSwitchKernelStackAndCallout(a2, a1, v25, v45);
    v46 = v29;
    __writegsbyte(0x8966u, 0);
  }
  else
  {
    KiSwitchKernelStackAndCallout(a2, a1, v25, v45);
    v46 = v33;
  }
  if ( (v6 & 8) != 0 )
  {
    v31 = v9[6]-- == 1;
    if ( v31 && (v6 & 4) == 0 )
    {
      CurrentThread->SameThreadTransientFlags &= ~2u;
    }
    if ( (v5 & 0x40000000) != 0 )
    {
      _InterlockedAnd8(v9 + 7, 0xFDu);
    }
    else
    {
      KeReleaseMutantEx((ULONG_PTR)(v9 + 8), 1, 4, &v47);
    }
  }
  else if ( v5 < 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    RtlpInterlockedPushEntrySList(&CurrentPrcb->KstackFreeList, (PSLIST_ENTRY)(v18 - 16));
    KiInsertQueueDpc((ULONG_PTR)&CurrentPrcb->KstackFreeDpc, 0LL, 0LL, 0LL, 0);
  }
  else
  {
    v40 = 0LL;
    *(_OWORD *)((char *)v42 + 8) = 0LL;
    v38 = (int)a5;
    v39 = 5;
    *(_QWORD *)&v42[0] = v18;
    v41 = CurrentThread;
    MmDeleteKernelStack((__int64)&v38);
  }
  if ( (v6 & 2) == 0 )
  {
    CurrentThread->SameThreadTransientFlags &= ~1u;
  }
  if ( KeGetCurrentIrql() != CurrentIrql )
  {
    v30 = KeGetCurrentIrql();
    KeBugCheckEx(0xC8u, ((CurrentIrql | ((unsigned __int64)v30 << 8)) << 8) | 2, a1, a2, 0LL);
  }
  return v46;
}
