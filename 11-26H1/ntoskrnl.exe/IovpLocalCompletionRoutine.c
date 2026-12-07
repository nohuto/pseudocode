/*
 * XREFs of IovpLocalCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IovAiDecrementRemoveIrp
 *     IovAiInsertObject
 *     IovLogIrpMdlEvent
 *     IovpCompleteRequest2
 *     IovpCompleteRequest3
 *     IovpCompleteRequest4
 *     IovpCompleteRequest5
 *     VfEnabledOnKernel
 *     VfIoCompletionCheckState
 *     VfPendingMoreProcessingRequired
 *     ViIoCallbackSnapState
 */

__int64 __fastcall IovpLocalCompletionRoutine(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r13
  char v8; // r15
  char v9; // r14
  __int64 v10; // rdx
  unsigned int *v11; // r15
  __int64 (__fastcall *v12)(__int64, unsigned __int64, __int64, __int64, __int64); // r14
  __int64 v13; // rbp
  unsigned int v14; // ebp
  char v16; // al
  char v17; // al
  char v19; // [rsp+78h] [rbp+10h]
  char v20; // [rsp+80h] [rbp+18h]

  v4 = *(_QWORD *)a3;
  v6 = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v4 + 1) = *(_BYTE *)(a3 + 33);
  *(_BYTE *)(v4 + 2) = *(_BYTE *)(a3 + 34);
  *(_BYTE *)(v4 + 3) = *(_BYTE *)(a3 + 35) | *(_BYTE *)(v4 + 3) & 2;
  *(_QWORD *)(v4 + 8) = *(_QWORD *)(a3 + 40);
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(v4 + 24) = *(_QWORD *)(a3 + 56);
  *(_QWORD *)(v4 + 32) = *(_QWORD *)(a3 + 64);
  *(_QWORD *)(v4 + 48) = *(_QWORD *)(a3 + 80);
  *(_QWORD *)(v4 + 56) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(v4 + 64) = *(_QWORD *)(a3 + 8);
  v8 = *(_BYTE *)(a2 + 67);
  v9 = *(_BYTE *)(a2 + 66) + 1;
  v19 = v9;
  v20 = v8;
  IovpCompleteRequest2(a2, *(__int64 ***)(a3 + 16));
  if ( *(_BYTE *)v4 != 22 )
  {
    v17 = *(_BYTE *)(v4 + 3) & 2;
    *(_WORD *)(v4 + 1) = 0;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_BYTE *)(v4 + 3) = v17 | 0x10;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_QWORD *)(v4 + 48) = 0LL;
  }
  v10 = *(_QWORD *)(v4 + 56);
  if ( v10 )
  {
    IovpCompleteRequest3(a2, v10, *(_QWORD *)(a3 + 16));
    if ( (MmVerifierData & 0x10) != 0 && ViIoCallbacksInitialized )
    {
      v11 = ViIoCallbackSnapState();
    }
    else
    {
      v11 = 0LL;
    }
    v12 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64, __int64))(v4 + 56);
    v13 = *(_QWORD *)(v4 + 64);
    if ( (unsigned int)VfPendingMoreProcessingRequired(a1, a2, v4, (__int64)v12, v13) )
    {
      v14 = -1073741802;
      v12 = VfPendingMoreProcessingRequired;
    }
    else
    {
      if ( v6 && (VfRuleClasses & 0x20000000000000LL) != 0 && VfEnabledOnKernel() )
      {
        IovAiInsertObject(a2);
      }
      v14 = guard_dispatch_icall_no_overrides(a1, a2, v13);
      if ( v6 && (VfRuleClasses & 0x20000000000000LL) != 0 && VfEnabledOnKernel() && IovAiDecrementRemoveIrp(a2, v6) )
      {
        IovLogIrpMdlEvent(v6, a2, (__int64)v12);
      }
    }
    if ( v11 )
    {
      VfIoCompletionCheckState(v11, (ULONG_PTR)v12);
    }
    IovpCompleteRequest4(a2, v14, v12, *(_QWORD **)(a3 + 16));
    v9 = v19;
    v8 = v20;
  }
  else
  {
    if ( *(_BYTE *)(a2 + 65) && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    }
    v14 = (unsigned int)VfPendingMoreProcessingRequired(a1, a2, v4, 0LL, *(_QWORD *)(v4 + 64)) != 0 ? 0xC0000016 : 0;
  }
  IovpCompleteRequest5(*(_QWORD *)(a3 + 16));
  if ( v14 != -1073741802 && v8 != v9 )
  {
    *(_QWORD *)a3 = v4 + 72;
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(v4 + 136);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v4 + 72);
    *(_OWORD *)(a3 + 48) = *(_OWORD *)(v4 + 88);
    *(_OWORD *)(a3 + 64) = *(_OWORD *)(v4 + 104);
    *(_OWORD *)(a3 + 80) = *(_OWORD *)(v4 + 120);
    *(_QWORD *)(a3 + 96) = *(_QWORD *)(v4 + 136);
    v16 = *(_BYTE *)(v4 + 75);
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( (v16 & 0x40) != 0 )
      {
        goto LABEL_37;
      }
    }
    else if ( v16 < 0 )
    {
      goto LABEL_37;
    }
    if ( !*(_BYTE *)(a2 + 68) || (v16 & 0x20) == 0 )
    {
      *(_QWORD *)(a3 + 24) = 0LL;
      *(_BYTE *)(v4 + 75) |= 0xE0u;
LABEL_27:
      *(_QWORD *)(v4 + 136) = a3;
      *(_QWORD *)(v4 + 128) = IovpLocalCompletionRoutine;
      return v14;
    }
LABEL_37:
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v4 + 128);
    goto LABEL_27;
  }
  return v14;
}
