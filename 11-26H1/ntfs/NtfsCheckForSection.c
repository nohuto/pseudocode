/*
 * XREFs of NtfsCheckForSection @ 0x14026FA9C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x14002B7BC (TxfCantFlushDefaultReaderImageSection.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x140038DA8 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsCheckForSection(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 *v7; // r15
  __int64 v8; // rax
  __int64 v9; // r13
  __int64 v10; // r12
  int v11; // ecx
  unsigned int v12; // r8d
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // r11
  unsigned int v17; // eax
  unsigned int v18; // [rsp+60h] [rbp-68h]

  v4 = 0;
  a1[3] |= 1u;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = *(_QWORD *)(v5 + 24);
  v7 = (__int64 *)(v6 + 184);
  if ( v6 )
  {
    v8 = *(_QWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v6 + 192);
    v10 = *v7;
    if ( !v8 )
      goto LABEL_6;
    v11 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    v10 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2 )
  {
LABEL_6:
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A2A3u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1221284;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      return v4;
    }
    return v4;
  }
  if ( !v8 || (*(_DWORD *)(v8 + 4) & 0x2000) == 0 )
  {
    a1[1] |= 0x10000u;
    NtfsAcquireFcbWithPaging((__int64)a1, *v7, v6, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 212));
    v14 = *(_DWORD *)(v6 + 512);
    if ( (v14 & 0x10000) != 0 )
    {
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_36;
      v15 = 1221320;
    }
    else if ( (v14 & 0x40) != 0 || (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      v4 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_36;
      v15 = 1221331;
    }
    else
    {
      if ( !TxfCantFlushDefaultReaderImageSection(v6, MmFlushForDelete)
        && MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 288) + 16LL), MmFlushForDelete) )
      {
        goto LABEL_36;
      }
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v16 = *(_QWORD *)(v9 + 248);
        v17 = *(unsigned __int16 *)(v16 + 6);
        if ( v17 > 0x40 || (v17 & 1) != 0 )
          LOWORD(v17) = 0;
        v18 = *(unsigned __int16 *)(v6 + 264) >> 1;
        McTemplateU0ppwwpipdw_EtwWriteTransfer(
          v18,
          &fsctrl_c41692,
          KeGetCurrentThread(),
          v9,
          *(unsigned __int16 *)(v9 + 7872) >> 1,
          *(_QWORD *)(v9 + 7880),
          (unsigned __int16)v17 >> 1,
          v16 + 32,
          v10,
          *(_QWORD *)(v10 + 8),
          v6,
          *(_DWORD *)(v6 + 256),
          v18,
          *(_QWORD *)(v6 + 272),
          (unsigned __int16)v17,
          v16 + 32,
          (unsigned __int16)v17,
          v16 + 32);
      }
      v4 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_36;
      v15 = 1221356;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v4, v15);
LABEL_36:
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 212));
    NtfsReleaseFcbWithPaging((__int64)a1, *v7);
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 0x12A2F6u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
    return v4;
  }
  v4 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A2AFu);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1221296;
    goto LABEL_16;
  }
  return v4;
}
