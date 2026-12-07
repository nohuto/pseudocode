/*
 * XREFs of EtwpGetStackExtendedHeaderItem
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     KeExpandKernelStackAndCalloutInternal
 *     KeGetEffectiveIrql
 *     MmCanThreadFault
 *     RtlWalkFrameChain
 */

char __fastcall EtwpGetStackExtendedHeaderItem(
        __int64 a1,
        struct _KTHREAD *a2,
        char a3,
        __int64 a4,
        char a5,
        signed __int64 *a6)
{
  ULONG v6; // ebx
  struct _KTHREAD *CurrentThread; // r14
  signed __int64 v10; // rdi
  __int16 v11; // r12
  _BYTE *v12; // r12
  __int16 v13; // bx
  __int16 v14; // bx
  char result; // al
  PVOID *v16; // rbx
  _BYTE *v17; // rdi
  ULONG v18; // ebx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-20h] BYREF
  _BYTE *v20; // [rsp+38h] [rbp-18h]
  int v21; // [rsp+40h] [rbp-10h]
  int v22; // [rsp+44h] [rbp-Ch]
  __int64 v23; // [rsp+48h] [rbp-8h]

  v6 = 0;
  if ( a5 )
  {
    v16 = (PVOID *)(a4 + 48);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1024));
    v17 = *(_BYTE **)(a4 + 24);
    if ( KeGetEffectiveIrql() > 2u )
    {
      v18 = RtlWalkFrameChain(v16, 0x100u, 0x400u);
    }
    else
    {
      v23 = 0LL;
      BugCheckParameter3 = (ULONG_PTR)v16;
      v20 = v17;
      v21 = 256;
      v22 = 1024;
      if ( (int)KeExpandKernelStackAndCalloutInternal(
                  (ULONG_PTR)EtwpExpandedStackWalk,
                  (ULONG_PTR)&BugCheckParameter3,
                  0x6000uLL,
                  1073741832,
                  v17) < 0 )
      {
        goto LABEL_31;
      }
      v18 = v23;
    }
    if ( v18 <= 4 )
    {
      v6 = 0;
    }
    else
    {
      v6 = v18 - 4;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  v11 = 0;
  if ( CurrentThread != a2
    || (CurrentThread->MiscFlags & 0x400) != 0
    || (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
  {
    goto LABEL_14;
  }
  if ( KeGetEffectiveIrql() < 2u )
  {
    if ( !MmCanThreadFault()
      || BYTE6(CurrentThread[1].Queue)
      || KeGetCurrentThread()->ApcStateIndex == 1
      || (CurrentThread->SameThreadTransientFlags & 4) != 0
      || (a3 & 1) != 0 )
    {
      goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1024));
    v12 = *(_BYTE **)(a4 + 24);
    if ( KeGetEffectiveIrql() > 2u )
    {
      v11 = RtlWalkFrameChain((PVOID *)(a4 + 8 * (v6 + 6LL)), 256 - v6, 1u);
LABEL_12:
      if ( a6 )
      {
        v10 = *a6;
      }
      goto LABEL_14;
    }
    v23 = 0LL;
    BugCheckParameter3 = a4 + 8 * (v6 + 6LL);
    v20 = v12;
    v21 = 256 - v6;
    v22 = 1;
    if ( (int)KeExpandKernelStackAndCalloutInternal(
                (ULONG_PTR)EtwpExpandedStackWalk,
                (ULONG_PTR)&BugCheckParameter3,
                0x6000uLL,
                1073741832,
                v12) >= 0 )
    {
      v11 = v23;
      goto LABEL_12;
    }
LABEL_31:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1028));
    return 0;
  }
  if ( !KeGetCurrentPrcb()->NestingLevel )
  {
LABEL_7:
    v10 = _InterlockedIncrement64(&EtwpStackMatchId);
  }
LABEL_14:
  v13 = v11 + v6;
  if ( v13 || v10 )
  {
    v14 = 8 * v13;
    result = 1;
    *(_QWORD *)(a4 + 40) = v10;
    *(_DWORD *)(a4 + 34) = 6;
    *(_WORD *)(a4 + 32) = v14 + 16;
    *(_WORD *)(a4 + 38) = v14 + 8;
    return result;
  }
  return 0;
}
