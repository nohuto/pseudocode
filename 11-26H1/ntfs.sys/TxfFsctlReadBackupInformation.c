/*
 * XREFs of TxfFsctlReadBackupInformation
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReadTxfDataAttribute
 */

__int64 __fastcall TxfFsctlReadBackupInformation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 *a4,
        _DWORD *a5)
{
  unsigned __int16 v7; // di
  unsigned int v8; // r14d
  __int64 v9; // r15
  __int64 v10; // rcx
  bool TxfDataAttribute; // dl
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // r8d
  __int128 v16; // [rsp+40h] [rbp-68h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h]

  v16 = 0LL;
  v17 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 24);
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 320LL);
  if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6248LL)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4) )
  {
    v8 = -2145845207;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x2912F7u);
    }
    return v8;
  }
  if ( a4 && a3 >= 4 )
  {
    if ( a3 < 0x38 )
    {
      *(_DWORD *)a4 = 56;
      *a5 = 4;
      return 2147483653LL;
    }
    *(_OWORD *)a4 = 0LL;
    *((_OWORD *)a4 + 1) = 0LL;
    *((_OWORD *)a4 + 2) = 0LL;
    *((_QWORD *)a4 + 6) = 0LL;
    *(_DWORD *)a4 = 65592;
    NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(v9 + 184), 0LL, 0);
    *((_QWORD *)a4 + 3) = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 240LL);
    *((_QWORD *)a4 + 4) = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 256LL);
    *((_QWORD *)a4 + 5) = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 248LL);
    TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v9 + 184), (__int64)&v16);
    if ( TxfDataAttribute )
    {
      *((_DWORD *)a4 + 12) = HIDWORD(v16);
    }
    v13 = *(_QWORD *)(v9 + 184);
    v14 = *(unsigned int *)(v13 + 8);
    if ( (_DWORD)v14 == 5 || *(_DWORD *)(*(_QWORD *)(v13 + 320) + 88LL) == (_DWORD)v14 )
    {
      if ( !TxfDataAttribute )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13800291334LL, v14, (_DWORD *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x13800291334LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291334u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 184) + 8, *(_QWORD *)(v9 + 184), 2691892LL);
      }
      *((_QWORD *)a4 + 2) = 0LL;
      *((_DWORD *)a4 + 2) |= 1u;
    }
    else if ( (*(_DWORD *)(v13 + 4) & 0x40000) != 0 )
    {
      if ( !TxfDataAttribute )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13900291343LL, v14, (_DWORD *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x13900291343LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291343u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 184) + 8, *(_QWORD *)(v9 + 184), 2691907LL);
      }
      *((_QWORD *)a4 + 2) = *(_QWORD *)(v13 + 312);
      *((_DWORD *)a4 + 2) |= 2u;
    }
    else
    {
      if ( *(int *)(v13 + 176) >= 0 )
      {
        v8 = -2145845207;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x29135Fu);
        }
        goto LABEL_32;
      }
      if ( !TxfDataAttribute )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13A00291352LL, v14, (_DWORD *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x13A00291352LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291352u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 184) + 8, *(_QWORD *)(v9 + 184), 2691922LL);
      }
      *((_QWORD *)a4 + 2) = v17;
      *((_DWORD *)a4 + 2) |= 4u;
    }
    if ( (*((_DWORD *)a4 + 2) & 3) != 0 )
    {
      *((_DWORD *)a4 + 3) = ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) >> 20) & 3;
    }
LABEL_32:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
    if ( !v8 )
    {
      v15 = 0;
      do
      {
        v7 ^= a4[v15++];
      }
      while ( 2 * (unsigned __int64)(unsigned int)(v15 + 1) <= 0x38 );
      a4[2] = v7;
      *a5 = *a4;
    }
    return v8;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2912FFu);
  }
  return 3221225485LL;
}
