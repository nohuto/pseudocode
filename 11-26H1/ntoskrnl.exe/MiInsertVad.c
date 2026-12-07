/*
 * XREFs of MiInsertVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiInsertChildVads
 *     MiInsertProcessVads
 *     MiInsertViewOfPhysicalSection
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiPerformVadSplitting
 *     MiRemoveVad
 *     MiReserveUserMemoryInsertVad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiLocateLockedVadEvent
 *     MiLockAweVadsExclusive
 *     MiLockControlAreaFileObjectExclusive
 *     MiLockVadTree
 *     MiUnlockAweVadsExclusive
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiVadPureReserve
 *     RtlAvlInsertNodeEx
 *     RtlpRbReportFatalError
 *     RtlpTreeDoubleRotateNodes
 *     RtlSetVolatileMemory
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

void __fastcall MiInsertVad(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  _BOOL8 v3; // r10
  char v4; // r9
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdx
  struct _KTHREAD *CurrentThread; // r13
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  int v12; // ecx
  int v13; // r8d
  int v14; // ecx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  bool v17; // r8
  __int64 v18; // rax
  __int64 v19; // rsi
  char v20; // r15
  char v21; // al
  unsigned __int8 v22; // cl
  int v23; // edx
  __int64 v24; // rsi
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // r12
  _BYTE *v27; // r15
  char v28; // al
  bool v29; // zf
  __int64 *v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  unsigned __int64 v34; // r8
  int v35; // ebp
  __int64 v36; // rax
  char v37; // r8
  unsigned int v38; // eax
  unsigned __int64 v39; // r15
  int v40; // r11d
  unsigned int v41; // ecx
  unsigned __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbp
  __int64 *v45; // r15
  __int64 v46; // rbp
  unsigned __int64 v47; // rcx
  __int64 v48; // r8
  unsigned __int64 v49; // rdx
  int v50; // r10d
  unsigned __int64 v51; // r9
  _DWORD *i; // rax
  __int64 v53; // rcx
  struct _KTHREAD *v54; // rsi
  volatile _KAFFINITY_EX *ActiveProcessors; // rbx
  KIRQL v56; // al
  bool v57; // r8
  KIRQL v58; // di
  _QWORD *v59; // r10
  unsigned __int64 v60; // r9
  __int64 v61; // r8
  _QWORD *v62; // rax
  LONG *v63; // rcx
  __int64 v64; // r9
  unsigned __int64 v65; // r10
  int v66; // r8d
  unsigned __int64 v67; // r11
  _DWORD *j; // rax
  __int64 v69; // [rsp+30h] [rbp-68h]
  _BOOL8 v70; // [rsp+38h] [rbp-60h]
  __int64 v71; // [rsp+40h] [rbp-58h]
  int v72; // [rsp+48h] [rbp-50h]
  unsigned __int64 v73; // [rsp+50h] [rbp-48h]
  KIRQL v74; // [rsp+A0h] [rbp+8h]
  int v75; // [rsp+A0h] [rbp+8h]
  int v76; // [rsp+B0h] [rbp+18h]

  v3 = 1LL;
  v69 = 1LL;
  v4 = a3;
  if ( *(_DWORD *)(BugCheckParameter2 + 36) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter2 + 36), 1u) == -1 )
    {
      KeBugCheckEx(0x1Au, 0x41203uLL, BugCheckParameter2, 0LL, 0LL);
    }
  }
  else
  {
    *(_DWORD *)(BugCheckParameter2 + 36) = 1;
  }
  LODWORD(v7) = 0;
  v8 = *(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32);
  CurrentThread = 0LL;
  v10 = *(_QWORD *)(a2 + 1040);
  v11 = *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32);
  v12 = *(_DWORD *)(BugCheckParameter2 + 48);
  v73 = 0LL;
  v72 = 0;
  v71 = 0LL;
  if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x60000) == 0x20000 )
  {
    if ( (v12 & 0x80000) != 0 )
    {
      ++*(_QWORD *)(v10 + 1368);
    }
    else
    {
      ++*(_QWORD *)(v10 + 1376);
    }
  }
  if ( v8 <= *(_QWORD *)(a2 + 872) >> 12 && (a3 & 2) == 0 )
  {
    v34 = ((v8 - v11) << 12) + *(_QWORD *)(a2 + 552) + 4096LL;
    *(_QWORD *)(a2 + 552) = v34;
    if ( *(_QWORD *)(a2 + 544) < v34 )
    {
      *(_QWORD *)(a2 + 544) = v34;
    }
  }
  v13 = v12 & 0x1C;
  if ( v13 == 12 && (v12 & 0x880000) != 0x880000 )
  {
    v73 = MiLocateLockedVadEvent(BugCheckParameter2, 0x100u) + 24;
  }
  v14 = *(_DWORD *)(BugCheckParameter2 + 48);
  if ( (v14 & 0x80000) != 0 && ((v14 & 0x200000) != 0 || (v14 & 0x40000) != 0)
    || (*(_DWORD *)(BugCheckParameter2 + 48) & 0x1C) == 8 && (*(_DWORD *)(BugCheckParameter2 + 72) & 1) != 0 )
  {
    ++*(_DWORD *)(a2 + 1500);
  }
  if ( v13 == 4 )
  {
    ++*(_QWORD *)(v10 + 1144);
  }
  ++*(_QWORD *)(a2 + 1384);
  v76 = v4 & 1;
  if ( (v4 & 1) != 0 )
  {
    v74 = 17;
    goto LABEL_14;
  }
  if ( !MiVadPureReserve(BugCheckParameter2) )
  {
    v38 = *(_DWORD *)(v10 + 1608);
    v39 = ((unsigned __int64)*(unsigned int *)(BugCheckParameter2 + 28) >> 27) | (32LL
                                                                                * *(unsigned __int8 *)(BugCheckParameter2 + 33));
    v7 = ((unsigned __int64)*(unsigned int *)(BugCheckParameter2 + 24) >> 27) | (32LL
                                                                               * *(unsigned __int8 *)(BugCheckParameter2 + 32));
    v71 = v10 + 1608;
    v72 = v39;
    v40 = v39 - v7;
    v75 = v39 - v7;
    v41 = v39 - v7 + 1;
    if ( (unsigned int)v7 < v38 )
    {
      if ( v41 > 1 )
      {
        if ( v38 - (unsigned int)v7 >= v41 )
        {
          v48 = *(_QWORD *)(v10 + 1616);
          v49 = 4 * ((unsigned __int64)(unsigned int)v7 >> 5);
          v50 = *(_DWORD *)(v48 + v49);
          v51 = 4 * ((unsigned __int64)(unsigned int)v39 >> 5);
          if ( v49 == v51 )
          {
            if ( ((0xFFFFFFFF >> (31 - v40) << v7) & v50) == 0xFFFFFFFF >> (31 - v40) << v7 )
            {
              goto LABEL_48;
            }
          }
          else if ( ((-1 << v7) & v50) == -1 << v7 )
          {
            for ( i = (_DWORD *)(v49 + v48 + 4); i != (_DWORD *)(v48 + v51); ++i )
            {
              if ( *i != -1 )
              {
                goto LABEL_60;
              }
            }
            goto LABEL_48;
          }
        }
      }
      else if ( !v40
             && _bittest(
                  (const signed __int32 *)(*(_QWORD *)(v10 + 1616) + 4 * ((unsigned __int64)(unsigned int)v7 >> 5)),
                  v7 & 0x1F) )
      {
        goto LABEL_48;
      }
    }
LABEL_60:
    CurrentThread = KeGetCurrentThread();
    LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a2);
    if ( (unsigned int)v7 < *(_DWORD *)v71 )
    {
      if ( (unsigned int)(v75 + 1) > 1 )
      {
        if ( *(_DWORD *)v71 - (int)v7 < (unsigned int)(v75 + 1) )
        {
          goto LABEL_48;
        }
        v64 = *(_QWORD *)(v10 + 1616);
        v65 = 4 * ((unsigned __int64)(unsigned int)v7 >> 5);
        v66 = *(_DWORD *)(v64 + v65);
        v67 = 4 * ((unsigned __int64)(unsigned int)v39 >> 5);
        if ( v65 == v67 )
        {
          if ( ((0xFFFFFFFF >> (31 - v75) << v7) & v66) != 0xFFFFFFFF >> (31 - v75) << v7 )
          {
            goto LABEL_48;
          }
        }
        else
        {
          if ( ((-1 << v7) & v66) != -1 << v7 )
          {
            goto LABEL_48;
          }
          for ( j = (_DWORD *)(v65 + v64 + 4); j != (_DWORD *)(v64 + v67); ++j )
          {
            if ( *j != -1 )
            {
              goto LABEL_48;
            }
          }
        }
      }
      else if ( v75
             || !_bittest(
                   (const signed __int32 *)(*(_QWORD *)(v10 + 1616) + 4 * ((unsigned __int64)(unsigned int)v7 >> 5)),
                   v7 & 0x1F) )
      {
        goto LABEL_48;
      }
      UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a2);
      CurrentThread = 0LL;
    }
  }
LABEL_48:
  v74 = MiLockVadTree(2);
  v3 = 1LL;
LABEL_14:
  *(_QWORD *)(a2 + 1376) = BugCheckParameter2;
  v15 = *(_QWORD *)(a2 + 1368);
  if ( v15 )
  {
    do
    {
      while ( 1 )
      {
        v16 = v15;
        if ( v11 > (*(unsigned int *)(v15 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v15 + 33) << 32))
          || v11 >= (*(unsigned int *)(v15 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v15 + 32) << 32)) )
        {
          break;
        }
        v15 = *(_QWORD *)v15;
        if ( !v15 )
        {
          v70 = v3;
          v17 = 0;
          v3 = 0LL;
          v69 = 0LL;
          v18 = 0LL;
          goto LABEL_21;
        }
      }
      v15 = *(_QWORD *)(v15 + 8);
    }
    while ( v15 );
    v17 = 1;
    v70 = 0LL;
    v18 = 8LL;
LABEL_21:
    *(_QWORD *)BugCheckParameter2 = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 16) = v16;
    v19 = BugCheckParameter2;
    *(_QWORD *)(v18 + v16) = BugCheckParameter2;
    while ( 1 )
    {
      v20 = *(_BYTE *)(v16 + 16);
      v21 = 2 * v17 - 1;
      v22 = v20 & 3;
      if ( (v20 & 3) != 0 )
      {
        break;
      }
      v19 = v16;
      *(_BYTE *)(v16 + 16) = v20 ^ (v20 ^ v21) & 3;
      v16 = *(_QWORD *)(v16 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v16 )
      {
        goto LABEL_27;
      }
      v3 = *(_QWORD *)v16 != v19;
      v70 = *(_QWORD *)v16 == v19;
      v17 = *(_QWORD *)v16 != v19;
      v69 = v3;
    }
    if ( v22 == (v21 & 3) )
    {
      v35 = v22;
      if ( (*(_BYTE *)(v19 + 16) & 3) == v22 )
      {
        v42 = *(_QWORD *)(v19 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v42 != v16 )
        {
          RtlpRbReportFatalError(v42, v16, v19);
        }
        v43 = *(_QWORD *)(v16 + 8 * v3);
        if ( v43 != v19 )
        {
          RtlpRbReportFatalError(v43, v19, v16);
        }
        v44 = *(_QWORD *)(v16 + 16);
        v45 = (__int64 *)(v44 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( (v44 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          if ( v45[1] == v16 )
          {
            v45[1] = v19;
          }
          else
          {
            if ( *v45 != v16 )
            {
              RtlpRbReportFatalError(*v45, v16, *(_QWORD *)(v16 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
            }
            *v45 = v19;
          }
        }
        else
        {
          v53 = *(_QWORD *)(a2 + 1368);
          if ( v53 != v16 )
          {
            RtlpRbReportFatalError(v53, v16, a2 + 1368);
          }
          *(_QWORD *)(a2 + 1368) = v19;
        }
        *(_QWORD *)(v19 + 16) ^= (*(_QWORD *)(v19 + 16) ^ v44) & 0xFFFFFFFFFFFFFFFCuLL;
        v46 = *(_QWORD *)(v19 + 8 * v70);
        if ( v46 )
        {
          v47 = *(_QWORD *)(v46 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v47 != v19 )
          {
            RtlpRbReportFatalError(v47, v19, *(_QWORD *)(v19 + 8 * v70));
          }
          *(_QWORD *)(v46 + 16) = *(_DWORD *)(v46 + 16) & 3 | v16;
        }
        *(_QWORD *)(v16 + 8 * v69) = v46;
        *(_QWORD *)(v19 + 8 * v70) = v16;
        *(_QWORD *)(v16 + 16) = *(_DWORD *)(v16 + 16) & 3 | (unsigned __int64)v19;
        *(_BYTE *)(v19 + 16) &= 0xFCu;
        *(_BYTE *)(v16 + 16) &= 0xFCu;
      }
      else
      {
        v36 = RtlpTreeDoubleRotateNodes((__int64 *)(a2 + 1368), v16, v19, v17);
        *(_BYTE *)(v16 + 16) &= 0xFCu;
        v37 = *(_BYTE *)(v19 + 16);
        *(_BYTE *)(v19 + 16) = v37 & 0xFC;
        if ( v35 == (*(_BYTE *)(v36 + 16) & 3) )
        {
          *(_BYTE *)(v16 + 16) ^= (*(_BYTE *)(v16 + 16) ^ v20 & 3 ^ 0xFE) & 3;
          *(_BYTE *)(v36 + 16) &= 0xFCu;
        }
        else
        {
          if ( v35 == ((*(_BYTE *)(v36 + 16) ^ 0xFE) & 3) )
          {
            *(_BYTE *)(v19 + 16) = v37 ^ (v37 ^ v20) & 3;
          }
          *(_BYTE *)(v36 + 16) &= 0xFCu;
        }
      }
    }
    else
    {
      *(_BYTE *)(v16 + 16) = v20 & 0xFC;
    }
  }
  else
  {
    *(_QWORD *)BugCheckParameter2 = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 16) = 0LL;
    *(_QWORD *)(a2 + 1368) = BugCheckParameter2;
  }
LABEL_27:
  if ( v74 != 17 )
  {
    ExReleaseSpinLockExclusive(
      (PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1,
      v74);
  }
  if ( !CurrentThread )
  {
    goto LABEL_39;
  }
  v23 = v72 - v7;
  v24 = (unsigned int)(v72 - v7 + 1);
  if ( v72 - (_DWORD)v7 != -1 )
  {
    v25 = (unsigned int)v7;
    v26 = v7 & 7;
    v27 = (_BYTE *)(*(_QWORD *)(v71 + 8) + (v25 >> 3));
    if ( (unsigned int)(v23 + v26 + 1) > 8 )
    {
      if ( (_DWORD)v26 )
      {
        v24 = (unsigned int)(v23 + v26 - 7);
        *v27++ |= byte_140019038[v26];
      }
      if ( (unsigned int)v24 > 8 )
      {
        RtlSetVolatileMemory(v27, 255, (unsigned __int64)(unsigned int)v24 >> 3);
        v27 += (unsigned __int64)(unsigned int)v24 >> 3;
        v24 &= 7u;
      }
      if ( !(_DWORD)v24 )
      {
        goto LABEL_34;
      }
      v28 = byte_140033D60[v24];
    }
    else
    {
      v28 = byte_140033D60[v24] << v26;
    }
    *v27 |= v28;
  }
LABEL_34:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 608), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 608));
  }
  KeAbPostRelease(a2 + 608);
  v29 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v29 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
LABEL_39:
  if ( v76 )
  {
    return;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x80000) == 0 )
  {
    v30 = *(__int64 **)(BugCheckParameter2 + 80);
    *(_QWORD *)(BugCheckParameter2 + 120) = (__int64)KeGetCurrentThread()->ApcState.Process | 1;
    v31 = *v30;
    MiLockControlAreaFileObjectExclusive(*v30);
    if ( (*(_DWORD *)(v31 + 56) & 0x400) == 0 )
    {
      v32 = *(_QWORD *)(v31 + 8);
      v33 = (_QWORD *)(v31 + 8);
      if ( *(_QWORD *)(v32 + 8) != v31 + 8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(BugCheckParameter2 + 112) = v33;
      *(_QWORD *)(BugCheckParameter2 + 104) = v32;
      *(_QWORD *)(v32 + 8) = BugCheckParameter2 + 104;
      *v33 = BugCheckParameter2 + 104;
    }
    MiUnlockControlAreaFileObjectExclusive(v31);
  }
  if ( !v73 )
  {
    return;
  }
  v54 = KeGetCurrentThread();
  ActiveProcessors = v54->ApcState.Process[2].ActiveProcessors;
  MiLockAweVadsExclusive((__int64)v54);
  v56 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&ActiveProcessors[5].8);
  v57 = 0;
  v58 = v56;
  v59 = (_QWORD *)ActiveProcessors[4].StaticBitmap[30];
  v60 = *(unsigned int *)(*(_QWORD *)(v73 + 40) + 24LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(v73 + 40)
                                                                                                + 32LL) << 32);
  if ( !v59 )
  {
    goto LABEL_107;
  }
  while ( 1 )
  {
    v61 = v59[3];
    if ( v60 <= (*(unsigned int *)(v61 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v61 + 33) << 32))
      && v60 < (*(unsigned int *)(v61 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v61 + 32) << 32)) )
    {
      break;
    }
    v62 = (_QWORD *)v59[1];
    if ( !v62 )
    {
      v57 = 1;
      goto LABEL_107;
    }
LABEL_112:
    v59 = v62;
  }
  v62 = (_QWORD *)*v59;
  if ( *v59 )
  {
    goto LABEL_112;
  }
  v57 = 0;
LABEL_107:
  RtlAvlInsertNodeEx((__int64 *)&ActiveProcessors[4].StaticBitmap[30], (unsigned __int64)v59, v57, (_QWORD *)(v73 + 16));
  v63 = (LONG *)&ActiveProcessors[5].8;
  if ( v58 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v63);
  }
  else
  {
    ExReleaseSpinLockExclusive(v63, v58);
  }
  MiUnlockAweVadsExclusive((__int64)v54);
}
