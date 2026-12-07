/*
 * XREFs of HalpInterruptSetLineState
 * Callers:
 *     HalEnableInterrupt
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptGetPriority
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalpInterruptSetLineState(__int64 *a1, int a2, char a3, int a4, int a5, __int64 a6, __int64 a7)
{
  int v7; // r14d
  char v8; // r13
  char v9; // bl
  unsigned __int8 v10; // al
  __int64 i; // rcx
  int v12; // esi
  signed int v13; // ebx
  ULONG_PTR v14; // rax
  int v15; // ecx
  __int64 v16; // rdi
  ULONG_PTR v17; // rax
  __int64 **v18; // rax
  __int64 *j; // rsi
  signed int v20; // ecx
  unsigned int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r15
  __int128 v24; // xmm10
  __int64 v25; // r12
  ULONG_PTR v26; // rbx
  __int128 v27; // xmm6
  __int128 v28; // xmm7
  __int128 v29; // xmm8
  __int64 v30; // xmm9_8
  int BestRouting; // r8d
  unsigned int v33; // edi
  ULONG_PTR *LinesForGsiRange; // rax
  int v35; // r8d
  int v36; // r9d
  int v37; // eax
  unsigned __int8 v38; // dl
  int Priority; // eax
  char v40; // cl
  unsigned __int8 v41; // r9
  __int64 v42; // rax
  ULONG_PTR v43; // r10
  signed __int32 v44[6]; // [rsp+8h] [rbp-81h] BYREF
  __int64 v45; // [rsp+D8h] [rbp+4Fh] BYREF
  int v46; // [rsp+E0h] [rbp+57h]
  char v47; // [rsp+E8h] [rbp+5Fh]
  int v48; // [rsp+F0h] [rbp+67h]

  v48 = a4;
  v47 = a3;
  v46 = a2;
  v7 = a5;
  if ( a5 == 3 )
  {
    v8 = 1;
    v7 = 2;
  }
  else if ( a5 == 4 )
  {
    v8 = 1;
    v7 = 1;
  }
  else
  {
    v8 = 0;
  }
  v9 = 0;
  v45 = *a1;
  v10 = HalpAcquireHighLevelLock(&HalpInterruptOverridesLock);
  for ( i = HalpInterruptOverrides; (__int64 *)i != &HalpInterruptOverrides; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 16) == v45 )
    {
      v9 = 1;
      v45 = *(_QWORD *)(i + 24);
      v7 = *(_DWORD *)(i + 36);
      v48 = *(_DWORD *)(i + 32);
      break;
    }
  }
  HalpReleaseHighLevelLock(&HalpInterruptOverridesLock, v10);
  if ( v9 || *(_DWORD *)(HalpInterruptController + 240) != 2 )
  {
    goto LABEL_42;
  }
  v12 = v45;
  v13 = HIDWORD(v45);
  if ( (unsigned int)(v45 - 45056) > 1 )
  {
    goto LABEL_11;
  }
  v33 = HIDWORD(v45);
  if ( (_DWORD)v45 == 45057 )
  {
    v33 = HIDWORD(v45) + 8;
  }
  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v33, v33 + 1);
  if ( LinesForGsiRange )
  {
    v13 = v33 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
    HIDWORD(v45) = v13;
    LODWORD(v45) = *((_DWORD *)LinesForGsiRange + 4);
    v14 = HalpInterruptLookupController(v45);
  }
  else
  {
LABEL_11:
    v14 = HalpInterruptLookupController(v12);
  }
  while ( 1 )
  {
    v16 = v14;
    if ( !v14 )
    {
      HalpInterruptLastProblemController = 0LL;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblem = 17;
      HalpInterruptLastProblemStatus = 0;
      HalpInterruptLastProblemLine = 2216;
      return (unsigned int)-1073741275;
    }
    if ( (*(_DWORD *)(v14 + 248) & 2) != 0 )
    {
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v14, 0x7931847uLL);
    }
    v17 = HalpInterruptLookupController(v15);
    if ( !v17 )
    {
LABEL_35:
      HalpInterruptLastProblemController = v16;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblem = 18;
      HalpInterruptLastProblemLine = 2240;
      HalpInterruptLastProblemStatus = 0;
      *(_QWORD *)(v16 + 316) = 18LL;
      *(_QWORD *)(v16 + 328) = "minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      *(_DWORD *)(v16 + 336) = 2240;
      return (unsigned int)-1073741275;
    }
    v18 = (__int64 **)(v17 + 264);
    for ( j = *v18; ; j = (__int64 *)*j )
    {
      if ( j == (__int64 *)v18 )
      {
        goto LABEL_35;
      }
      v20 = *((_DWORD *)j + 5);
      if ( v20 <= v13 && *((_DWORD *)j + 6) > v13 )
      {
        break;
      }
    }
    if ( !j )
    {
      goto LABEL_35;
    }
    v21 = v13 - v20;
    v22 = j[6];
    v23 = 2LL * v21;
    if ( *(_BYTE *)(v22 + 16LL * v21) )
    {
      break;
    }
    v24 = *(_OWORD *)(v22 + 16LL * v21);
    v25 = 56LL * v21;
    v26 = v25 + j[5];
    v27 = *(_OWORD *)v26;
    v28 = *(_OWORD *)(v26 + 16);
    v29 = *(_OWORD *)(v26 + 32);
    v30 = *(_QWORD *)(v26 + 48);
    if ( *(_BYTE *)(v22 + 8 * v23 + 12) )
    {
      if ( !HalpHvPresent
        && (*(_DWORD *)(v26 + 48) != v46
         || *(_DWORD *)(v26 + 8) != v48
         || *(_DWORD *)v26 != v7
         || *(_BYTE *)(v26 + 4) != v8) )
      {
        HalpInterruptSetProblemEx(v16, 32, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x8F7u);
        KeBugCheckEx(0x5Cu, 0x202uLL, v26, *(unsigned int *)(v26 + 48), v43);
      }
      *(_DWORD *)(v26 + 12) |= 0x10u;
    }
    else
    {
      v35 = HalpInterruptDestinationToTarget(v22, a6, (_DWORD *)(v26 + 24));
      if ( v35 < 0 )
      {
        HalpInterruptSetProblemEx(v16, 22, v35, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x91Au);
LABEL_51:
        v42 = j[5];
        *(_OWORD *)(v25 + v42) = v27;
        *(_OWORD *)(v25 + v42 + 16) = v28;
        *(_OWORD *)(v25 + v42 + 32) = v29;
        *(_QWORD *)(v25 + v42 + 48) = v30;
        *(_OWORD *)(j[6] + 8 * v23) = v24;
        return (unsigned int)BestRouting;
      }
      BestRouting = HalpInterruptFindBestRouting((int *)&v45, *(_QWORD *)a7, v26 + 16);
      if ( BestRouting < 0 )
      {
        goto LABEL_51;
      }
      v36 = v46;
      v37 = v48;
      v38 = v46;
      *(_DWORD *)v26 = v7;
      *(_BYTE *)(v26 + 4) = v8;
      *(_DWORD *)(v26 + 8) = v37;
      *(_DWORD *)(v26 + 12) = 16;
      *(_DWORD *)(v26 + 48) = v36;
      Priority = HalpInterruptGetPriority(v16, v38);
      v40 = v47;
      *(_DWORD *)(v26 + 52) = Priority;
      *((_BYTE *)&HalpHwToSwIrqlMap + ((unsigned __int64)v41 >> 4)) = v40;
    }
    _InterlockedOr(v44, 0);
    BestRouting = HalpInterruptSetLineStateInternal(v16, (__int64)&v45, v26);
    if ( BestRouting < 0 )
    {
      goto LABEL_51;
    }
    if ( *(_DWORD *)(v26 + 20) == *(_DWORD *)(a7 + 4) && *(_DWORD *)(v26 + 16) == *(_DWORD *)a7 )
    {
      return 0;
    }
    v45 = *(_QWORD *)(v26 + 16);
LABEL_42:
    v13 = HIDWORD(v45);
    v14 = HalpInterruptLookupController(v45);
  }
  HalpInterruptSetProblemEx(v16, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x8CDu);
  return (unsigned int)-1073741811;
}
