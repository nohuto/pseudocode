/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C0091410
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C00FBFD0 (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsScanBitmapRange @ 0x1C0091A08 (NtfsScanBitmapRange.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6544 (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00FC35C (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C00FC3D4 (NtfsAddCachedRunMult.c)
 */

char __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        _QWORD *a2,
        __int64 NumberToFind,
        signed __int64 a4,
        char a5,
        char a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 v8; // rsi
  int v11; // r13d
  __int64 v12; // rcx
  signed __int64 v13; // rdx
  ULONG v14; // r14d
  __int64 v15; // r13
  ULONG SizeOfBitMap; // edx
  ULONG v17; // r8d
  ULONG v18; // ecx
  unsigned __int16 v19; // r14
  ULONG v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rdi
  signed __int64 v23; // r15
  ULONG NextForwardRunClear; // eax
  ULONG v25; // ecx
  ULONG ClearRuns; // eax
  char v27; // bl
  __int64 v28; // r8
  signed __int64 v29; // rsi
  ULONG StartingIndex; // edx
  __int64 NumberOfBits; // r8
  __int64 v32; // r8
  __int64 v33; // r8
  ULONG ClearBits; // [rsp+44h] [rbp-114h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-110h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-100h] BYREF
  int v38; // [rsp+60h] [rbp-F8h]
  int v39[2]; // [rsp+68h] [rbp-F0h]
  unsigned int v40; // [rsp+70h] [rbp-E8h]
  ULONG StartingRunIndex; // [rsp+74h] [rbp-E4h] BYREF
  int v42[2]; // [rsp+78h] [rbp-E0h] BYREF
  ULONG HintIndex; // [rsp+80h] [rbp-D8h]
  signed __int64 v44; // [rsp+88h] [rbp-D0h]
  _RTL_BITMAP_RUN RunArray[16]; // [rsp+90h] [rbp-C8h] BYREF

  v8 = a4;
  v11 = a1;
  *(_QWORD *)v39 = a1;
  v12 = a2[35];
  v13 = v12 - 1;
  Bcb = 0LL;
  if ( a2[677] < v12 )
    v13 = a2[677];
  v44 = v13;
  if ( NumberToFind > 0xFFFFFFFFLL )
  {
    v14 = -1;
    v38 = -1;
    v40 = -1;
  }
  else
  {
    v14 = NumberToFind;
    v38 = NumberToFind;
    v40 = NumberToFind;
  }
  if ( a4 < v13 )
  {
    NtfsMapOrPinPageInBitmap(v11, (int)a2, a4, (int)v42, &BitMapHeader, (__int64)&Bcb, 0);
    v15 = *(_QWORD *)v42;
    NtfsAddRecentlyDeallocated(*(_QWORD *)v39, a2, *(_QWORD *)v42, &BitMapHeader);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    if ( BitMapHeader.SizeOfBitMap + v15 > v44 )
    {
      SizeOfBitMap = v44 - v15;
      BitMapHeader.SizeOfBitMap = v44 - v15;
    }
    if ( !a6 )
    {
      v28 = a2[188];
      if ( v15 < v28 && v8 > v28 )
      {
        BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v28 - v15) >> 3));
        BitMapHeader.SizeOfBitMap = SizeOfBitMap - (v28 - v15);
        v15 = v28;
        *(_QWORD *)v42 = v28;
      }
    }
    HintIndex = v8 - v15;
    v17 = v8 - v15;
    if ( !a5
      || (v18 = RtlFindClearBits(&BitMapHeader, 1u, v17), ClearBits = v18, StartingRunIndex = v18, v18 != -1)
      && (v17 = HintIndex, v18 != HintIndex) )
    {
      ClearBits = RtlFindClearBits(&BitMapHeader, v14, v17);
      v18 = ClearBits;
    }
    if ( v18 != -1 )
    {
      v21 = v15 + v18;
      *a7 = v21;
      if ( a5 && v21 == v8 )
      {
        v14 = 0;
        v38 = 0;
        v22 = *(_QWORD *)v39;
        v23 = v44;
        while ( 1 )
        {
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v18, &StartingRunIndex);
          if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
            break;
          v25 = NextForwardRunClear;
          if ( v14 + NextForwardRunClear >= v40 )
            v25 = v40 - v14;
          v14 += v25;
          v38 = v14;
          if ( v14 == v40 )
            break;
          if ( NextForwardRunClear + StartingRunIndex != BitMapHeader.SizeOfBitMap )
            break;
          v29 = v15 + BitMapHeader.SizeOfBitMap;
          if ( v29 >= v23 )
            break;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsMapOrPinPageInBitmap(v22, (int)a2, v29, (int)v42, &BitMapHeader, (__int64)&Bcb, 0);
          v15 = *(_QWORD *)v42;
          NtfsAddRecentlyDeallocated(v22, a2, *(_QWORD *)v42, &BitMapHeader);
          v18 = 0;
          ClearBits = 0;
          if ( v15 + BitMapHeader.SizeOfBitMap > v23 )
            BitMapHeader.SizeOfBitMap = v23 - v15;
        }
      }
      *a8 = v14;
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
      if ( ClearRuns )
        NtfsAddCachedRunMult(v39[0], (_DWORD)a2, v15, (unsigned int)RunArray, ClearRuns);
      goto LABEL_29;
    }
    v19 = 1;
    v20 = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
    if ( v20 )
    {
      StartingIndex = RunArray[0].StartingIndex;
      *a7 = RunArray[0].StartingIndex + v15;
      NumberOfBits = RunArray[0].NumberOfBits;
      *a8 = RunArray[0].NumberOfBits;
      if ( NumberOfBits > NumberToFind )
      {
        RunArray[0].StartingIndex = NumberToFind + StartingIndex;
        RunArray[0].NumberOfBits = NumberOfBits - NumberToFind;
        v19 = 0;
        *a8 = NumberToFind;
      }
      if ( v20 > v19 )
        NtfsAddCachedRunMult(v39[0], (_DWORD)a2, v15, (unsigned int)&RunArray[v19], v20 - v19);
      goto LABEL_29;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v8 = v15 + BitMapHeader.SizeOfBitMap;
    v11 = v39[0];
    if ( a6 )
    {
      if ( !(unsigned __int8)NtfsScanBitmapRange(v39[0], (_DWORD)a2, v8, NumberToFind, (__int64)a7, (__int64)a8)
        && !(unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, 0, NumberToFind, (__int64)a7, (__int64)a8) )
      {
        goto LABEL_65;
      }
      if ( *a7 >= a2[188] || *a7 < a2[187] )
        goto LABEL_29;
      goto LABEL_50;
    }
  }
  if ( v8 < a2[187] )
  {
    if ( (unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, v8, NumberToFind, (__int64)a7, (__int64)a8)
      || (unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, a2[188], NumberToFind, (__int64)a7, (__int64)a8) )
    {
      goto LABEL_29;
    }
LABEL_62:
    LODWORD(v33) = 0;
    goto LABEL_63;
  }
  v32 = a2[188];
  if ( v8 <= v32 )
  {
    if ( (unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, v32, NumberToFind, (__int64)a7, (__int64)a8) )
    {
LABEL_29:
      v27 = 0;
      goto LABEL_66;
    }
    goto LABEL_62;
  }
  if ( (unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, v8, NumberToFind, (__int64)a7, (__int64)a8)
    || (unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, 0, NumberToFind, (__int64)a7, (__int64)a8) )
  {
    goto LABEL_29;
  }
  v33 = a2[188];
LABEL_63:
  if ( (unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, v33, NumberToFind, (__int64)a7, (__int64)a8) )
    goto LABEL_29;
  if ( !(unsigned __int8)NtfsScanBitmapRange(v11, (_DWORD)a2, a2[187], NumberToFind, (__int64)a7, (__int64)a8) )
  {
LABEL_65:
    *a8 = 0LL;
    goto LABEL_29;
  }
LABEL_50:
  v27 = 1;
LABEL_66:
  if ( Bcb )
    CcUnpinData(Bcb);
  return v27;
}
