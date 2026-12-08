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
  __int64 v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  __int64 v10; // r10
  __int64 result; // rax
  __int64 v12; // r8
  _DWORD *ExtendInfo; // rax
  __int64 v14; // rcx
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  _KPROCESS *Process; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // [rsp+60h] [rbp+8h]

  v1 = *a1;
  v3 = a1[15];
  v4 = a1[16];
  v5 = a1[13];
  v19 = *(_QWORD *)(*a1 + 88);
  MiUpdateVadStartVpn(v5, v3 >> 12);
  *(_DWORD *)(v5 + 28) = v4 >> 12;
  *(_BYTE *)(v5 + 33) = v4 >> 44;
  v6 = a1[3];
  if ( (*(_DWORD *)(v1 + 40) & 0x2000) != 0 )
  {
    ExtendInfo = MiCreateExtendInfo(*(_QWORD *)v6, a1[1]);
    if ( !ExtendInfo )
    {
      return 3221225626LL;
    }
    *(_QWORD *)(v5 + 128) = ExtendInfo;
  }
  if ( (a1[4] & 5) == 5 )
  {
    v7 = *(unsigned int *)(v5 + 24);
    v8 = *(unsigned int *)(v5 + 28);
    v9 = (v8 | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32))
       - (v7 | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32))
       + 1;
    *(_DWORD *)(v5 + 52) = v8 - v7 + 1;
    *(_BYTE *)(v5 + 34) = BYTE4(v9);
  }
  *(_QWORD *)(v5 + 96) = MiComputeContiguousSubsectionPte(*(_QWORD *)(v5 + 80), (v4 >> 12) + a1[11] - (v3 >> 12));
  if ( (*(_DWORD *)(v1 + 40) & 0x400000) != 0 || (*(_DWORD *)(v10 + 56) & 0x4000) != 0 )
  {
    if ( (MiReadVadFlags(v5) & 2) == 0 || !MiLocateExclusiveSecure(v14) )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor();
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
        MiInsertVadEvent(v5, v18, 1);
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
  if ( !*(_QWORD *)(v6 + 64) )
  {
    result = MiInsertSharedCommitNode(v6, v19, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    *((_DWORD *)a1 + 14) |= 4u;
  }
  v12 = a1[8];
  if ( v12 && !(unsigned int)MiChargeSegmentCommit(*(__int64 **)(v5 + 80), (__int64 *)a1[9], v12) )
  {
    return 3221225773LL;
  }
  result = MiInsertVadCharges(v5, v19);
  if ( (int)result >= 0 )
  {
    if ( !*(_QWORD *)(v6 + 64) )
    {
      if ( *(int *)(v6 + 56) < 0 )
      {
        *(_DWORD *)(v5 + 48) = *(_DWORD *)(v5 + 48) & 0xFFF9FFFF | 0x20000;
      }
      if ( (*(_DWORD *)(v6 + 60) & 0x800) != 0 )
      {
        *(_DWORD *)(v5 + 48) |= 0x800000u;
      }
    }
    return 0LL;
  }
  return result;
}
