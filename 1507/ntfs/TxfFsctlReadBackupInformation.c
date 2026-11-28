/*
 * XREFs of TxfFsctlReadBackupInformation @ 0x1C01BC9F8
 * Callers:
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfReadTxfDataAttribute @ 0x1C0115070 (TxfReadTxfDataAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall TxfFsctlReadBackupInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  __int16 v7; // di
  __int64 v8; // r14
  __int64 v9; // rcx
  bool TxfDataAttribute; // dl
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edx
  _BYTE v16[12]; // [rsp+38h] [rbp-60h] BYREF
  int v17; // [rsp+44h] [rbp-54h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  unsigned int v19; // [rsp+A8h] [rbp+10h]

  v7 = 0;
  v19 = 0;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 280LL);
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6312LL)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2145845207, 2691756);
    return 2149122089LL;
  }
  else
  {
    if ( a4 && a3 >= 4 )
    {
      if ( a3 < 0x38 )
      {
        *a4 = 56;
        *a5 = 4;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2691781);
        return 2147483653LL;
      }
      memset(a4, 0, 0x38uLL);
      *a4 = 65592;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), 0LL, 0);
      *((_QWORD *)a4 + 3) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 216LL);
      *((_QWORD *)a4 + 4) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 232LL);
      *((_QWORD *)a4 + 5) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 224LL);
      TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v8 + 168), (__int64)v16);
      if ( TxfDataAttribute )
        a4[12] = v17;
      v12 = *(_QWORD *)(v8 + 168);
      v13 = v12 + 8;
      v14 = *(_DWORD *)(v12 + 8);
      if ( v14 == 5 || *(_DWORD *)(*(_QWORD *)(v12 + 280) + 88LL) == v14 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 2691817, v13, (_DWORD *)(v12 + 8), *(_QWORD *)(v8 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x138002912E9LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2691817);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691817LL);
        }
        *((_QWORD *)a4 + 2) = 0LL;
        a4[2] |= 1u;
      }
      else if ( (*(_DWORD *)(v12 + 4) & 0x40000) != 0 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 2691832, v13, (_DWORD *)(v12 + 8), *(_QWORD *)(v8 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x139002912F8LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2691832);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691832LL);
        }
        *((_QWORD *)a4 + 2) = *(_QWORD *)(v12 + 288);
        a4[2] |= 2u;
      }
      else
      {
        if ( *(int *)(v12 + 160) >= 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2145845207, 2691860);
          v19 = -2145845207;
          goto LABEL_35;
        }
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 2691847, v13, (_DWORD *)(v12 + 8), *(_QWORD *)(v8 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13A00291307LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2691847);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691847LL);
        }
        *((_QWORD *)a4 + 2) = v18;
        a4[2] |= 4u;
      }
      if ( (a4[2] & 3) != 0 )
        a4[3] = (((*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) >> 20) & 1) == 0) | ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) >> 20) & 2;
LABEL_35:
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
      if ( !v19 )
      {
        v15 = 0;
        do
          v7 ^= *((_WORD *)a4 + v15++);
        while ( 2 * (unsigned __int64)(v15 + 1) <= 0x38 );
        *((_WORD *)a4 + 2) = v7;
        *a5 = *(unsigned __int16 *)a4;
      }
      return v19;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2691764);
    return 3221225485LL;
  }
}
