/*
 * XREFs of sub_140A2373C
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     KeLeaveGuardedRegion
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     SddlpFree
 *     sub_140A24F60
 *     sub_140A2522C
 *     sub_140A25D88
 *     WbSetWowTrapFrame
 */

__int64 __fastcall sub_140A2373C(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v5; // eax
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 *v7; // rbx
  int ContextThreadInternal; // edi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r15
  int v14; // r12d
  _KPROCESS *Process; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rbp
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int16 v23; // ax
  __int128 v24; // [rsp+30h] [rbp-68h] BYREF
  __int64 v25; // [rsp+40h] [rbp-58h]
  __int64 *v26; // [rsp+A8h] [rbp+10h] BYREF

  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = sub_140A24F60(a1, a2, &v26, a4);
  v7 = v26;
  ContextThreadInternal = v5;
  if ( v5 < 0 )
  {
    goto LABEL_13;
  }
  v9 = *((_DWORD *)v26 + 4);
  if ( !v9 )
  {
    goto LABEL_18;
  }
  v10 = (unsigned int)(v9 - 1);
  v11 = v26[3];
  v10 *= 32LL;
  v12 = *(_QWORD *)(v10 + v11 + 8);
  v13 = *(_QWORD *)(v10 + v11 + 16);
  v14 = *(_DWORD *)(v10 + v11 + 24);
  *((_QWORD *)&v24 + 1) = v12;
  *(_QWORD *)&v24 = v13;
  LODWORD(v25) = v14;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process[1].ReadyTime && ((v23 = WORD2(Process[3].PerProcessorCycleTimes), v23 == 332) || v23 == 452) )
  {
    ContextThreadInternal = WbSetWowTrapFrame((unsigned int *)v26, (unsigned int *)&v24);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    *((_DWORD *)v7 + 24) = 1048577;
    ContextThreadInternal = PspGetContextThreadInternal((__int64)KeGetCurrentThread(), (__int64)(v7 + 6), 0, 1, 1);
    if ( ContextThreadInternal >= 0 )
    {
      v7[37] = v12;
      v7[25] = v13;
      *((_DWORD *)v7 + 29) = v14;
      ContextThreadInternal = PspSetContextThreadInternal(KeGetCurrentThread(), (_CONTEXT *)(v7 + 6), 0, 1, 3);
    }
    KeLeaveGuardedRegion();
  }
  if ( ContextThreadInternal >= 0 )
  {
    v18 = *((_DWORD *)v7 + 4);
    if ( v18 )
    {
      v19 = v7[3];
      v20 = 32LL * (unsigned int)(v18 - 1);
      ContextThreadInternal = 0;
      v21 = *(_QWORD *)(v20 + v19);
      if ( v21 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 80), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        sub_140A25D88(a1, v21, v17, v6);
      }
      *(_OWORD *)(v20 + v19) = 0LL;
      *(_OWORD *)(v20 + v19 + 16) = 0LL;
      --*((_DWORD *)v7 + 4);
      goto LABEL_13;
    }
LABEL_18:
    ContextThreadInternal = -1073741811;
  }
LABEL_13:
  if ( v7
    && _InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFuLL) == 1
    && (int)sub_140A2522C(a1, (__int64)v7, 0xFFFFFFFFLL, v6) >= 0 )
  {
    SddlpFree((void *)v7[3]);
    SddlpFree(v7);
  }
  return (unsigned int)ContextThreadInternal;
}
