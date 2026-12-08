/*
 * XREFs of ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?Blt@BLTENTRY@@QEAAJXZ
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?IndirectBlt@BLTENTRY@@QEAAJXZ
 *     ?InsertQueueHead@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?ReleasePresentDoneEvent@BLTENTRY@@QEAAXE@Z
 *     ?ReleaseRenderingDoneEvent@BLTENTRY@@QEAAXXZ
 *     ?RemoveQueueHead@BLTQUEUE@@AEAAPEAVBLTENTRY@@PEAU_LIST_ENTRY@@@Z
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 *     ?UpdatePresentStats@BLTQUEUE@@AEAAXPEAVBLTENTRY@@PEAU__BLTWAITINFO@1@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTQUEUE::ProcessBltQueue(__int64 a1, int a2, __int64 a3)
{
  int v4; // r14d
  int v7; // r12d
  int v8; // eax
  _KMUTANT *v9; // rbx
  int v10; // r15d
  struct _LIST_ENTRY *i; // rax
  _LIST_ENTRY **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rax
  char v20; // cl
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rbx
  _KEVENT *v25; // [rsp+A0h] [rbp+8h]
  char v26; // [rsp+A0h] [rbp+8h]
  unsigned int v27; // [rsp+A0h] [rbp+8h]

  v4 = a2;
  if ( *(int *)(a1 + 1076) < 0 )
  {
    if ( a2 == 1 )
    {
      BLTQUEUE::SignalVSyncEvent((BLTQUEUE *)a1);
    }
    BLTQUEUE::DiscardPendingPresent((BLTQUEUE *)a1);
    return *(unsigned int *)(a1 + 1076);
  }
  v7 = 0;
  if ( a2 == 1 )
  {
    v8 = *(_DWORD *)(a1 + 520);
    if ( v8 )
    {
      *(_DWORD *)(a1 + 520) = v8 - 1;
    }
  }
  v9 = (_KMUTANT *)(a1 + 264);
  v10 = 2;
  for ( i = (struct _LIST_ENTRY *)(a1 + 216); ; i = (struct _LIST_ENTRY *)(a1 + 216) )
  {
    if ( *(_DWORD *)(a1 + 520) )
    {
      *(_DWORD *)a3 |= 2u;
    }
    v12 = BLTQUEUE::RemoveQueueHead((BLTQUEUE *)a1, i);
    v15 = (__int64)v12;
    if ( !v12 )
    {
      break;
    }
    if ( v4 == 2 )
    {
      *((_DWORD *)v12 + 130) |= 1u;
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)v12, v13, v14);
    }
    if ( (*(_DWORD *)(v15 + 520) & 1) == 0 )
    {
      v25 = *(_KEVENT **)(v15 + 40);
      if ( KeReadStateEvent(v25) )
      {
        *(_DWORD *)(v15 + 520) |= 1u;
LABEL_19:
        BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)v15, v16, v17);
        goto LABEL_20;
      }
      *(_DWORD *)a3 |= 1u;
      *(_QWORD *)(a3 + 8) = v25;
      if ( ++*(_DWORD *)(v15 + 524) > (unsigned int)(5 * *(_DWORD *)(a1 + 384)) / *(_DWORD *)(a1 + 388) )
      {
        *(_DWORD *)(v15 + 520) |= 3u;
        *(_DWORD *)(a1 + 1072) |= 4u;
        WdLogSingleEntry1(2LL, a1);
        WdLogGlobalForLineNumber = 3747;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"BLTQUEUE 0x%I64x : rendering timeout hit",
          a1,
          0LL,
          0LL,
          0LL,
          0LL);
        *(_DWORD *)a3 &= ~1u;
        goto LABEL_19;
      }
    }
LABEL_20:
    if ( v4 != 1
      && (*(_DWORD *)(v15 + 520) & 1) != 0
      && !*(_DWORD *)(a1 + 520)
      && *(_DWORD *)(v15 + 56)
      && !*(_BYTE *)(a1 + 352) )
    {
      *(_DWORD *)a3 |= 2u;
    }
    if ( (*(_DWORD *)a3 & 3) != 0 )
    {
      BLTQUEUE::InsertQueueHead(a1, (struct _LIST_ENTRY *)(a1 + 216), v15, 2LL);
      goto LABEL_64;
    }
    KeWaitForSingleObject(v9, Executive, 0, 0, 0LL);
    BLTQUEUE::UpdatePresentStats((BLTQUEUE *)a1, (struct BLTENTRY *)v15, (struct BLTQUEUE::__BLTWAITINFO *)a3);
    if ( v4 == 1 )
    {
      BLTQUEUE::SignalVSyncEvent((BLTQUEUE *)a1);
    }
    if ( (*(_DWORD *)a3 & 2) != 0 )
    {
      BLTQUEUE::InsertQueueHead(a1, (struct _LIST_ENTRY *)(a1 + 216), v15, 2LL);
      KeReleaseMutex(v9, 0);
      return (unsigned int)v7;
    }
    if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)a1) + 111) & 0x100) != 0 )
    {
      KeWaitForSingleObject((PVOID)(a1 + 2840), Executive, 0, 0, 0LL);
      v7 = BLTENTRY::IndirectBlt((LARGE_INTEGER *)v15);
      KeReleaseMutex((PRKMUTEX)(a1 + 2840), 0);
    }
    else
    {
      v7 = BLTENTRY::Blt((BLTENTRY *)v15);
      BLTENTRY::ReleasePresentDoneEvent((BLTENTRY *)v15, 1);
    }
    if ( v7 >= 0 )
    {
      *(_DWORD *)(a1 + 516) = *(_DWORD *)(v15 + 56);
      v18 = 0;
      if ( !*(_BYTE *)(a1 + 352) )
      {
        v18 = *(_DWORD *)(v15 + 56);
      }
      *(_DWORD *)(a1 + 520) = v18;
    }
    DXGALLOCATIONREFERENCE::AssignNull((_EX_RUNDOWN_REF **)(v15 + 32));
    BLTQUEUE::InsertQueueTail(a1, a1 + 232, v15, 1LL);
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
      v19 = *(_QWORD *)(a1 + 676);
      *(_DWORD *)(a1 + 676) &= ~0x40u;
      v26 = v19;
      KeReleaseMutex((PRKMUTEX)(a1 + 600), 0);
      if ( (v26 & 0x40) == 0 )
      {
        goto LABEL_42;
      }
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 661) )
      {
        goto LABEL_42;
      }
      *(_BYTE *)(a1 + 661) = 0;
    }
    BLTQUEUE::FinishCommand((BLTQUEUE *)a1, v7);
LABEL_42:
    if ( v7 < 0 )
    {
      KeReleaseMutex(v9, 0);
      BLTQUEUE::DiscardPendingPresent((BLTQUEUE *)a1);
      *(_DWORD *)(a1 + 1076) = v7;
      return (unsigned int)v7;
    }
    v4 = -1;
    KeReleaseMutex(v9, 0);
  }
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
    v23 = *(_QWORD *)(a1 + 676);
    *(_DWORD *)(a1 + 676) &= 0xFFFFFF9F;
    v27 = v23;
    KeReleaseMutex((PRKMUTEX)(a1 + 600), 0);
    if ( ((v27 >> 5) & 1) != 0 )
    {
      if ( (v27 & 0x40) != 0 )
      {
        goto LABEL_61;
      }
    }
    else if ( (v27 & 0x40) == 0 )
    {
      goto LABEL_64;
    }
    v10 = 0;
LABEL_61:
    *(_DWORD *)(a1 + 1064) = v10 | *(_DWORD *)(a1 + 1064) & 0xFFFFFFFD;
    if ( ((v27 >> 5) & 1) != 0 )
    {
      v24 = *(unsigned int *)(a1 + 976);
      *(LARGE_INTEGER *)(a1 + 40 * v24 + 992) = KeQueryPerformanceCounter(0LL);
      *(_DWORD *)(a1 + 40 * v24 + 1000) = v4;
    }
LABEL_63:
    BLTQUEUE::FinishCommand((BLTQUEUE *)a1, 0);
    goto LABEL_64;
  }
  v20 = *(_BYTE *)(a1 + 660);
  v21 = *(unsigned __int8 *)(a1 + 661);
  if ( v20 )
  {
    if ( !(_BYTE)v21 )
    {
      goto LABEL_52;
    }
LABEL_53:
    *(_DWORD *)(a1 + 1064) = v10 | *(_DWORD *)(a1 + 1064) & 0xFFFFFFFD;
    if ( v20 )
    {
      v22 = *(unsigned int *)(a1 + 976);
      *(LARGE_INTEGER *)(a1 + 40 * v22 + 992) = KeQueryPerformanceCounter(0LL);
      *(_DWORD *)(a1 + 40 * v22 + 1000) = v4;
    }
    *(_WORD *)(a1 + 660) = 0;
    goto LABEL_63;
  }
  if ( (_BYTE)v21 )
  {
LABEL_52:
    v10 = 0;
    goto LABEL_53;
  }
LABEL_64:
  if ( v4 == 1 )
  {
    BLTQUEUE::SignalVSyncEvent((BLTQUEUE *)a1);
  }
  return (unsigned int)v7;
}
