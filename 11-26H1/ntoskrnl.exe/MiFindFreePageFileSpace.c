/*
 * XREFs of MiFindFreePageFileSpace
 * Callers:
 *     MiFindPageFileWriteCluster
 *     MiGetKernelStackSwapSupport
 *     MiReservePageFileSpace
 *     MiReserveWorkingSetSwapSpaceRuns
 *     MiTrimUnusedPageFileRegionsApc
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiCheckHintedPageFileSpace
 *     MiFindFreePageFileSpaceForward
 *     MiInvalidatePageFileBitmapsCache
 *     MiPageFileLargestBitmapsRun
 *     MiReadPteShadow
 *     MiRescanPagefileBitmaps
 *     MiSetPageFileAllocationBits
 *     MiTransferSoftwarePte
 *     RtlSetBits
 */

__int64 __fastcall MiFindFreePageFileSpace(__int64 a1, __int64 *a2, unsigned __int64 a3, char a4)
{
  char v4; // r12
  unsigned __int64 v5; // rdi
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  char *v10; // r13
  unsigned __int64 v11; // rbx
  int v12; // r8d
  int v13; // edx
  int v14; // eax
  int v15; // ecx
  unsigned __int64 *v16; // r14
  int v17; // esi
  unsigned __int8 CurrentIrql; // cl
  bool v19; // zf
  LONG *v20; // rcx
  KIRQL v21; // bp
  unsigned __int64 v22; // r14
  int v23; // eax
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  int v27; // esi
  LONG *v28; // rcx
  unsigned int v30; // r15d
  unsigned int v31; // esi
  unsigned int v32; // ebp
  char *v33; // rdi
  __int16 v34; // cx
  unsigned int v35; // eax
  LONG *v36; // rcx
  KIRQL v37; // al
  unsigned __int64 v38; // rcx
  LONG *v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  LONG *v45; // rcx
  int FreePageFileSpaceForward; // eax
  int v47; // [rsp+3Ch] [rbp-4Ch]
  unsigned __int64 v49; // [rsp+A0h] [rbp+18h] BYREF

  v49 = a3;
  v4 = a4;
  v5 = a3;
  if ( a3 >= 0xFFFFFFFF )
  {
    return 0LL;
  }
  LODWORD(v8) = -1;
  if ( (a4 & 0x10) != 0 )
  {
    v10 = (char *)MmBadPointer;
  }
  else
  {
    v9 = *a2;
    if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      LOWORD(v9) = MiReadPteShadow((unsigned __int64)a2, *a2);
    }
    v10 = *(char **)(a1 + 8LL * ((unsigned __int16)v9 >> 12) + 22304);
    if ( (v4 & 0x65) == 1 && (unsigned int)MiPageFileLargestBitmapsRun((__int64)v10) < v5 )
    {
      v4 |= 0x10u;
    }
    else
    {
      v11 = *a2;
      if ( qword_140E2DB00 && (v11 & 0x10) == 0 )
      {
        v11 &= qword_140E2DB08;
      }
      v8 = HIDWORD(v11);
    }
  }
  if ( (v4 & 0x10) != 0 )
  {
    v10 = *(char **)(a1 + 22304);
    v30 = *(_DWORD *)(a1 + 22296);
    v31 = (v10[172] & 0x40) != 0 ? 0 : MiPageFileLargestBitmapsRun(*(_QWORD *)(a1 + 22304));
    v32 = 1;
    if ( v30 > 1 )
    {
      while ( 1 )
      {
        v33 = *(char **)(a1 + 8LL * v32 + 22304);
        v34 = *((_WORD *)v10 + 86);
        if ( ((v34 & 0x10) == 0 || (v33[172] & 0x10) != 0) && ((v34 & 0x20) == 0 || (v33[172] & 0x20) != 0) )
        {
          if ( (v33[172] & 0x30) != 0 )
          {
            goto LABEL_63;
          }
          v35 = MiPageFileLargestBitmapsRun(*(_QWORD *)(a1 + 8LL * v32 + 22304));
          if ( v35 <= v31 )
          {
            goto LABEL_63;
          }
          v10 = v33;
        }
        else
        {
          v10 = *(char **)(a1 + 8LL * v32 + 22304);
          v35 = MiPageFileLargestBitmapsRun((__int64)v10);
        }
        v31 = v35;
LABEL_63:
        if ( ++v32 >= v30 )
        {
          LODWORD(v5) = v49;
          break;
        }
      }
    }
  }
  v12 = v4 & 3;
  v13 = v4 & 0x48;
  v14 = 0;
  v15 = v4 & 4;
  while ( 1 )
  {
    v16 = (unsigned __int64 *)(v10 + 112);
    v17 = 0;
    v47 = 0;
    if ( !v15 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( v12 || v14 )
      {
        v19 = CurrentIrql == 2;
        v20 = (LONG *)(v10 + 200);
        if ( v19 )
        {
          v21 = 17;
          ExAcquireSpinLockExclusiveAtDpcLevel(v20);
LABEL_15:
          v13 = v4 & 0x48;
          goto LABEL_16;
        }
        v37 = ExAcquireSpinLockExclusive(v20);
        v47 = 0;
      }
      else
      {
        v17 = 1;
        v19 = CurrentIrql == 2;
        v47 = 1;
        v36 = (LONG *)(v10 + 200);
        if ( v19 )
        {
          v21 = 17;
          ExAcquireSpinLockSharedAtDpcLevel(v36);
          goto LABEL_15;
        }
        v37 = ExAcquireSpinLockShared(v36);
      }
      v21 = v37;
      goto LABEL_15;
    }
    v21 = 17;
LABEL_16:
    if ( (v10[175] & 1) != 0 )
    {
      goto LABEL_69;
    }
    if ( (_DWORD)v8 == -1 )
    {
      goto LABEL_24;
    }
    if ( (unsigned int)v8 >= *(_DWORD *)(*((_QWORD *)v10 + 10) + 24LL) )
    {
      if ( v13 )
      {
        goto LABEL_69;
      }
LABEL_24:
      v24 = v49;
      goto LABEL_25;
    }
    v22 = 0LL;
    v23 = MiCheckHintedPageFileSpace((__int64)v10, v8, v5, v4);
    v24 = v49;
    LODWORD(v5) = v23;
    if ( v23 == v49 || (v4 & 0x40) != 0 )
    {
      goto LABEL_42;
    }
    v16 = (unsigned __int64 *)(v10 + 112);
LABEL_25:
    if ( (v4 & 8) != 0 )
    {
      LODWORD(v49) = v8;
      FreePageFileSpaceForward = MiFindFreePageFileSpaceForward((__int64)v10, (unsigned int *)&v49, v24, v4);
      LODWORD(v8) = v49;
      LODWORD(v5) = FreePageFileSpaceForward;
      v22 = 0LL;
      goto LABEL_42;
    }
    v5 = v49;
LABEL_27:
    v25 = *v16;
    if ( (v10[120] & 1) != 0 && v25 )
    {
      v25 ^= (unsigned __int64)v16;
    }
    v22 = 0LL;
    while ( 1 )
    {
      if ( !v25 )
      {
        goto LABEL_40;
      }
      if ( (unsigned int)v5 >= *(_DWORD *)(v25 + 52) )
      {
        if ( (unsigned int)v5 > *(_DWORD *)(v25 + 52) )
        {
          v26 = *(_QWORD *)(v25 + 8);
          goto LABEL_35;
        }
        if ( !*(_DWORD *)(v25 + 48) )
        {
          break;
        }
      }
      v26 = *(_QWORD *)v25;
      v22 = v25;
LABEL_35:
      if ( (v10[120] & 1) != 0 && v26 )
      {
        v25 ^= v26;
      }
      else
      {
        v25 = v26;
      }
    }
    v40 = *(_QWORD *)v25;
    v22 = v25;
    if ( (v10[120] & 1) != 0 && v40 )
    {
      v40 ^= v25;
    }
    v41 = 0LL;
    if ( v40 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v5 < *(_DWORD *)(v40 + 52) )
        {
          goto LABEL_93;
        }
        if ( (unsigned int)v5 <= *(_DWORD *)(v40 + 52) )
        {
          break;
        }
        v42 = *(_QWORD *)(v40 + 8);
LABEL_94:
        if ( (v10[120] & 1) != 0 && v42 )
        {
          v40 ^= v42;
        }
        else
        {
          v40 = v42;
        }
        if ( !v40 )
        {
          if ( v41 )
          {
            v22 = v41;
          }
          goto LABEL_40;
        }
      }
      if ( !*(_DWORD *)(v40 + 48) )
      {
        v41 = v40;
      }
LABEL_93:
      v42 = *(_QWORD *)v40;
      goto LABEL_94;
    }
LABEL_40:
    if ( *(_DWORD *)(v22 + 52) != -1 )
    {
      goto LABEL_41;
    }
    v38 = *((unsigned int *)v10 + 27);
    if ( v38 < v5 || (unsigned int)v38 < 0x20 )
    {
      break;
    }
LABEL_75:
    if ( !v17 )
    {
      MiRescanPagefileBitmaps((__int64)v10);
      v16 = (unsigned __int64 *)(v10 + 112);
      goto LABEL_27;
    }
    v39 = (LONG *)(v10 + 200);
    if ( v21 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v39);
    }
    else
    {
      ExReleaseSpinLockShared(v39, v21);
    }
    v15 = v4 & 4;
    v14 = 1;
    v13 = v4 & 0x48;
    v12 = v4 & 3;
  }
  if ( v4 < 0 )
  {
    goto LABEL_69;
  }
  v43 = *(_QWORD *)v22;
  if ( *(_QWORD *)v22 )
  {
    v22 = *(_QWORD *)v22;
    if ( *(_QWORD *)(v43 + 8) )
    {
      do
      {
        v22 = *(_QWORD *)(v22 + 8);
      }
      while ( *(_QWORD *)(v22 + 8) );
    }
  }
  else
  {
    do
    {
      v44 = v22;
      v22 = *(_QWORD *)(v22 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    while ( v22 && *(_QWORD *)(v22 + 8) != v44 );
  }
  if ( !v22 )
  {
    if ( (unsigned int)v38 < 0x20 )
    {
      goto LABEL_69;
    }
    goto LABEL_75;
  }
  if ( (unsigned int)v38 > *(_DWORD *)(v22 + 52) && (unsigned int)v38 >= 0x20 )
  {
    goto LABEL_75;
  }
  LODWORD(v5) = *(_DWORD *)(v22 + 52);
LABEL_41:
  LODWORD(v8) = *(_DWORD *)(v22 + 48);
LABEL_42:
  if ( !(_DWORD)v5 )
  {
LABEL_69:
    if ( (v4 & 4) == 0 )
    {
      v45 = (LONG *)(v10 + 200);
      if ( v17 )
      {
        if ( v21 == 17 )
        {
          ExReleaseSpinLockSharedFromDpcLevel(v45);
        }
        else
        {
          ExReleaseSpinLockShared(v45, v21);
        }
      }
      else if ( v21 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v45);
      }
      else
      {
        ExReleaseSpinLockExclusive(v45, v21);
      }
    }
    return 0LL;
  }
  v27 = 0;
  if ( (v4 & 1) != 0 )
  {
    v27 = 2;
    RtlSetBits((PRTL_BITMAP)(*((_QWORD *)v10 + 10) + 24LL), v8, v5);
    *((_DWORD *)v10 + 5) -= v5;
  }
  if ( (v4 & 2) != 0 )
  {
    v27 |= 1u;
    MiSetPageFileAllocationBits((__int64)v10, v8, v5);
  }
  if ( v27 )
  {
    MiInvalidatePageFileBitmapsCache((__int64)v10, v8, v5, v22);
  }
  if ( (v4 & 4) == 0 )
  {
    v28 = (LONG *)(v10 + 200);
    if ( v47 )
    {
      if ( v21 == 17 )
      {
        ExReleaseSpinLockSharedFromDpcLevel(v28);
      }
      else
      {
        ExReleaseSpinLockShared(v28, v21);
      }
    }
    else if ( v21 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v28);
    }
    else
    {
      ExReleaseSpinLockExclusive(v28, v21);
    }
  }
  *a2 = MiTransferSoftwarePte(*a2, (__int64)v10, v8, v27);
  return (unsigned int)v5;
}
