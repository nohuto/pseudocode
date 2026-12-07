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

__int64 __fastcall TtmiCreateTerminal(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        _QWORD *a4,
        _DWORD *SiloContext,
        _QWORD *a6)
{
  _DWORD *v6; // r15
  ULONG ClearBitsAndSet; // eax
  unsigned __int64 v11; // rsi
  unsigned int v12; // edi
  int v13; // r9d
  int v14; // r8d
  int v15; // edx
  int v16; // eax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  int inserted; // eax
  _QWORD *v20; // rax
  int v22; // [rsp+20h] [rbp-59h]
  __int128 v23; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v24[2]; // [rsp+60h] [rbp-19h] BYREF

  v6 = SiloContext;
  *a4 = 0LL;
  SiloContext = 0LL;
  *v6 = -1;
  memset(v24, 0, 28);
  v23 = 0LL;
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 56), 1u, 0);
  v11 = ClearBitsAndSet;
  if ( ClearBitsAndSet == -1 )
  {
    v12 = -1073741756;
    TtmiLogError("TtmiAcquireTerminalId", 1597, -1, -1073741756);
    v13 = -1073741756;
    v14 = -1073741756;
    v15 = 718;
LABEL_3:
    TtmiLogError("TtmiCreateTerminal", v15, v14, v13);
    return v12;
  }
  memset(v24, 0, sizeof(v24));
  DWORD2(v24[0]) = a3 == 0 ? 0x200 : 0;
  v23 = 0LL;
  LODWORD(v23) = 48;
  v16 = ObCreateObjectEx(0, TtmpTerminalObjectType, &v23, a3, v22, 288, 0, 0, &SiloContext, 0LL);
  v12 = v16;
  if ( v16 < 0 )
  {
    v13 = v16;
    *(_BYTE *)((v11 >> 3) + *(_QWORD *)(a1 + 64)) &= ~(1 << (v11 & 7));
    v14 = v16;
    v15 = 751;
    goto LABEL_3;
  }
  v17 = SiloContext;
  PsReferenceSiloContext(SiloContext);
  memset_0(v17, 0, 0x120uLL);
  *((_DWORD *)v17 + 6) = 1416459348;
  *((_DWORD *)v17 + 7) = v11;
  if ( (_DWORD)v11 )
  {
    *((_DWORD *)v17 + 10) = 1;
    *((_DWORD *)v17 + 69) = 1;
    *((_DWORD *)v17 + 12) = 2;
    v17[9] = 300000000LL;
  }
  else
  {
    *((_DWORD *)v17 + 10) = 3;
    *((_DWORD *)v17 + 69) = 3;
    *((_DWORD *)v17 + 12) = 0;
    *((_DWORD *)v17 + 9) |= 0x10u;
    v17[10] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    TtmiUpdateActiveTerminalCount((_DWORD *)a1, 1, 26);
  }
  KeInitializeTimer((PKTIMER)(v17 + 11));
  KeInitializeDpc((PRKDPC)(v17 + 19), TtmpScheduledEvaluationDpc, v17);
  v17[30] = v17;
  v17[29] = TtmpScheduledEvaluationWorker;
  v17[27] = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  v17[2] = a1;
  v18 = *(_QWORD **)(a1 + 48);
  if ( *v18 != a1 + 40 )
  {
    __fastfail(3u);
  }
  *v17 = a1 + 40;
  v17[1] = v18;
  *v18 = v17;
  *(_QWORD *)(a1 + 48) = v17;
  TtmiLogTerminalCreated((__int64)v17, v11);
  inserted = ObInsertObjectEx(v17, 0LL, 0, 0LL, (__int64)a4);
  v12 = inserted;
  if ( inserted >= 0 )
  {
    v20 = a6;
    *v6 = v11;
    if ( v20 )
    {
      *v20 = v17;
    }
    else
    {
      ObfDereferenceObject(v17);
    }
    return 0;
  }
  else
  {
    TtmiLogError("TtmiCreateTerminal", 841, inserted, inserted);
    TtmpSetTerminalPendingCleanup(a1, (__int64)v17);
  }
  return v12;
}
