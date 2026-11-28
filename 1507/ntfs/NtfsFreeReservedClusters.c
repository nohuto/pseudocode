/*
 * XREFs of NtfsFreeReservedClusters @ 0x1C001A1D8
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C001AC80 (NtfsIsCompressionUnitFullyAllocated.c)
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  struct _FAST_MUTEX *v5; // rdi
  __int64 v7; // r14
  struct _FAST_MUTEX *v9; // r13
  __int64 *v10; // rdx
  __int64 v11; // r15
  int v12; // r9d
  char v13; // r10
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 *v18; // r14
  _WORD *v19; // r12
  unsigned int v20; // ebp
  unsigned int v21; // eax
  unsigned __int64 v22; // r9
  struct _FAST_MUTEX *v23; // rcx
  struct _ERESOURCE *v24; // rcx
  unsigned int v26; // ecx
  unsigned int v27; // eax
  char v28; // [rsp+30h] [rbp-68h]
  int v29; // [rsp+38h] [rbp-60h]
  int v30; // [rsp+40h] [rbp-58h]
  struct _FAST_MUTEX *v31; // [rsp+48h] [rbp-50h]
  PKGUARDED_MUTEX Mutex; // [rsp+50h] [rbp-48h]
  int v33; // [rsp+A0h] [rbp+8h]
  char v34; // [rsp+A8h] [rbp+10h]

  v33 = a1;
  v5 = *(struct _FAST_MUTEX **)(a2 + 176);
  v7 = a4;
  v31 = v5;
  if ( *(_WORD *)a2 != 1797 || !*(_QWORD *)(a2 + 568) || !*(_QWORD *)(a2 + 536) )
    return;
  NtfsAcquireResourceShared(a1, a2, 1u);
  v9 = v5 + 13;
  Mutex = v5 + 13;
  KeAcquireGuardedMutex(v5 + 13);
  if ( *(_WORD *)a2 != 1797 )
    goto LABEL_35;
  v10 = *(__int64 **)(a2 + 568);
  if ( !v10 || !*(_QWORD *)(a2 + 536) )
    goto LABEL_35;
  LODWORD(v11) = -1;
  v12 = v5[8].Event.Header.LockNV + *(unsigned __int8 *)(a2 + 446);
  v34 = v12;
  v29 = -1;
  v13 = v12 + 13;
  v14 = (a3 >> (v5[8].Event.Header.Type + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v28 = v12 + 13;
  v15 = a3 >> ((unsigned __int8)v12 + 13);
  LODWORD(v16) = -1;
  v30 = -1;
  if ( (_DWORD)v7 )
  {
    v16 = ((v7 + a3 - 1) >> v12) & 0x1FFF;
    v11 = (v7 + a3 - 1) >> v13;
    v29 = v11;
    v30 = v16;
  }
  v17 = *(__int64 **)(a2 + 568);
  if ( !*v10 )
  {
    if ( !(_DWORD)v15 )
    {
      v18 = *(__int64 **)(a2 + 568);
      v19 = v10 + 1;
      goto LABEL_12;
    }
LABEL_35:
    v23 = v9;
    goto LABEL_23;
  }
  while ( *((_DWORD *)v17 + 8) < (unsigned int)v15 )
  {
    v17 = (__int64 *)*v17;
    if ( v17 == v10 )
      goto LABEL_35;
  }
  v26 = *((_DWORD *)v17 + 8);
  if ( v26 > (unsigned int)v11 )
    goto LABEL_35;
  v19 = (_WORD *)v17 + 18;
  v18 = v17;
  if ( v26 != (_DWORD)v15 )
  {
    LODWORD(v14) = 0;
    LODWORD(v15) = *((_DWORD *)v17 + 8);
  }
  while ( 1 )
  {
LABEL_12:
    v20 = v16;
    if ( (_DWORD)v15 != (_DWORD)v11 )
      v20 = 0x1FFF;
    v21 = *((_DWORD *)v18 + 4);
    if ( v20 >= v21 )
      v20 = v21 - 1;
    if ( *v19 && (unsigned int)v14 <= v20 )
    {
      while ( 1 )
      {
        v22 = (unsigned int)v14;
        if ( _bittest64((const signed __int64 *)v18[3], (unsigned int)v14) )
        {
          if ( !a5 && !*(_BYTE *)(a2 + 444) )
          {
            LOBYTE(v22) = 1;
            if ( !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(
                                     v33,
                                     a2,
                                     (__int64)(((unsigned __int64)(unsigned int)v14 << v34)
                                             + ((unsigned __int64)(unsigned int)v15 << v13)) >> v31[8].Event.Header.Type,
                                     v22,
                                     0LL) )
              goto LABEL_19;
            v22 = (unsigned int)v14;
          }
          *(_DWORD *)(v18[3] + 4 * (v22 >> 5)) &= ~(1 << (v14 & 0x1F));
          *(_QWORD *)(a2 + 536) -= *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            v31[5].Event.Header.WaitListHead.Flink = (_LIST_ENTRY *)((char *)v31[5].Event.Header.WaitListHead.Flink
                                                                   + (-1LL << *(_BYTE *)(a2 + 446)));
          if ( (*v19)-- == 1 )
          {
LABEL_20:
            LODWORD(v11) = v29;
            LODWORD(v16) = v30;
            v13 = v28;
            break;
          }
        }
LABEL_19:
        LODWORD(v14) = v14 + 1;
        v13 = v34 + 13;
        if ( (unsigned int)v14 > v20 )
          goto LABEL_20;
      }
    }
    v18 = (__int64 *)*v18;
    if ( !v18 )
      break;
    if ( (_DWORD)v15 == (_DWORD)v11 )
      break;
    v27 = *((_DWORD *)v18 + 8);
    if ( v27 > (unsigned int)v11 || v27 <= (unsigned int)v15 )
      break;
    LODWORD(v15) = *((_DWORD *)v18 + 8);
    v19 = (_WORD *)v18 + 18;
    LODWORD(v14) = 0;
  }
  v23 = Mutex;
LABEL_23:
  KeReleaseGuardedMutex(v23);
  if ( *(_WORD *)a2 == 1794 )
    v24 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v24 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v24);
}
