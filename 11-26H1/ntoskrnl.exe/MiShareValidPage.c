/*
 * XREFs of MiShareValidPage
 * Callers:
 *     MiSharePagesLockPageTable
 * Callees:
 *     KeYieldProcessorEx
 *     MiActivePageCombineCandidate
 *     MiCheckProcessCombineSequence
 *     MiConfirmPageIsZero
 *     MiFlushSingleTbEntry
 *     MiFreeWsleList
 *     MiGetCombineDomain
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiMakeCombineCandidateClean
 *     MiPageMightBeZero
 *     MiReleaseProcessorFlushList
 *     MiSharePageGetFlushList
 *     MiVadSupportsCombine
 */

__int64 __fastcall MiShareValidPage(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rax
  char v6; // bl
  unsigned __int64 v7; // r15
  int v8; // r12d
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // rbp
  int v16; // r13d
  __int64 v17; // rbp
  BOOL IsZero; // eax
  __int64 *ProcessorFlushList; // rax
  int v21; // esi
  ULONG_PTR v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 FlushList; // rax
  __int64 CombineDomain; // rax
  __int64 v29; // r8
  __int64 v30; // [rsp+30h] [rbp-58h]
  __int64 v31; // [rsp+90h] [rbp+8h] BYREF
  __int64 v32; // [rsp+98h] [rbp+10h]
  __int64 v33; // [rsp+A0h] [rbp+18h]
  __int64 v34; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 8);
  v6 = a3;
  v30 = *(_QWORD *)a1;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 152LL);
  v34 = *(_QWORD *)(v3 + 40);
  v9 = *(_QWORD *)(v3 + 32);
  v10 = *(_QWORD *)(v30 + 104);
  v32 = v9;
  v33 = v10;
  v31 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = 48 * ((a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( !MiActivePageCombineCandidate(0xFFFFFFFFFFLL, v30, v11, v31) )
  {
    return 0LL;
  }
  v14 = 0LL;
  if ( v8 == 1 )
  {
    v14 = MiVadSupportsCombine(v12, v7);
    if ( !v14 )
    {
      return 0LL;
    }
    v13 = v31;
  }
  v15 = *(_QWORD *)(a2 + 8);
  v16 = *(_DWORD *)(a2 + 32);
  if ( (v6 & 0x40) != 0 || (v6 & 2) != 0 )
  {
    if ( *(_DWORD *)(a1 + 28) >= 8u )
    {
      MiMakeCombineCandidateClean(v13, v14);
      MiFlushSingleTbEntry(v7, v8 != 1, 10);
      goto LABEL_9;
    }
    v26 = 176LL;
    goto LABEL_28;
  }
  if ( v15 != qword_140E363E8 )
  {
LABEL_34:
    v17 = v32;
    goto LABEL_16;
  }
  if ( (v16 & 0x18) == 0 && (v6 & 0x20) != 0 && *(_DWORD *)(a1 + 28) < 3u )
  {
    v26 = 216LL;
LABEL_28:
    FlushList = MiSharePageGetFlushList(a1);
    MiInsertTbFlushEntry(FlushList, v7, 1LL, 0);
    *(_QWORD *)a2 = *(_QWORD *)(v26 + a1);
    *(_QWORD *)(v26 + a1) = a2;
    return 0LL;
  }
LABEL_9:
  if ( v15 != qword_140E363E8 )
  {
    goto LABEL_34;
  }
  v17 = v32;
  if ( MiPageMightBeZero(v32, v11, v31) )
  {
    LODWORD(v31) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v31);
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    IsZero = MiConfirmPageIsZero(v11);
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( IsZero )
    {
      ProcessorFlushList = *(__int64 **)(a1 + 120);
      if ( ProcessorFlushList )
      {
        v21 = 0;
      }
      else
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        *(_QWORD *)(a1 + 120) = ProcessorFlushList;
        v21 = 1;
      }
      v22 = (ULONG_PTR)(ProcessorFlushList + 517);
      MiInitializeTbFlushList((__int64)(ProcessorFlushList + 517), v17, *((_DWORD *)ProcessorFlushList + 1037), 2, 1);
      MiInsertTbFlushEntry(v23, v7, 1LL, 0);
      MiFreeWsleList(v17, v24, v22, 0);
      if ( v21 )
      {
        MiReleaseProcessorFlushList();
        *(_QWORD *)(a1 + 120) = 0LL;
      }
      v25 = v33;
      ++*(_QWORD *)(a1 + 32);
      ++*(_DWORD *)(a1 + 132);
      ++*(_QWORD *)(v25 + 8);
      return 0LL;
    }
  }
LABEL_16:
  if ( *(_QWORD *)(a2 + 24) != qword_140E2EE10 && v8 == 1 )
  {
    CombineDomain = MiGetCombineDomain(1, v17);
    if ( v29 != CombineDomain
      || (*(_DWORD *)(v34 + 1876) & 0x1000) != 0
      || !MiCheckProcessCombineSequence(v34, *(_DWORD *)(v30 + 288)) )
    {
      return 0LL;
    }
  }
  if ( (v16 & 0x18) != 0 )
  {
    *(_DWORD *)(a1 + 20) |= 4u;
  }
  return 1LL;
}
