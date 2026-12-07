/*
 * XREFs of MiInitializeDataVad
 * Callers:
 *     MiMapViewOfDataSection
 * Callees:
 *     ExAllocatePoolMm
 *     MiChargeSegmentCommit
 *     MiComputeContiguousSubsectionPte
 *     MiCreateExtendInfo
 *     MiInsertSharedCommitNode
 *     MiInsertVadCharges
 *     MiInsertVadEvent
 *     MiLocateExclusiveSecure
 *     MiReadVadFlags
 *     MiUpdateVadStartVpn
 *     MiWriteSecureFlags
 *     MiWriteVadFlags2
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiInitializeDataVad(__int64 *a1)
{
  __int64 v1; // r15
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r13
  __int64 v5; // rsi
  unsigned __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r9
  unsigned __int64 v10; // rax
  __int64 v11; // r10
  __int64 result; // rax
  __int64 v13; // r8
  _DWORD *ExtendInfo; // rax
  __int64 v15; // rcx
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  _KPROCESS *Process; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // [rsp+60h] [rbp+8h]

  v1 = *a1;
  v3 = a1[15];
  v4 = a1[16];
  v5 = a1[13];
  v20 = *(_QWORD *)(*a1 + 88);
  MiUpdateVadStartVpn(v5, v3 >> 12);
  *(_DWORD *)(v5 + 28) = v4 >> 12;
  *(_BYTE *)(v5 + 33) = v4 >> 44;
  v7 = a1[3];
  if ( (*(_DWORD *)(v1 + 40) & 0x2000) != 0 )
  {
    ExtendInfo = MiCreateExtendInfo(*(_QWORD *)v7, a1[1]);
    if ( !ExtendInfo )
    {
      return 3221225626LL;
    }
    *(_QWORD *)(v5 + 128) = ExtendInfo;
  }
  if ( (a1[4] & 5) == 5 )
  {
    v8 = *(unsigned int *)(v5 + 24);
    v9 = *(unsigned int *)(v5 + 28);
    v6 = v8 | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32);
    v10 = (v9 | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32)) - v6 + 1;
    *(_DWORD *)(v5 + 52) = v9 - v8 + 1;
    *(_BYTE *)(v5 + 34) = BYTE4(v10);
  }
  *(_QWORD *)(v5 + 96) = MiComputeContiguousSubsectionPte(*(_QWORD *)(v5 + 80), (v4 >> 12) + a1[11] - (v3 >> 12), v6);
  if ( (*(_DWORD *)(v1 + 40) & 0x400000) != 0 || (*(_DWORD *)(v11 + 56) & 0x4000) != 0 )
  {
    if ( (MiReadVadFlags(v5) & 2) == 0 || !MiLocateExclusiveSecure(v15) )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(v15);
      PoolMm = ExAllocatePoolMm(64LL, 104LL, 1699966285LL, CurrentProcessorColor | 0x80000000);
      if ( PoolMm )
      {
        PoolMm[4] = 2;
        Process = KeGetCurrentThread()->ApcState.Process;
        *((_BYTE *)PoolMm + 11) = (unsigned __int8)Process >> 4;
        *((_QWORD *)PoolMm + 5) = Process;
        *((_QWORD *)PoolMm + 4) = v4;
        *((_QWORD *)PoolMm + 6) = v5;
        MiWriteSecureFlags((_QWORD *)PoolMm + 3, v3 | 4);
        MiInsertVadEvent(v5, v19, 1);
        goto LABEL_6;
      }
    }
    return 3221225626LL;
  }
LABEL_6:
  if ( (*(_DWORD *)(v1 + 40) & 0x20000000) != 0 )
  {
    *(_DWORD *)(v5 + 48) = *(_DWORD *)(v5 + 48) & 0xFFFFFFE3 | 0x14;
    *((_DWORD *)a1 + 28) |= 1u;
  }
  MiWriteVadFlags2(v5, *((_DWORD *)a1 + 28), 1);
  if ( !*(_QWORD *)(v7 + 64) )
  {
    result = MiInsertSharedCommitNode(v7, v20, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    *((_DWORD *)a1 + 14) |= 4u;
  }
  v13 = a1[8];
  if ( v13 && !(unsigned int)MiChargeSegmentCommit(*(__int64 **)(v5 + 80), (__int64 *)a1[9], v13) )
  {
    return 3221225773LL;
  }
  result = MiInsertVadCharges(v5, v20);
  if ( (int)result >= 0 )
  {
    if ( !*(_QWORD *)(v7 + 64) )
    {
      if ( *(int *)(v7 + 56) < 0 )
      {
        *(_DWORD *)(v5 + 48) = *(_DWORD *)(v5 + 48) & 0xFFF9FFFF | 0x20000;
      }
      if ( (*(_DWORD *)(v7 + 60) & 0x800) != 0 )
      {
        *(_DWORD *)(v5 + 48) |= 0x800000u;
      }
    }
    return 0LL;
  }
  return result;
}
