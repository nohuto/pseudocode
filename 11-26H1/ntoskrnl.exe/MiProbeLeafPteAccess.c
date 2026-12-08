/*
 * XREFs of MiProbeLeafPteAccess
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiCanPageMove
 *     MiClearPfnImageVerified
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGetSubsectionFromPte
 *     MiIsDriverPage
 *     MiLegitimatePageForDriversToMap
 *     MiLocateCloneAddress
 *     MiLockProbePacketWorkingSet
 *     MiLogSystemImageReadOnlyPageViolation
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiProcessCommitIntact
 *     MiSplitDriverPage
 *     MiSplitReducedCommitClonePage
 *     MiUnlockProbePacketWorkingSet
 *     MmAccessFault
 */

__int64 __fastcall MiProbeLeafPteAccess(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v4; // r15d
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r13
  __int64 v9; // rsi
  int v10; // ebp
  int v11; // edi
  int v12; // ecx
  int v13; // r15d
  unsigned __int64 v14; // r8
  __int64 result; // rax
  int v16; // eax
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edx
  int v21; // edi
  __int64 v22; // rcx
  _QWORD *CloneAddress; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // ebx
  _QWORD *v27; // rax
  int v28; // ebx
  struct _KTHREAD *v29; // rdi
  int v30; // ebx
  __int64 v31; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD *)(a1 + 104);
  *a2 = 0;
  if ( (v2 & 4) == 0 && (v4 & 0x1E) == 2 )
  {
    ++dword_140E2F150;
    return 3221225477LL;
  }
  v6 = *(_QWORD *)(a1 + 96);
  v7 = ((unsigned __int64)v2 >> 12) & 0xFFFFFFFFFFLL;
  v8 = *(_QWORD *)(a1 + 8);
  if ( v7 <= qword_140E2DB60 && (*(_QWORD *)(48 * v7 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
  {
    v9 = 48 * v7 - 0x220000000000LL;
    if ( qword_140E36940 )
    {
      if ( ((*(_QWORD *)(v9 + 40) >> 60) & 7) == 1 )
      {
        v17 = (_QWORD *)qword_140E36940;
        if ( qword_140E36940 )
        {
          do
          {
            v18 = v17[3];
            if ( v7 < v18 )
            {
              v17 = (_QWORD *)*v17;
            }
            else
            {
              if ( v7 - v18 < v17[4] )
              {
                ++dword_140E2F17C;
                return 3221225477LL;
              }
              v17 = (_QWORD *)v17[1];
            }
          }
          while ( v17 );
        }
      }
    }
    if ( (int)MiLegitimatePageForDriversToMap(48 * v7 - 0x220000000000LL) < 0 )
    {
      ++dword_140E2F178;
      return 3221225477LL;
    }
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (v6 >> 1) & 3;
  v11 = 0;
  if ( v8 < 0xFFFF800000000000uLL )
  {
    v12 = 0;
  }
  else
  {
    v12 = (unsigned __int8)byte_140E37E30[((v8 >> 39) & 0x1FF) - 256];
  }
  v13 = v4 & 0x1E;
  if ( v13 == 12 && v12 == 11 )
  {
    v11 = 1;
  }
  v14 = 0x8000000000000000uLL;
  if ( v10 == 3 )
  {
    if ( v8 >= 0x7FFFFFFF0000LL )
    {
      return 3221225477LL;
    }
    if ( v2 < 0 && (v2 & 0x800) != 0 )
    {
      return 3221225496LL;
    }
    if ( v9 )
    {
      v25 = *(_QWORD *)(v9 + 8);
      if ( v25 > 0
        && (*(_QWORD *)(v9 + 40) & 0x10000000000LL) == 0
        && (*(_QWORD *)((v25 | 0x8000000000000000uLL) + 0x10) & 0x1000000000000000LL) != 0 )
      {
        return 3221225477LL;
      }
    }
    goto LABEL_10;
  }
  if ( v10 )
  {
LABEL_10:
    if ( (v2 & 0x800) == 0 )
    {
      if ( v10 != 3 && (v13 != 12 || !v11) )
      {
        result = 0LL;
        *a2 = 2;
        return result;
      }
      if ( v9 && *(__int64 *)(v9 + 40) >= 0 )
      {
        if ( (MiFlags & 0x10000) != 0 && ((*(_QWORD *)(v9 + 40) >> 60) & 7) == 3 )
        {
          MiClearPfnImageVerified(v9, 73);
        }
        if ( (MiFlags & 0x20000) != 0 && v11 && v2 < 0 )
        {
          MiLogSystemImageReadOnlyPageViolation(v8, 0);
          return 0LL;
        }
        return 0LL;
      }
      goto LABEL_44;
    }
    if ( (v2 & 0x42) == 0 && v13 == 2 && !MiOkToSetPteDirtyForNotValidFault(v2, v8) )
    {
      MiUnlockProbePacketWorkingSet(a1);
      v28 = MmAccessFault(2uLL, v8, 0, 0LL);
      MiLockProbePacketWorkingSet(a1);
      if ( v28 >= 0 )
      {
        goto LABEL_79;
      }
      ++dword_140E2F148;
      return (unsigned int)v28;
    }
    goto LABEL_25;
  }
  if ( v11 )
  {
    if ( !v9 )
    {
      return 0LL;
    }
    if ( *(__int64 *)(v9 + 40) < 0 )
    {
      if ( (MiCanPageMove(v9) || (*(_QWORD *)(v9 + 40) & 0x20000000000000LL) != 0)
        && ((*(_DWORD *)(v9 + 16) & 0x400LL) == 0
         || (*(_DWORD *)(*(_QWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v9 + 16)) + 56LL) & 0x20) != 0) )
      {
        v29 = MiIsDriverPage(*(_QWORD *)(a1 + 24), 0);
        if ( v29 )
        {
          MiUnlockProbePacketWorkingSet(a1);
          v30 = MiSplitDriverPage((__int64)v29, *(unsigned __int64 **)(a1 + 24));
          MiLockProbePacketWorkingSet(a1);
          if ( v30 >= 0 )
          {
            goto LABEL_79;
          }
          ++dword_140E2F174;
          return (unsigned int)v30;
        }
      }
      v14 = 0x8000000000000000uLL;
    }
    goto LABEL_26;
  }
LABEL_25:
  if ( !v9 )
  {
    return 0LL;
  }
LABEL_26:
  v16 = *(_DWORD *)(v9 + 32);
  if ( (v16 & 0x200000) != 0 && (v16 & 0x80000) == 0 && (*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    return 0LL;
  }
  if ( ((*(_QWORD *)(v9 + 40) >> 60) & 7) != 1
    && *(__int64 *)(v9 + 8) > 0
    && (*(_QWORD *)(v9 + 40) & 0x10000000000LL) == 0 )
  {
    v24 = *(_QWORD *)(v9 + 8);
    if ( v24 <= 0
      || (*(_QWORD *)(v9 + 40) & 0x10000000000LL) != 0
      || (*(_QWORD *)((v14 | v24) + 0x10) & 0x1000000000000000LL) != 0 )
    {
      return 0LL;
    }
    goto LABEL_44;
  }
  if ( v10 || *(__int64 *)(v9 + 40) >= 0 )
  {
    return 0LL;
  }
  v19 = *(_QWORD *)(a1 + 88);
  v20 = 0;
  if ( v19 )
  {
    if ( *(_QWORD *)(v19 + 640) )
    {
      CloneAddress = MiLocateCloneAddress(v19, v14 | *(_QWORD *)(v9 + 8));
      v20 = 0;
      if ( CloneAddress )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + 1192LL) > CloneAddress[12] )
        {
          goto LABEL_83;
        }
        v20 = 1;
      }
    }
  }
  if ( (*(_QWORD *)(a1 + 96) & 0x200000000000000LL) != 0 )
  {
    if ( !v20 )
    {
      if ( (v2 & 0x200) == 0 )
      {
        return 0LL;
      }
      v31 = 0LL;
      v21 = 0;
      goto LABEL_78;
    }
    goto LABEL_43;
  }
  if ( !v20 )
  {
    return 0LL;
  }
LABEL_43:
  v14 = 0x8000000000000000uLL;
LABEL_44:
  v21 = 0;
  v31 = 0LL;
  if ( v10 == 3 )
  {
    if ( v2 < 0 )
    {
      return 3221225541LL;
    }
    v22 = *(_QWORD *)(a1 + 88);
    if ( v22 )
    {
      if ( *(_QWORD *)(v22 + 640) )
      {
        v27 = MiLocateCloneAddress(v22, v14 | *(_QWORD *)(v9 + 8));
        if ( v27 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + 1192LL) > v27[12] )
          {
LABEL_83:
            result = MiSplitReducedCommitClonePage((_QWORD *)a1);
            if ( (int)result < 0 )
            {
              ++dword_140E2F170;
              return result;
            }
            goto LABEL_79;
          }
          goto LABEL_78;
        }
      }
    }
    if ( (v2 & 0x200) == 0 && (*(__int64 *)(v9 + 8) <= 0 || (*(_QWORD *)(v9 + 40) & 0x10000000000LL) != 0) )
    {
      if ( !(unsigned int)MiProcessCommitIntact(v8) )
      {
        return 3221225477LL;
      }
      ++*(_QWORD *)(a1 + 120);
      v21 = 1;
    }
  }
LABEL_78:
  v26 = MiCopyOnWrite(v8, *(unsigned __int64 **)(a1 + 24), -1LL, 2, &v31);
  if ( v26 >= 0 )
  {
LABEL_79:
    *a2 = 1;
    return 0LL;
  }
  if ( v21 )
  {
    --*(_QWORD *)(a1 + 120);
  }
  if ( *(_BYTE *)(a1 + 72) != 2
    && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 1444LL) & 0xC) == 0 )
  {
    MiUnlockProbePacketWorkingSet(a1);
    MiCopyOnWriteCheckConditions(*(_QWORD *)(a1 + 112), v26, v31);
    MiLockProbePacketWorkingSet(a1);
    *a2 = 1;
    return 0LL;
  }
  ++dword_140E2F174;
  return 3221225495LL;
}
