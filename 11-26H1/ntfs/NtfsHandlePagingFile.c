/*
 * XREFs of NtfsHandlePagingFile @ 0x14001EEC0
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14003EB84 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsDecrementFcbCloseCount @ 0x140178540 (NtfsDecrementFcbCloseCount.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 */

__int64 __fastcall NtfsHandlePagingFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  char v6; // cl
  int v7; // r9d
  char v8; // si
  int v9; // r11d
  __int64 v10; // r9
  __int64 v11; // r10
  unsigned __int16 v12; // cx
  unsigned int v13; // r8d
  __int64 v14; // r11
  __int64 v15; // r10
  unsigned __int16 v16; // cx
  int v17; // r11d
  __int64 v18; // r9
  __int64 v19; // r10
  unsigned __int16 v20; // cx
  __int64 *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax

  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_BYTE *)(v5 + 2) & 2;
  if ( v6 && (v7 = *(_DWORD *)(a3 + 4), v8 = v7, (v7 & 4) == 0)
    || (v7 = *(_DWORD *)(a3 + 4), v8 = v7, (v7 & 4) != 0) && !v6 )
  {
    v9 = *(_DWORD *)(a3 + 20);
    if ( v9 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v10 = *(_QWORD *)(a3 + 96);
        v11 = *(_QWORD *)(v10 + 248);
        v12 = *(_WORD *)(v11 + 6);
        if ( v12 > 0x40u || (v12 & 1) != 0 )
          v12 = 0;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v12 >> 1,
          (unsigned int)&create_c6743,
          (unsigned int)KeGetCurrentThread(),
          v10,
          *(_WORD *)(v10 + 7872) >> 1,
          *(_QWORD *)(v10 + 7880),
          v12 >> 1,
          v11 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v9,
          v8,
          *(_BYTE *)(v5 + 2));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v13 = 662119;
    }
    else if ( (v7 & 0x20100) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v14 = *(_QWORD *)(a3 + 96);
        v15 = *(_QWORD *)(v14 + 248);
        v16 = *(_WORD *)(v15 + 6);
        if ( v16 > 0x40u || (v16 & 1) != 0 )
          v16 = 0;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v16 >> 1,
          (unsigned int)&create_c6768,
          (unsigned int)KeGetCurrentThread(),
          v14,
          *(_WORD *)(v14 + 7872) >> 1,
          *(_QWORD *)(v14 + 7880),
          v16 >> 1,
          v15 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v7,
          *(_BYTE *)(v5 + 2));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v13 = 662143;
    }
    else
    {
      v17 = *(_DWORD *)(a1 + 12);
      if ( (v17 & 0x40) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 24));
        NtfsFlushFcb(a1, a3, 1LL);
        NtfsDecrementFcbCloseCount(a3);
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v22 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 56LL);
        if ( v22 )
        {
          *v22 = a1;
          v23 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL);
          *(_OWORD *)(v23 - 72) = *(_OWORD *)v23;
          *(_OWORD *)(v23 - 56) = *(_OWORD *)(v23 + 16);
          *(_OWORD *)(v23 - 40) = *(_OWORD *)(v23 + 32);
          *(_QWORD *)(v23 - 24) = *(_QWORD *)(v23 + 48);
          *(_BYTE *)(v23 - 69) = 0;
          v24 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 56LL);
          v25 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL);
          *(_QWORD *)(v25 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v25 - 8) = v24;
          *(_BYTE *)(v25 - 69) = -32;
          v26 = *(_QWORD *)(a1 + 112);
          --*(_BYTE *)(v26 + 67);
          *(_QWORD *)(v26 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 662204LL);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v18 = *(_QWORD *)(a3 + 96);
        v19 = *(_QWORD *)(v18 + 248);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
          v20 = 0;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v20 >> 1,
          (unsigned int)&create_c6792,
          (unsigned int)KeGetCurrentThread(),
          v18,
          *(_WORD *)(v18 + 7872) >> 1,
          *(_QWORD *)(v18 + 7880),
          v20 >> 1,
          v19 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v17,
          *(_BYTE *)(v5 + 2));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v13 = 662167;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v13);
    return 3221225539LL;
  }
  return 0LL;
}
