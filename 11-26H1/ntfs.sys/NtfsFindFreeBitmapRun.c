/*
 * XREFs of NtfsFindFreeBitmapRun
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsInitializeMftZone
 * Callees:
 *     __security_check_cookie
 *     NtfsAddCachedRunMult
 *     NtfsAddRecentlyDeallocated
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapStream
 *     NtfsScanBitmapRange
 */

bool __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        signed __int64 a5,
        unsigned int a6,
        signed __int64 *a7,
        __int64 *a8)
{
  signed __int64 *v9; // r13
  __int64 *v10; // r12
  __int64 v11; // rcx
  PVOID v12; // r9
  char v13; // bl
  __int64 v14; // rdx
  signed __int64 v15; // rdx
  signed __int64 v16; // rdi
  signed __int64 v17; // r15
  __int16 v18; // r14
  _QWORD *v19; // rax
  _QWORD *v20; // r11
  signed __int64 v21; // r10
  signed __int64 v22; // r13
  ULONG v23; // r12d
  ULONG v24; // ecx
  signed __int64 v25; // rdx
  signed __int64 v26; // r14
  ULONG v27; // edi
  signed __int64 v28; // rax
  unsigned __int64 v29; // rcx
  ULONG SizeOfBitMap; // edx
  signed __int64 v31; // rcx
  signed __int64 v32; // r8
  ULONG v33; // r13d
  ULONG ClearBits; // edi
  ULONG v35; // ecx
  ULONG StartingIndex; // edx
  __int64 NumberOfBits; // r8
  unsigned int v38; // eax
  RTL_BITMAP_RUN *p_RunArray; // r9
  signed __int64 v40; // rcx
  __int64 v41; // rax
  ULONG ClearRuns; // eax
  unsigned __int64 v43; // rax
  signed __int64 v44; // r13
  ULONG NextForwardRunClear; // eax
  ULONG v46; // ecx
  signed __int64 v47; // rcx
  signed __int64 v48; // r8
  signed __int64 v49; // rax
  RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-2E0h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-2D0h] BYREF
  __int16 v54; // [rsp+60h] [rbp-2C8h]
  ULONG v55; // [rsp+64h] [rbp-2C4h]
  ULONG StartingRunIndex; // [rsp+68h] [rbp-2C0h] BYREF
  signed __int64 v57; // [rsp+70h] [rbp-2B8h]
  int v58[2]; // [rsp+78h] [rbp-2B0h]
  int v59[2]; // [rsp+80h] [rbp-2A8h] BYREF
  signed __int64 *v60; // [rsp+88h] [rbp-2A0h]
  signed __int64 v61; // [rsp+90h] [rbp-298h]
  __int64 *v62; // [rsp+98h] [rbp-290h]
  _QWORD *v63; // [rsp+A0h] [rbp-288h]
  ULONG NumberToFind[2]; // [rsp+A8h] [rbp-280h]
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-278h] BYREF
  signed __int64 v66; // [rsp+B8h] [rbp-270h]
  signed __int64 v67; // [rsp+C0h] [rbp-268h]
  _QWORD *v68; // [rsp+C8h] [rbp-260h]
  __int64 v69; // [rsp+D0h] [rbp-258h]
  RTL_BITMAP_RUN RunArray; // [rsp+E0h] [rbp-248h] BYREF
  char v71; // [rsp+E8h] [rbp-240h] BYREF

  *(_QWORD *)NumberToFind = a4;
  v69 = a3;
  *(_QWORD *)v58 = a1;
  v9 = a7;
  v60 = a7;
  v10 = a8;
  v62 = a8;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v11 = *(_QWORD *)(a2 + 296);
  StartingRunIndex = 0;
  v12 = 0LL;
  Bcb = 0LL;
  v13 = a6 & 1 | (a6 >> 1) & 4 | ((a6 & 6) != 0 ? 2 : 0);
  v14 = *(_QWORD *)(a2 + 5368);
  if ( v14 >= v11 )
  {
    v14 = v11;
  }
  v15 = v14 - 1;
  v67 = v15;
  v16 = a5;
  v17 = a5;
  if ( a5 == -1 || a5 > v15 )
  {
    v16 = 0LL;
    a5 = 0LL;
    v17 = 0LL;
  }
  v18 = 1;
LABEL_6:
  v54 = v18;
  if ( (unsigned __int16)v18 <= 2u )
  {
    v19 = (_QWORD *)(a3 + 72);
    v68 = (_QWORD *)(a3 + 72);
    v20 = *(_QWORD **)(a3 + 72);
    while ( 1 )
    {
      v63 = v20;
      if ( v20 == v19 )
      {
        ++v18;
        a3 = v69;
        goto LABEL_6;
      }
      if ( !v20[4] )
      {
        goto LABEL_113;
      }
      v21 = v20[2];
      if ( v15 < v21 || v18 == 1 && v17 > v20[3] )
      {
        goto LABEL_113;
      }
      if ( v18 == 2 && v16 <= v21 )
      {
        goto LABEL_113;
      }
      if ( v20[3] + 1LL <= v15 + 1 )
      {
        v15 = v20[3];
      }
      v22 = v15 + 1;
      v61 = v15 + 1;
      if ( v18 == 2 )
      {
        if ( v22 >= v16 + 1 )
        {
          v22 = v16;
        }
        v61 = v22;
      }
      if ( v17 < v21 || v18 == 2 )
      {
        v17 = v21;
      }
      if ( *(__int64 *)NumberToFind > 0xFFFFFFFFLL )
      {
        v23 = -1;
        v55 = -1;
        v24 = -1;
      }
      else
      {
        v23 = NumberToFind[0];
        v55 = NumberToFind[0];
        v24 = NumberToFind[0];
      }
      v25 = v22 - v17;
      if ( v22 - v17 >= v24 )
      {
        v25 = v24;
      }
      v66 = v25;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v17 >= v22 )
          {
            v10 = v62;
LABEL_70:
            v9 = v60;
            goto LABEL_100;
          }
          v13 &= ~0x20u;
          BitMapBuffer = 0LL;
          v26 = v17 & 0xFFFFFFFFFFFF8000uLL;
          *(_QWORD *)v59 = v17 & 0xFFFFFFFFFFFF8000uLL;
          v27 = 0x8000;
          if ( (__int64)(*(_QWORD *)(a2 + 296) - (v17 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
          {
            v27 = *(_DWORD *)(a2 + 296) - (v17 & 0xFFFF8000);
          }
          NtfsMapStream(
            *(__int64 *)v58,
            *(_QWORD *)(a2 + 72),
            (LARGE_INTEGER)(v26 >> 3),
            (v27 + 7) >> 3,
            &Bcb,
            (PVOID *)&BitMapBuffer);
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v27);
          NtfsAddRecentlyDeallocated(*(__int64 *)v58, a2, v17 & 0xFFFFFFFFFFFF8000uLL, &BitMapHeader);
          v28 = v63[2];
          v29 = v17 & 0xFFFFFFFFFFFF8000uLL;
          if ( v26 < v28 )
          {
            v43 = (unsigned int)(v28 - v26);
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + (v43 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v43;
            BitMapHeader.SizeOfBitMap -= v43;
            v26 = v63[2];
            *(_QWORD *)v59 = v26;
            v17 = v26;
            v57 = v26;
            v29 = v26;
          }
          else
          {
            SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          }
          if ( (__int64)(v29 + SizeOfBitMap) > v22 )
          {
            SizeOfBitMap = v22 - v26;
            BitMapHeader.SizeOfBitMap = v22 - v26;
          }
          if ( (v13 & 2) != 0 )
          {
            goto LABEL_38;
          }
          v31 = *(_QWORD *)(a2 + 1488);
          if ( v31 > v26 )
          {
            goto LABEL_32;
          }
          if ( *(_QWORD *)(a2 + 1496) < v26 + SizeOfBitMap )
          {
            break;
          }
          v12 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v12 = 0LL;
            Bcb = 0LL;
          }
          v17 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
          v57 = v17;
        }
        if ( v31 <= v26 )
        {
          goto LABEL_35;
        }
LABEL_32:
        v32 = *(_QWORD *)(a2 + 1496);
        if ( v32 >= v26 + SizeOfBitMap )
        {
          if ( v31 > v26 && v31 < v26 + SizeOfBitMap )
          {
            SizeOfBitMap = v31 - v26;
            BitMapHeader.SizeOfBitMap = v31 - v26;
            goto LABEL_38;
          }
LABEL_35:
          v32 = *(_QWORD *)(a2 + 1496);
          if ( v32 > v26 && v32 < v26 + SizeOfBitMap )
          {
LABEL_37:
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer
                                         + ((unsigned __int64)(unsigned int)(v32 - v26) >> 3));
            SizeOfBitMap -= v32 - v26;
            BitMapHeader.SizeOfBitMap = SizeOfBitMap;
            *(_QWORD *)v59 = v32;
            v57 = v32;
            v17 = v32;
            v26 = v32;
            goto LABEL_38;
          }
          goto LABEL_38;
        }
        if ( v17 >= v31 )
        {
          goto LABEL_37;
        }
        SizeOfBitMap = v31 - v26;
        BitMapHeader.SizeOfBitMap = v31 - v26;
        v13 |= 0x20u;
LABEL_38:
        if ( v26 + SizeOfBitMap > v22 )
        {
          BitMapHeader.SizeOfBitMap = v22 - v26;
        }
        v33 = v17 - v26;
        if ( v17 != a5
          || (v13 & 1) == 0
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v33), StartingRunIndex = ClearBits, ClearBits != -1)
          && ClearBits != v33 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v23, v33);
        }
        if ( ClearBits != -1 )
        {
          v40 = v26 + ClearBits;
          *v60 = v40;
          if ( (v13 & 1) != 0 && v40 == a5 )
          {
            v23 = 0;
            v55 = 0;
            v44 = v61;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
              {
                break;
              }
              v46 = NextForwardRunClear;
              if ( v23 + NextForwardRunClear >= (unsigned int)v66 )
              {
                v46 = v66 - v23;
              }
              v23 += v46;
              v55 = v23;
              if ( (v13 & 2) == 0 )
              {
                v47 = *(_QWORD *)(a2 + 1488);
                v48 = *v60;
                if ( *v60 < v47 && v48 + v23 >= v47 )
                {
                  v23 = v47 - v48;
                  v55 = v47 - v48;
                  break;
                }
              }
              if ( v23 == (_DWORD)v66
                || (v13 & 0x20) != 0
                || StartingRunIndex + NextForwardRunClear != BitMapHeader.SizeOfBitMap
                || v26 + BitMapHeader.SizeOfBitMap >= v44 )
              {
                break;
              }
              v17 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
              v57 = v17;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              NtfsMapOrPinPageInBitmap(
                *(__int64 *)v58,
                a2,
                (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                (signed __int64 *)v59,
                &BitMapHeader,
                &Bcb,
                0);
              v26 = *(_QWORD *)v59;
              NtfsAddRecentlyDeallocated(*(__int64 *)v58, a2, *(signed __int64 *)v59, &BitMapHeader);
              ClearBits = 0;
              if ( v17 >= v44 )
              {
                BitMapHeader.SizeOfBitMap = 0;
                break;
              }
              if ( v26 + BitMapHeader.SizeOfBitMap > v44 )
              {
                BitMapHeader.SizeOfBitMap = v44 - v26;
              }
            }
          }
          v41 = v23;
          v10 = v62;
          *v62 = v41;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
            if ( ClearRuns )
            {
              NtfsAddCachedRunMult(*(__int64 *)v58, a2, v26, (__int64)&RunArray, ClearRuns, 0);
            }
          }
          v13 |= 0x10u;
          v12 = Bcb;
          goto LABEL_70;
        }
        v35 = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
        if ( v35 )
        {
          break;
        }
        v12 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v12 = 0LL;
          Bcb = 0LL;
        }
        if ( (v13 & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(a2 + 1496);
        }
        else
        {
          v17 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        }
        v57 = v17;
        v22 = v61;
      }
      StartingIndex = RunArray.StartingIndex;
      v9 = v60;
      *v60 = v26 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      v10 = v62;
      *v62 = RunArray.NumberOfBits;
      if ( NumberOfBits > *(__int64 *)NumberToFind )
      {
        RunArray.StartingIndex = NumberToFind[0] + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - NumberToFind[0];
        *v10 = *(_QWORD *)NumberToFind;
        v38 = 0;
        p_RunArray = &RunArray;
      }
      else
      {
        v38 = 1;
        p_RunArray = (RTL_BITMAP_RUN *)&v71;
      }
      if ( v35 > v38 )
      {
        NtfsAddCachedRunMult(*(__int64 *)v58, a2, v26, (__int64)p_RunArray, v35 - v38, 0);
      }
      v13 |= 0x10u;
      v12 = Bcb;
LABEL_100:
      if ( v12 )
      {
        CcUnpinData(v12);
        v12 = 0LL;
        Bcb = 0LL;
      }
      if ( (v13 & 0x10) != 0 )
      {
        v49 = *v9;
        if ( *v9 >= *(_QWORD *)(a2 + 1488) && v49 < *(_QWORD *)(a2 + 1496) )
        {
          v13 |= 8u;
        }
        if ( *v10 > 0 )
        {
          if ( (a6 & 2) != 0 )
          {
            if ( !a5 || a5 == v49 )
            {
              ++*(_DWORD *)(a2 + 1384);
            }
          }
          else if ( (a6 & 4) != 0 )
          {
            ++*(_DWORD *)(a2 + 1388);
          }
          else
          {
            ++*(_DWORD *)(a2 + 1392);
          }
        }
        return (v13 & 8) != 0;
      }
      v20 = v63;
      v18 = v54;
      v15 = v67;
      v19 = v68;
LABEL_113:
      v20 = (_QWORD *)*v20;
      v16 = a5;
    }
  }
  *v10 = 0LL;
  if ( (v13 & 4) != 0
    && NtfsScanBitmapRange(
         *(__int64 *)v58,
         a2,
         *(_QWORD *)(a2 + 1488),
         *(_QWORD *)(a2 + 1496),
         *(__int64 *)NumberToFind,
         v9,
         v10) )
  {
    v13 |= 0x18u;
  }
  if ( *v10 > 0 )
  {
    if ( (a6 & 2) != 0 )
    {
      if ( !v16 || v16 == *v9 )
      {
        ++*(_DWORD *)(a2 + 1384);
      }
    }
    else if ( (a6 & 4) != 0 )
    {
      ++*(_DWORD *)(a2 + 1388);
    }
    else
    {
      ++*(_DWORD *)(a2 + 1392);
    }
  }
  return (v13 & 8) != 0;
}
