/*
 * XREFs of TtmiCreateTerminal
 * Callers:
 *     TtmInitCurrentSession
 *     TtmpDispatchCreateTerminal
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PsReferenceSiloContext
 *     RtlFindClearBitsAndSet
 *     TtmiLogError
 *     TtmiLogTerminalCreated
 *     TtmiUpdateActiveTerminalCount
 *     TtmpSetTerminalPendingCleanup
 */

__int64 __fastcall TtmiCreateTerminal(__int64 a1, __int64 a2, char a3, _QWORD *a4, _DWORD *SiloContext, _QWORD *a6)
{
  _DWORD *v6; // r15
  int v8; // r13d
  ULONG ClearBitsAndSet; // eax
  unsigned __int64 v12; // rsi
  unsigned int v13; // edi
  int v14; // r9d
  int v15; // r8d
  int v16; // edx
  int v17; // eax
  _DWORD *v18; // rbx
  _QWORD *v19; // rax
  int inserted; // eax
  _QWORD *v21; // rax
  int v23; // [rsp+20h] [rbp-59h]
  __int128 v24; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v25[2]; // [rsp+60h] [rbp-19h] BYREF

  v6 = SiloContext;
  *a4 = 0LL;
  v8 = a2;
  SiloContext = 0LL;
  *v6 = -1;
  memset(v25, 0, 28);
  v24 = 0LL;
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 56), 1u, 0);
  v12 = ClearBitsAndSet;
  if ( ClearBitsAndSet == -1 )
  {
    v13 = -1073741756;
    TtmiLogError("TtmiAcquireTerminalId", 1597, -1, -1073741756);
    v14 = -1073741756;
    v15 = -1073741756;
    v16 = 718;
LABEL_3:
    TtmiLogError("TtmiCreateTerminal", v16, v15, v14);
    return v13;
  }
  memset(v25, 0, sizeof(v25));
  DWORD2(v25[0]) = a3 == 0 ? 0x200 : 0;
  v24 = 0LL;
  LODWORD(v24) = 48;
  v17 = ObCreateObjectEx(0, TtmpTerminalObjectType, &v24, a3, v23, 288, 0, 0, &SiloContext, 0LL);
  v13 = v17;
  if ( v17 < 0 )
  {
    v14 = v17;
    *(_BYTE *)((v12 >> 3) + *(_QWORD *)(a1 + 64)) &= ~(1 << (v12 & 7));
    v15 = v17;
    v16 = 751;
    goto LABEL_3;
  }
  v18 = SiloContext;
  PsReferenceSiloContext(SiloContext);
  memset_0(v18, 0, 0x120uLL);
  v18[6] = 1416459348;
  v18[7] = v12;
  if ( (_DWORD)v12 )
  {
    v18[10] = 1;
    v18[69] = 1;
    v18[12] = 2;
    *((_QWORD *)v18 + 9) = 300000000LL;
  }
  else
  {
    v18[10] = 3;
    v18[69] = 3;
    v18[12] = 0;
    v18[9] |= 0x10u;
    *((_QWORD *)v18 + 10) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    TtmiUpdateActiveTerminalCount((_DWORD *)a1, 1, 26);
  }
  KeInitializeTimer((PKTIMER)(v18 + 22));
  KeInitializeDpc((PRKDPC)(v18 + 38), (PKDEFERRED_ROUTINE)TtmpScheduledEvaluationDpc, v18);
  *((_QWORD *)v18 + 30) = v18;
  *((_QWORD *)v18 + 29) = TtmpScheduledEvaluationWorker;
  *((_QWORD *)v18 + 27) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  *((_QWORD *)v18 + 2) = a1;
  v19 = *(_QWORD **)(a1 + 48);
  if ( *v19 != a1 + 40 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v18 = a1 + 40;
  *((_QWORD *)v18 + 1) = v19;
  *v19 = v18;
  *(_QWORD *)(a1 + 48) = v18;
  TtmiLogTerminalCreated((__int64)v18, v12);
  inserted = ObInsertObjectEx(v18, 0LL, v8, 1, 0, 0LL, a4);
  v13 = inserted;
  if ( inserted >= 0 )
  {
    v21 = a6;
    *v6 = v12;
    if ( v21 )
    {
      *v21 = v18;
    }
    else
    {
      ObfDereferenceObject(v18);
    }
    return 0;
  }
  else
  {
    TtmiLogError("TtmiCreateTerminal", 841, inserted, inserted);
    TtmpSetTerminalPendingCleanup(a1, (__int64)v18);
  }
  return v13;
}
