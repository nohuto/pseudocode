/*
 * XREFs of MiUpdateSystemProtoPtesTree
 * Callers:
 *     MiAllocateFileExtents
 *     MiAllocatePerSessionProtos
 *     MiAllocateSubsectionProtos
 *     MiBuildImageControlArea
 *     MiCreateImageMapFreeResources
 *     MiCreatePagingFileFinish
 *     MiCreatePrototypePtes
 *     MiDeleteCachedSubsection
 *     MiDeletePageFileSectionNodes
 *     MiDeletePerSessionProtos
 *     MiDeleteSubsectionPages
 *     MiEntireSubsectionIsPurged
 *     MiPruneUnusedList
 *     MiSegmentDelete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlRemoveNode
 *     RtlpRbReportFatalError
 *     RtlpTreeDoubleRotateNodes
 */

void __fastcall MiUpdateSystemProtoPtesTree(_QWORD *a1, char a2)
{
  unsigned __int64 v3; // rdi
  _QWORD *v4; // r14
  unsigned __int64 v5; // rsi
  KIRQL v6; // bp
  _QWORD *CycleTime; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  bool v10; // dl
  _BOOL8 v11; // r12
  __int64 v12; // rax
  __int64 v13; // r15
  char v14; // si
  char v15; // cl
  char v16; // r13
  __int64 v17; // rax
  char v18; // r9
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 *v22; // r13
  __int64 v23; // rsi
  unsigned __int64 v24; // rcx

  v3 = (unsigned __int64)a1;
  v4 = a1 + 3;
  if ( (a1[3] & 7) != 0 )
  {
    switch ( a1[3] & 7LL )
    {
      case 1LL:
        v5 = *(a1 - 6);
        break;
      case 2LL:
        v5 = *(_QWORD *)(*(a1 - 7) + 136LL);
        break;
      case 3LL:
        v5 = a1[6];
        break;
      case 4LL:
        v5 = a1[4];
        break;
      default:
        v5 = 0LL;
        break;
    }
  }
  else
  {
    v5 = *(a1 - 14);
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  }
  if ( (a2 & 1) == 0 )
  {
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&stru_140E2D510.CycleTime, v3);
    *v4 &= ~8uLL;
    goto LABEL_22;
  }
  CycleTime = (_QWORD *)stru_140E2D510.CycleTime;
  if ( !stru_140E2D510.CycleTime )
  {
    *(_QWORD *)v3 = 0LL;
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    goto LABEL_68;
  }
  do
  {
    while ( 1 )
    {
      v8 = (unsigned __int64)CycleTime;
      if ( (CycleTime[3] & 7) != 0 )
      {
        switch ( CycleTime[3] & 7LL )
        {
          case 1LL:
            v9 = *(CycleTime - 6);
            break;
          case 2LL:
            v9 = *(_QWORD *)(*(CycleTime - 7) + 136LL);
            break;
          case 3LL:
            v9 = CycleTime[6];
            break;
          case 4LL:
            v9 = CycleTime[4];
            break;
          default:
            goto LABEL_10;
        }
      }
      else
      {
        v9 = *(CycleTime - 14);
      }
      if ( v5 < v9 )
      {
        break;
      }
LABEL_10:
      CycleTime = (_QWORD *)CycleTime[1];
      if ( !CycleTime )
      {
        v10 = 1;
        v11 = 0LL;
        v12 = 8LL;
        v13 = 1LL;
        goto LABEL_12;
      }
    }
    CycleTime = (_QWORD *)*CycleTime;
  }
  while ( CycleTime );
  v10 = 0;
  v11 = 1LL;
  v13 = 0LL;
  v12 = 0LL;
LABEL_12:
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)(v3 + 16) = v8;
  if ( !v8 )
  {
LABEL_68:
    stru_140E2D510.CycleTime = v3;
    goto LABEL_21;
  }
  *(_QWORD *)(v12 + v8) = v3;
  while ( 1 )
  {
    v14 = *(_BYTE *)(v8 + 16);
    v15 = 2 * v10 - 1;
    v16 = v14 & 3;
    if ( (v14 & 3) != 0 )
    {
      break;
    }
    v3 = v8;
    *(_BYTE *)(v8 + 16) = v14 ^ (v15 ^ v14) & 3;
    v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v8 )
    {
      goto LABEL_21;
    }
    v10 = *(_QWORD *)v8 != v3;
    v11 = *(_QWORD *)v8 == v3;
    v13 = v10;
  }
  if ( v16 == (v15 & 3) )
  {
    if ( (*(_BYTE *)(v3 + 16) & 3) == v16 )
    {
      v19 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v19 != v8 )
      {
        RtlpRbReportFatalError(v19, v8, v3);
      }
      v20 = *(_QWORD *)(v8 + 8 * v13);
      if ( v20 != v3 )
      {
        RtlpRbReportFatalError(v20, v3, v8);
      }
      v21 = *(_QWORD *)(v8 + 16);
      v22 = (__int64 *)(v21 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (v21 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        if ( v22[1] == v8 )
        {
          v22[1] = v3;
        }
        else
        {
          if ( *v22 != v8 )
          {
            RtlpRbReportFatalError(*v22, v8, *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
          }
          *v22 = v3;
        }
      }
      else
      {
        if ( stru_140E2D510.CycleTime != v8 )
        {
          RtlpRbReportFatalError(stru_140E2D510.CycleTime, v8, (__int64)&stru_140E2D510.CycleTime);
        }
        stru_140E2D510.CycleTime = v3;
      }
      *(_QWORD *)(v3 + 16) ^= (*(_QWORD *)(v3 + 16) ^ v21) & 0xFFFFFFFFFFFFFFFCuLL;
      v23 = *(_QWORD *)(v3 + 8 * v11);
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v24 != v3 )
        {
          RtlpRbReportFatalError(v24, v3, *(_QWORD *)(v3 + 8 * v11));
        }
        *(_QWORD *)(v23 + 16) = v8 | *(_DWORD *)(v23 + 16) & 3;
      }
      *(_QWORD *)(v8 + 8 * v13) = v23;
      *(_QWORD *)(v3 + 8 * v11) = v8;
      *(_QWORD *)(v8 + 16) = v3 | *(_DWORD *)(v8 + 16) & 3;
      *(_BYTE *)(v3 + 16) &= 0xFCu;
      *(_BYTE *)(v8 + 16) &= 0xFCu;
    }
    else
    {
      v17 = RtlpTreeDoubleRotateNodes((__int64 *)&stru_140E2D510.CycleTime, v8, v3, v10);
      *(_BYTE *)(v8 + 16) &= 0xFCu;
      v18 = *(_BYTE *)(v3 + 16);
      *(_BYTE *)(v3 + 16) = v18 & 0xFC;
      if ( v16 == (*(_BYTE *)(v17 + 16) & 3) )
      {
        *(_BYTE *)(v8 + 16) ^= (v16 ^ *(_BYTE *)(v8 + 16) ^ 0xFE) & 3;
        *(_BYTE *)(v17 + 16) &= 0xFCu;
      }
      else
      {
        if ( v16 == ((*(_BYTE *)(v17 + 16) ^ 0xFE) & 3) )
        {
          *(_BYTE *)(v3 + 16) = v18 ^ (v18 ^ v14) & 3;
        }
        *(_BYTE *)(v17 + 16) &= 0xFCu;
      }
    }
  }
  else
  {
    *(_BYTE *)(v8 + 16) = v14 & 0xFC;
  }
LABEL_21:
  *v4 |= 8uLL;
LABEL_22:
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  }
  else
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime, v6);
  }
}
