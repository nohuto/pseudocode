/*
 * XREFs of KiIpiSendRequest
 * Callers:
 *     KeFlushProcessWriteBuffers
 *     KeInvalidateRangeAllCaches
 *     KeIpiGenericCall
 *     KeQueryTotalCycleTimeThread
 *     KeSynchronizeAddressPolicy
 *     KeSynchronizeSecurityDomain
 *     KeUpdateThreadTag
 *     KiAdjustUserIsolationDomainThread
 *     KiIpiSendPacket
 *     KiIpiSendRequestEx
 *     KiRequestApcInterruptSynchronously
 *     KiUpdateSpeculationControl
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     HalRequestIpi
 *     KiIpiEnlightenedGuestPriorityKick
 *     memset_0
 *     PerfInfoLogIpiSend
 *     RtlGetSystemTimePrecise
 *     RtlSubtractAffinityEx
 */

__int64 __fastcall KiIpiSendRequest(struct _KPRCB *a1, int a2, unsigned __int16 *a3, _OWORD *a4, __int64 a5)
{
  char v9; // si
  unsigned int v10; // edx
  int v11; // edi
  bool i; // zf
  __int64 v13; // rcx
  _KAFFINITY_EX *p_KeIpiSendAffinity; // r12
  unsigned __int16 Size; // r8
  unsigned __int16 v16; // dx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdi
  int v20; // edx
  __int64 v21; // rcx
  int v22; // r9d
  int v23; // r13d
  __int64 result; // rax
  unsigned int v25; // r8d
  __int64 v26; // r11
  __int64 v27; // r15
  __int64 v28; // r11
  unsigned __int64 v29; // r15
  int v30; // ebp
  __int64 v31; // r14
  unsigned __int64 v32; // rbp
  unsigned int v33; // edx
  unsigned __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // rax
  signed __int64 v38; // r8
  signed __int64 v39; // rax
  signed __int64 v40; // rdx
  unsigned int v41; // r9d
  __int64 v42; // rdx
  __int64 v43; // rax
  unsigned __int16 v44; // dx
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned int v47; // r8d
  __int64 v48; // rcx
  unsigned __int16 j; // cx
  int v50; // [rsp+30h] [rbp-A8h]
  int v51; // [rsp+34h] [rbp-A4h]
  int v52; // [rsp+38h] [rbp-A0h]
  int v53; // [rsp+3Ch] [rbp-9Ch]
  unsigned int v54; // [rsp+40h] [rbp-98h]
  unsigned int Number; // [rsp+44h] [rbp-94h]
  __int64 v56; // [rsp+50h] [rbp-88h]
  _KAFFINITY_EX *p_KeIpiSendIpiSet; // [rsp+60h] [rbp-78h]
  __int128 v59; // [rsp+78h] [rbp-60h] BYREF
  __int128 v60; // [rsp+88h] [rbp-50h]

  v50 = a2;
  v56 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x400000) != 0 )
  {
    v9 = 1;
    if ( qword_140FCAC80 )
    {
      v10 = *(_DWORD *)(qword_140FCAC80 + 4520);
      v11 = 0;
      for ( i = !_BitScanForward((unsigned int *)&v13, v10); !i; i = !_BitScanForward((unsigned int *)&v13, v10) )
      {
        v10 &= v10 - 1;
        if ( 32 * v13 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + 32 * v13 + 4564) & 0x400000) != 0 )
        {
          v11 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2 * v13 + 4505);
        }
      }
      if ( (v11 & 2) == 0 )
      {
        *(_QWORD *)&v59 = 0LL;
LABEL_9:
        if ( (v11 & 4) != 0 )
        {
          *((_QWORD *)&v59 + 1) = RtlGetSystemTimePrecise();
        }
        else
        {
          *((_QWORD *)&v59 + 1) = 0LL;
        }
        if ( (v11 & 8) != 0 )
        {
          *(_QWORD *)&v60 = __rdtsc();
        }
        else
        {
          *(_QWORD *)&v60 = 0LL;
        }
        if ( (v11 & 0x10) != 0 )
        {
          *((_QWORD *)&v60 + 1) = EtwpGetHostPerfCounter();
        }
        else
        {
          *((_QWORD *)&v60 + 1) = 0LL;
        }
        goto LABEL_15;
      }
    }
    else
    {
      LOBYTE(v11) = 30;
    }
    *(_QWORD *)&v59 = EtwpGetPerfCounter();
    goto LABEL_9;
  }
  v9 = 0;
LABEL_15:
  a1->StaticAffinity.KeIpiSendAffinity.Reserved = 0;
  p_KeIpiSendAffinity = &a1->StaticAffinity.KeIpiSendAffinity;
  a1->StaticAffinity.KeIpiSendAffinity.Count = 1;
  p_KeIpiSendIpiSet = &a1->StaticAffinity.KeIpiSendIpiSet;
  a1->StaticAffinity.KeIpiSendAffinity.Size = 32;
  memset_0(&a1->StaticAffinity.KeIpiSendAffinity.8, 0, sizeof(a1->StaticAffinity.KeIpiSendAffinity.8));
  a1->StaticAffinity.KeIpiSendIpiSet.Count = 1;
  a1->StaticAffinity.KeIpiSendIpiSet.Size = 32;
  a1->StaticAffinity.KeIpiSendIpiSet.Reserved = 0;
  memset_0(&a1->StaticAffinity.KeIpiSendIpiSet.8, 0, sizeof(a1->StaticAffinity.KeIpiSendIpiSet.8));
  Size = a1->StaticAffinity.KeIpiSendAffinity.Size;
  if ( a2 )
  {
    if ( KeActiveProcessors.Count <= Size )
    {
      Size = KeActiveProcessors.Count;
    }
    p_KeIpiSendAffinity->Count = Size;
    v44 = 0;
    for ( a1->StaticAffinity.KeIpiSendAffinity.Reserved = 0;
          v44 < Size;
          a1->StaticAffinity.KeIpiSendAffinity.Bitmap[v45] = KeActiveProcessors.Bitmap[v45] )
    {
      v45 = v44++;
    }
    for ( ; v44 < a1->StaticAffinity.KeIpiSendAffinity.Size; a1->StaticAffinity.KeIpiSendAffinity.Bitmap[v46] = 0LL )
    {
      v46 = v44++;
    }
    if ( a2 == 1 )
    {
      v47 = *((_DWORD *)KiGlobalState + a1->Number);
      v48 = v47 >> 6;
      if ( p_KeIpiSendAffinity->Count > (unsigned int)v48 )
      {
        a1->StaticAffinity.KeIpiSendAffinity.Bitmap[(unsigned int)v48] = a1->StaticAffinity.KeIpiSendAffinity.Bitmap[v48] & ~(1LL << (v47 & 0x3F));
      }
    }
    v19 = a5;
    if ( (a5 & 0x80000000) != 0 )
    {
      LODWORD(v19) = a5 & 0x7FFFFFFF;
      for ( j = 0; j < LOWORD(KeSleepingProcessors[0]); ++j )
      {
        if ( KeSleepingProcessors[j + 1] )
        {
          v50 = 0;
          RtlSubtractAffinityEx(
            &a1->StaticAffinity.KeIpiSendAffinity,
            (struct _KAFFINITY_EX *)KeSleepingProcessors,
            &a1->StaticAffinity.KeIpiSendAffinity);
          break;
        }
      }
    }
  }
  else
  {
    if ( *a3 <= Size )
    {
      Size = *a3;
    }
    p_KeIpiSendAffinity->Count = Size;
    v16 = 0;
    for ( a1->StaticAffinity.KeIpiSendAffinity.Reserved = 0;
          v16 < Size;
          a1->StaticAffinity.KeIpiSendAffinity.Bitmap[v17] = *(_QWORD *)&a3[4 * v17 + 4] )
    {
      v17 = v16++;
    }
    for ( ; v16 < a1->StaticAffinity.KeIpiSendAffinity.Size; a1->StaticAffinity.KeIpiSendAffinity.Bitmap[v18] = 0LL )
    {
      v18 = v16++;
    }
    v19 = a5;
  }
  a1->PacketBarrier = 1;
  v53 = 0;
  v51 = 0;
  v20 = 0;
  v21 = v19 & 0xF | ((_QWORD)a4 << 7);
  v52 = 0;
  v22 = 0;
  Number = a1->Number;
  v23 = 0;
  result = (unsigned __int16)KiSubNodeCount;
  v25 = 0;
  a1->TargetCount = (unsigned __int16)KiSubNodeCount;
  v54 = 0;
  if ( !(_DWORD)result )
  {
    goto LABEL_33;
  }
  do
  {
    v26 = *(_QWORD *)(KiSubNodes + 8LL * v25);
    if ( !v26
      || (v27 = *(_QWORD *)(v26 + 128),
          v28 = *(unsigned __int16 *)(v26 + 136),
          p_KeIpiSendAffinity->Count <= (unsigned __int16)v28)
      || (v29 = a1->StaticAffinity.KeIpiSendAffinity.Bitmap[v28] & v27) == 0 )
    {
      v51 = ++v23;
      goto LABEL_28;
    }
    v31 = 0LL;
    v32 = v29;
LABEL_42:
    v33 = (unsigned __int16)v28 + 1;
    while ( 1 )
    {
      if ( v32 )
      {
        _BitScanForward64(&v34, v32);
        v32 &= ~(1LL << v34);
        v35 = *((unsigned int *)qword_140F27D28 + 64 * (unsigned __int16)v28 + (unsigned __int8)v34);
        v36 = KiProcessorBlock[v35];
        _m_prefetchw((const void *)(v36 + 39808));
        v37 = (Number + 827LL) << 6;
        v38 = v37 + v36;
        _m_prefetchw((const void *)(v37 + v36));
        if ( !v31 )
        {
          v31 = v36 + (v37 | 0x38);
          *(_DWORD *)(v38 + 56) = __popcnt(v29);
        }
        *(_QWORD *)(v38 + 48) = v31;
        if ( v19 == 5 )
        {
          *(_OWORD *)(v38 + 16) = *a4;
          *(_OWORD *)(v38 + 32) = a4[1];
          v56 = *(_QWORD *)(v38 + 40);
        }
        *(_QWORD *)(v38 + 8) = v21;
        v39 = *(_QWORD *)(v36 + 39808);
        do
        {
          v40 = v39;
          *(_QWORD *)v38 = v39;
          v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(v36 + 39808), v38, v39);
        }
        while ( v39 != v40 );
        if ( v39 )
        {
          v53 = 1;
        }
        else
        {
          v52 = 1;
          v41 = *((_DWORD *)KiGlobalState + v35);
          v42 = v41 >> 6;
          if ( a1->StaticAffinity.KeIpiSendIpiSet.Count > (unsigned int)v42 )
          {
LABEL_52:
            a1->StaticAffinity.KeIpiSendIpiSet.Bitmap[(unsigned int)v42] = a1->StaticAffinity.KeIpiSendIpiSet.Bitmap[v42] | (1LL << (v41 & 0x3F));
            goto LABEL_53;
          }
          if ( a1->StaticAffinity.KeIpiSendIpiSet.Size > (unsigned int)v42 )
          {
            a1->StaticAffinity.KeIpiSendIpiSet.Count = v42 + 1;
            goto LABEL_52;
          }
        }
LABEL_53:
        v43 = *(_QWORD *)(v36 + 36728);
        if ( v43 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v43 + 32));
        }
        goto LABEL_42;
      }
      LOWORD(v28) = v28 + 1;
      if ( (unsigned __int16)v28 >= v33 )
      {
        break;
      }
      v32 = *(_QWORD *)(8LL * (unsigned __int16)v28 + 8);
    }
    v23 = v51;
    p_KeIpiSendAffinity = &a1->StaticAffinity.KeIpiSendAffinity;
    v25 = v54;
LABEL_28:
    result = (unsigned __int16)KiSubNodeCount;
    v54 = ++v25;
  }
  while ( v25 < (unsigned __int16)KiSubNodeCount );
  if ( v23 )
  {
    result = (unsigned int)(_InterlockedExchangeAdd(&a1->TargetCount, -v23) - v23);
    if ( !(_DWORD)result )
    {
      a1->PacketBarrier = 0;
      return result;
    }
  }
  v22 = v53;
  v20 = v52;
LABEL_33:
  if ( v19 != 5 && v22 )
  {
    if ( v20 )
    {
      ++a1->SynchCounters.IpiSendRequestRoutineCount;
      KiIpiEnlightenedGuestPriorityKick((__int16 *)p_KeIpiSendIpiSet);
      result = HalRequestIpi(0, &p_KeIpiSendIpiSet->Count);
    }
    v30 = v50;
  }
  else
  {
    v30 = v50;
    if ( (unsigned int)(v50 - 1) <= 1 )
    {
      ++a1->SynchCounters.IpiSendRequestBroadcastCount;
    }
    else
    {
      ++a1->SynchCounters.IpiSendRequestRoutineCount;
    }
    KiIpiEnlightenedGuestPriorityKick((__int16 *)p_KeIpiSendAffinity);
    result = HalRequestIpi(v50, &p_KeIpiSendAffinity->Count);
  }
  if ( v9 )
  {
    return PerfInfoLogIpiSend((__int64)&v59, v19, v56, v30, &p_KeIpiSendAffinity->Count);
  }
  return result;
}
