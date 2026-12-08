/*
 * XREFs of NtfsHandlePagingFile
 * Callers:
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsDecrementFcbCloseCount
 *     NtfsFlushFcb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsHandlePagingFile(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  char v6; // cl
  int v7; // r9d
  unsigned __int16 v8; // cx
  unsigned int v9; // r8d
  __int64 v10; // r11
  __int64 v11; // r10
  unsigned __int16 v12; // cx
  __int64 v13; // rcx
  unsigned __int16 v14; // cx
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+50h] [rbp-28h]
  int Flags; // [rsp+58h] [rbp-20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = CurrentStackLocation->Flags & 2;
  if ( v6 && (v7 = *(_DWORD *)(a3 + 4), (v7 & 4) == 0) || (v7 = *(_DWORD *)(a3 + 4), (v7 & 4) != 0) && !v6 )
  {
    if ( *(_DWORD *)(a3 + 20) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 6LL);
        if ( v8 > 0x40u || (v8 & 1) != 0 )
        {
          v8 = 0;
        }
        McTemplateU0ppwwpiddd_EtwWriteTransfer(v8 >> 1, &create_c6743, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v9 = 662119;
    }
    else if ( (v7 & 0x20100) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v10 = *(_QWORD *)(a3 + 96);
        v11 = *(_QWORD *)(v10 + 248);
        v12 = *(_WORD *)(v11 + 6);
        if ( v12 > 0x40u || (v12 & 1) != 0 )
        {
          v12 = 0;
        }
        v13 = v12 >> 1;
        Flags = CurrentStackLocation->Flags;
        v23 = v7;
        v22 = v13;
        v21 = *(unsigned __int16 *)(v10 + 7872) >> 1;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v13,
          &create_c6768,
          KeGetCurrentThread(),
          v10,
          v21,
          *(_QWORD *)(v10 + 7880),
          v22,
          v11 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v23,
          Flags);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v9 = 662143;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 24));
        NtfsFlushFcb((_QWORD *)a1, a3, 1);
        NtfsDecrementFcbCloseCount(a3);
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v16 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 56LL);
        if ( v16 )
        {
          *v16 = a1;
          v17 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL);
          *(_OWORD *)(v17 - 72) = *(_OWORD *)v17;
          *(_OWORD *)(v17 - 56) = *(_OWORD *)(v17 + 16);
          *(_OWORD *)(v17 - 40) = *(_OWORD *)(v17 + 32);
          *(_QWORD *)(v17 - 24) = *(_QWORD *)(v17 + 48);
          *(_BYTE *)(v17 - 69) = 0;
          v18 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 56LL);
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL);
          *(_QWORD *)(v19 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v19 - 8) = v18;
          *(_BYTE *)(v19 - 69) = -32;
          v20 = *(_QWORD *)(a1 + 112);
          --*(_BYTE *)(v20 + 67);
          *(_QWORD *)(v20 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662204LL);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v14 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 6LL);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
        {
          v14 = 0;
        }
        McTemplateU0ppwwpidd_EtwWriteTransfer(v14 >> 1, &create_c6792, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v9 = 662167;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v9);
    return 3221225539LL;
  }
  return 0LL;
}
