/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C00B816C
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00B5AFC (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsAddBadCluster @ 0x1C016358C (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C01A36DC (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B894C (NtfsRemoveCachedLcn.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsReinitializeCachedRuns @ 0x1C01024B4 (NtfsReinitializeCachedRuns.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r14
  __int64 v6; // rsi
  PVOID v9; // rcx
  signed __int64 v10; // r15
  ULONG v11; // r13d
  ULONG v12; // r13d
  __int64 v13; // r12
  __int64 v14; // rcx
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  int v17; // [rsp+28h] [rbp-D0h]
  PVOID Bcb; // [rsp+78h] [rbp-80h] BYREF
  _DWORD v19[2]; // [rsp+80h] [rbp-78h] BYREF
  PULONG BitMapBuffer; // [rsp+88h] [rbp-70h] BYREF
  __int64 v21; // [rsp+90h] [rbp-68h]
  unsigned __int64 v22; // [rsp+98h] [rbp-60h]
  __int64 v23; // [rsp+A0h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-50h] BYREF
  ULONG v25; // [rsp+100h] [rbp+8h]
  __int64 v26; // [rsp+110h] [rbp+18h]
  __int64 v27; // [rsp+118h] [rbp+20h]
  char v28; // [rsp+120h] [rbp+28h]

  v27 = a4;
  v26 = a3;
  v5 = a4;
  v6 = a3;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v9 = 0LL;
  Bcb = 0LL;
  v28 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  while ( v5 > 0 )
  {
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v22 = v6 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)(a2 + 280) - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v11 = *(_DWORD *)(a2 + 280) - v10;
    else
      v11 = 0x8000;
    v21 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v10 >> 3, (v11 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v11);
    v12 = v6 - v10;
    v25 = v6 - v10;
    v13 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v10));
    if ( v5 <= v13 )
      LODWORD(v13) = v5;
    if ( !RtlAreBitsClear(&BitMapHeader, v12, v13) )
    {
      if ( v28 )
      {
        NtfsReinitializeCachedRuns(v14, a2 + 4904);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 266064);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 266064LL);
      }
      v23 = 0xCD00040F54LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 266068, 0, v17);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD00040F54LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 266068);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 266068LL);
    }
    v19[0] = v6 - v10;
    v19[1] = v13;
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      (_DWORD)Bcb,
      21,
      (__int64)v19,
      8,
      22,
      (__int64)v19,
      8,
      v21,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    *(_QWORD *)(a2 + 288) -= (unsigned int)v13;
    v15 = *(_QWORD *)(a2 + 288);
    v16 = *(_QWORD *)(a2 + 8248);
    if ( v16 > v15 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8248), v15, v16);
      v5 = v27;
      v6 = v26;
      v12 = v25;
    }
    NtfsRemoveCachedLcn(a1, a2, v6, (unsigned int)v13);
    RtlSetBits(&BitMapHeader, v12, v13);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 -= (unsigned int)v13;
    v27 = v5;
    v6 += (unsigned int)v13;
    v26 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
