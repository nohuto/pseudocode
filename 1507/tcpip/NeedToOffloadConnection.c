/*
 * XREFs of NeedToOffloadConnection @ 0x1C01230B4
 * Callers:
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     OlmOffloadConnections @ 0x1C01241B4 (OlmOffloadConnections.c)
 * Callees:
 *     GetAfInfoForOcb @ 0x1C0122F3C (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C0123094 (IsAfActiveForOcb.c)
 *     OlmOffloadPermittedState @ 0x1C01243FC (OlmOffloadPermittedState.c)
 *     OlmUpdateStatistics @ 0x1C0124FF8 (OlmUpdateStatistics.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C0125144 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C01254D4 (UpdateOffloadPriority.c)
 */

__int64 __fastcall NeedToOffloadConnection(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char updated; // bp
  __int64 v4; // rsi
  _DWORD *AfInfoForOcb; // r14
  unsigned int v8; // esi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx

  v2 = *(_QWORD *)(a1 + 56);
  updated = 0;
  v4 = *(_QWORD *)(a1 + 48);
  if ( !a2 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 32));
    updated = UpdateOffloadPriority(a1);
  }
  AfInfoForOcb = (_DWORD *)GetAfInfoForOcb(a1);
  if ( (*(_DWORD *)(v2 + 328) & 0x40) != 0 )
  {
    if ( updated )
      RemoveAndInsertHostPriorityList(v2, a1);
    v8 = 2;
    goto LABEL_26;
  }
  if ( !(unsigned __int8)OlmOffloadPermittedState(v4)
    || !(unsigned __int8)IsAfActiveForOcb(a1)
    || (*(_DWORD *)(a1 + 80) & 0x100) != 0
    || !*(_BYTE *)(*(_QWORD *)AfInfoForOcb + 160LL) )
  {
    goto LABEL_25;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 48) + 567LL) & 0x60) == 0x40 )
  {
    v9 = *(_QWORD *)a1;
    v10 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || *v10 != a1 )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    --*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 156) = 0;
    *(_DWORD *)(a1 + 16) = 1;
    OlmUpdateStatistics(2LL, v2, 0LL);
    ++AfInfoForOcb[10];
LABEL_21:
    v8 = 0;
    goto LABEL_26;
  }
  v8 = 2;
  if ( *(_DWORD *)(a1 + 96) == 2 )
  {
LABEL_25:
    RemoveAndInsertHostPriorityList(v2, a1);
    v8 = 1;
    goto LABEL_26;
  }
  if ( (unsigned int)(*(_DWORD *)(v2 + 80) + *(_DWORD *)(v2 + 136)) < *(_DWORD *)(v2 + 360) )
  {
    v11 = *(_QWORD *)a1;
    v12 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || *v12 != a1 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    --*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 156) = 0;
    *(_DWORD *)(a1 + 16) = 1;
    v13 = GetAfInfoForOcb(a1);
    OlmUpdateStatistics(2LL, v2, 0LL);
    ++*(_DWORD *)(v13 + 40);
    goto LABEL_21;
  }
  if ( updated )
    RemoveAndInsertHostPriorityList(v2, a1);
LABEL_26:
  if ( !a2 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 32));
  return v8;
}
