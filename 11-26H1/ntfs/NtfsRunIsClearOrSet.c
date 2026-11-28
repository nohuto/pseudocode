/*
 * XREFs of NtfsRunIsClearOrSet @ 0x140148EB0
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BBA64 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsEvalSmartTrimState @ 0x1400CC338 (NtfsEvalSmartTrimState.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F1FCC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreAllocateClusters @ 0x140148740 (NtfsPreAllocateClusters.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAddTPUnMappedClusters @ 0x1400C2110 (NtfsAddTPUnMappedClusters.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x14013E090 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  __int64 v7; // rdi
  unsigned int v9; // r12d
  PVOID v10; // rcx
  BOOLEAN (__stdcall *v11)(PRTL_BITMAP, ULONG, ULONG); // rdx
  ULONG (__stdcall *v12)(PRTL_BITMAP, ULONG, ULONG); // rdx
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r8
  char v16; // di
  __int64 *i; // rbx
  __int64 v18; // rbx
  signed __int64 v19; // rsi
  signed __int64 v20; // rbx
  ULONG v21; // r8d
  __int64 v22; // r14
  unsigned int v23; // r14d
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  unsigned int v27; // ebx
  unsigned int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rbx
  ULONG Buffer; // [rsp+28h] [rbp-A0h]
  BOOLEAN (__stdcall *v33)(PRTL_BITMAP, ULONG, ULONG); // [rsp+48h] [rbp-80h]
  __int64 v34; // [rsp+50h] [rbp-78h]
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-70h] BYREF
  __int64 v36; // [rsp+60h] [rbp-68h]
  ULONG (__stdcall *v37)(PRTL_BITMAP, ULONG, ULONG); // [rsp+68h] [rbp-60h]
  __int64 v38; // [rsp+70h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+78h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+10h] BYREF
  PVOID v42; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v43; // [rsp+E8h] [rbp+20h]

  v7 = a3;
  BitMapHeader = 0LL;
  v9 = 0;
  v10 = 0LL;
  Bcb = 0LL;
  v11 = RtlAreBitsClear;
  if ( a5 )
    v11 = RtlAreBitsSet;
  v33 = v11;
  v12 = RtlFindSetBits;
  if ( a5 )
    v12 = RtlFindClearBits;
  v37 = v12;
  v13 = *(_QWORD *)(a2 + 72);
  if ( v13 )
  {
    if ( a3 > 8LL * *(_QWORD *)(v13 + 40) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x43A34u);
      return 3221225485LL;
    }
    else
    {
      while ( a4 > 0 )
      {
        v42 = 0LL;
        v19 = v7 & 0xFFFFFFFFFFFF8000uLL;
        v20 = *(_QWORD *)(a2 + 296) - (v7 & 0xFFFFFFFFFFFF8000uLL);
        if ( v20 >= 0x8000 )
          LODWORD(v20) = 0x8000;
        v21 = (unsigned int)(v20 + 7) >> 3;
        v22 = *(_QWORD *)(a2 + 72);
        FileOffset.QuadPart = v19 >> 3;
        if ( v19 >> 3 < 0 || (v19 >> 3) + v21 > *(_QWORD *)(v22 + 24) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328988, 1, *(_QWORD *)(v22 + 184) + 8LL, *(_QWORD *)(v22 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(v22 + 184) + 8LL),
            *(_QWORD *)(v22 + 184),
            328988LL);
        }
        if ( !CcMapData(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v21, 1u, &Bcb, &v42) )
          NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
        RtlInitializeBitMap(&BitMapHeader, (PULONG)v42, v20);
        v23 = v7 - v19;
        v38 = v7 - v19;
        v24 = v19 + BitMapHeader.SizeOfBitMap - v7;
        v36 = v24;
        if ( v24 > a4 )
          v24 = a4;
        v34 = v24;
        v36 = v24;
        if ( !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v33)(
                &BitMapHeader,
                v23,
                (unsigned int)v24) )
        {
          v26 = a6;
          if ( a6 )
            *v26 = v19 + ((unsigned int (__fastcall *)(_RTL_BITMAP *, __int64, _QWORD))v37)(&BitMapHeader, 1LL, v23);
          v27 = -1073741779;
          if ( !a5 )
            v27 = -1073741791;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v27, 0x43A65u);
          v9 = v27;
          v10 = Bcb;
          break;
        }
        v14 = a1;
        v15 = *(_QWORD *)(a1 + 104);
        if ( NtfsTrimListLengthThreshold )
        {
          v28 = *(_DWORD *)(v15 + 1512);
          if ( v28 > NtfsTrimListLengthThreshold && (*(_BYTE *)(a1 + 32) != 13 || *(_BYTE *)(a1 + 33) == 2) )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v25, (__int64)&delnotify_c2947, v15, v28);
              v14 = a1;
            }
            v29 = v14;
            if ( v14 != *(_QWORD *)(v14 + 144) )
              v29 = *(_QWORD *)(v14 + 144);
            *(_QWORD *)(v29 + 16) |= 0x20000uLL;
            NtfsRaiseStatusInternal(v14, 3221225688LL, 0LL, 0LL, 3738522LL);
          }
        }
        v16 = 0;
        if ( !v19 )
        {
          if ( !RtlAreBitsSet(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
          {
            memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
            BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
            RtlSetBits(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
            v16 = 1;
          }
          v14 = a1;
        }
        if ( *(char *)(v14 + 16) < 0 )
        {
          v30 = v19 + BitMapHeader.SizeOfBitMap - 1;
          if ( v16 )
          {
            NtfsAddTPUnMappedClusters(v14, &BitMapHeader, v19, v30);
          }
          else if ( NtfsAddTPUnMappedClusters(v14, 0LL, v19, v30) )
          {
            memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
            BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
            v16 = NtfsAddTPUnMappedClusters(a1, &BitMapHeader, v19, v30);
          }
          v14 = a1;
        }
        for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
        {
          if ( i[6] )
          {
            if ( (unsigned __int8)NtfsSetOrClearBitsUsingBaseMcb(
                                    v14,
                                    a2,
                                    v19,
                                    &BitMapHeader,
                                    (PBASE_MCB)(i + 2),
                                    Buffer) )
              v16 = 1;
            v14 = a1;
          }
        }
        if ( *(_QWORD *)(a2 + 1888)
          && (unsigned __int8)NtfsSetOrClearBitsUsingBaseMcb(
                                v14,
                                a2,
                                v19,
                                &BitMapHeader,
                                (PBASE_MCB)(a2 + 1864),
                                Buffer)
          || v16 )
        {
          v18 = v34;
          if ( !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v33)(
                  &BitMapHeader,
                  (unsigned int)v38,
                  (unsigned int)v34) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x43A7Au);
            v9 = -1073741267;
            v10 = Bcb;
            break;
          }
        }
        else
        {
          v18 = v34;
        }
        v10 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v10 = 0LL;
          Bcb = 0LL;
        }
        a4 -= v18;
        v43 = a4;
        v7 = v19 + BitMapHeader.SizeOfBitMap;
      }
      if ( v10 )
        CcUnpinData(v10);
      return v9;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x43A29u);
    return 3221226094LL;
  }
}
