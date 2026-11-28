/*
 * XREFs of HidpGetSetReport @ 0x18000E810
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqLDq @ 0x18000F2B0 (WPP_RECORDER_AND_TRACE_SF_qdqLDq.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x18000F464 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x18000F590 (TraceLoggingGetSetReportFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLd @ 0x18001A0F4 (WPP_RECORDER_AND_TRACE_SF_qdqLd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLDqd @ 0x1800242EC (WPP_RECORDER_AND_TRACE_SF_qdqLDqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqdLd @ 0x180024478 (WPP_RECORDER_AND_TRACE_SF_qdqdLd.c)
 *     HidpCallDriverSynchronous @ 0x18003D1F0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  __int64 v5; // r13
  __int64 v7; // rsi
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int *v12; // r15
  __int64 v13; // r9
  unsigned int v14; // r11d
  _BYTE *v15; // rbx
  unsigned int i; // edx
  __int64 v17; // r8
  __int16 v18; // si
  volatile signed __int32 *v19; // rcx
  unsigned int v20; // r13d
  unsigned __int8 *v21; // r14
  __int64 v22; // r10
  unsigned __int8 v23; // al
  _BYTE *v24; // r8
  unsigned __int8 v25; // cl
  char v26; // r12
  unsigned int j; // eax
  unsigned __int8 *v28; // rdx
  unsigned int v29; // eax
  unsigned int v30; // edi
  __int64 Pool2; // rax
  int v32; // edx
  __int64 v33; // r8
  void *v34; // rbx
  __int64 v35; // rax
  _QWORD *v36; // r13
  __int64 v37; // rdx
  _QWORD *v38; // rsi
  int v39; // eax
  int v40; // edx
  int v41; // r8d
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // rcx
  const char *v47; // r9
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // esi
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-B8h]
  ULONG Priority; // [rsp+28h] [rbp-B0h]
  int v54; // [rsp+30h] [rbp-A8h]
  int v55; // [rsp+38h] [rbp-A0h]
  __int64 v56; // [rsp+80h] [rbp-58h]

  v5 = *(_QWORD *)(a1 + 96) + 32LL;
  *a4 = 0;
  v56 = v5;
  v7 = a1;
  if ( !KeGetCurrentIrql() )
  {
    v10 = a2[23];
    v11 = *(_QWORD *)(v10 + 48);
    if ( !v11 || (v12 = *(unsigned int **)(v11 + 24)) == 0LL )
    {
      v30 = -1073741727;
      LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          v8,
          v9,
          *(_QWORD *)(v5 + 672),
          2,
          8,
          16,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          97);
      }
      v47 = "FsContext NULL";
      v48 = 0LL;
      goto LABEL_95;
    }
    v13 = *(_QWORD *)(v5 + 160);
    v14 = *v12;
    if ( !v13 )
    {
LABEL_97:
      TraceLoggingGetCollectionDescFailed(v5, v14);
      return (unsigned int)-1073741667;
    }
    v15 = 0LL;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(v5 + 168) )
        goto LABEL_97;
      v17 = v13 + 40LL * i;
      if ( *(unsigned __int8 *)(v17 + 4) == v14 )
        break;
    }
    if ( !v17 )
      goto LABEL_97;
    switch ( a3 )
    {
      case 0xB0191u:
        v18 = *(_WORD *)(v17 + 24);
        v19 = (volatile signed __int32 *)(v12 + 45);
LABEL_11:
        v20 = *(_DWORD *)(v10 + 16);
        v21 = (unsigned __int8 *)a2[3];
        break;
      case 0xB0192u:
        v44 = a2[1];
        v21 = 0LL;
        v18 = *(_WORD *)(v17 + 24);
        if ( v44 )
        {
          if ( (*(_BYTE *)(v44 + 10) & 5) != 0 )
          {
            v21 = *(unsigned __int8 **)(v44 + 24);
            v19 = (volatile signed __int32 *)(v12 + 44);
            v20 = *(_DWORD *)(v10 + 8);
            break;
          }
          v21 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v20 = *(_DWORD *)(v10 + 8);
        v19 = (volatile signed __int32 *)(v12 + 44);
        break;
      case 0xB0195u:
        v18 = *(_WORD *)(v17 + 22);
        v19 = (volatile signed __int32 *)(v12 + 42);
        goto LABEL_11;
      case 0xB01A2u:
        v46 = a2[1];
        v21 = 0LL;
        v18 = *(_WORD *)(v17 + 20);
        if ( v46 )
        {
          if ( (*(_BYTE *)(v46 + 10) & 5) != 0 )
          {
            v21 = *(unsigned __int8 **)(v46 + 24);
            v19 = (volatile signed __int32 *)(v12 + 41);
            v20 = *(_DWORD *)(v10 + 8);
            break;
          }
          v21 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v46, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v20 = *(_DWORD *)(v10 + 8);
        v19 = (volatile signed __int32 *)(v12 + 41);
        break;
      case 0xB01A6u:
        v43 = a2[1];
        v21 = 0LL;
        v18 = *(_WORD *)(v17 + 22);
        if ( v43 )
        {
          if ( (*(_BYTE *)(v43 + 10) & 5) != 0 )
            v21 = *(unsigned __int8 **)(v43 + 24);
          else
            v21 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v20 = *(_DWORD *)(v10 + 8);
        v19 = (volatile signed __int32 *)(v12 + 43);
        break;
      default:
LABEL_114:
        v30 = -1073741808;
        LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqLd(
            WPP_GLOBAL_Control->AttachedDevice,
            i,
            v17,
            *(_QWORD *)(v5 + 672),
            3,
            8,
            17,
            (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL),
            *(_DWORD *)(v7 + 40),
            *(_QWORD *)(v7 + 80),
            a3,
            16);
        }
        v48 = *v12;
        v47 = "Report length zero";
LABEL_95:
        v49 = a3;
        v50 = v5;
        goto LABEL_96;
    }
    _InterlockedIncrement(v19);
    if ( v18 )
    {
      if ( !v21 || !v20 )
      {
        TraceLoggingGetSetReportFailed(v56, a3, *v12, "Report length zero");
        return (unsigned int)-1073741592;
      }
      v22 = v56;
      v23 = *v21;
      v24 = *(_BYTE **)(v56 + 176);
      if ( !*v24 )
      {
        ++v21;
        --v20;
      }
      v25 = 0;
      if ( *v24 )
        v25 = v23;
      v26 = v25;
      if ( v24 )
      {
        for ( j = 0; j < *(_DWORD *)(v56 + 184); ++j )
        {
          v28 = &v24[8 * j];
          if ( *v28 == v25 )
          {
            v15 = &v24[8 * j];
            if ( !v28 )
              break;
            goto LABEL_26;
          }
        }
      }
      TraceLoggingGetReportIdentifierFailed(v56, v25);
      v22 = v56;
LABEL_26:
      if ( !v15 )
        return (unsigned int)-1073741811;
      if ( (unsigned __int8)v15[1] == *v12 )
      {
        switch ( a3 )
        {
          case 0xB0191u:
            v29 = *((unsigned __int16 *)v15 + 3);
            if ( !(_WORD)v29 || v20 < v29 )
            {
LABEL_31:
              v30 = -1073741811;
              LOBYTE(v28) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v51 = a3;
                LOBYTE(v24) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqdLd(
                  WPP_GLOBAL_Control->AttachedDevice,
                  (_DWORD)v28,
                  (_DWORD)v24,
                  *(_QWORD *)(v22 + 672),
                  BugCheckOnFailure,
                  Priority);
                v22 = v56;
              }
              else
              {
                v51 = a3;
              }
              v48 = *v12;
              v47 = "Buffer size invalid";
              v49 = v51;
              v50 = v22;
              goto LABEL_96;
            }
            goto LABEL_82;
          case 0xB0192u:
            v45 = *((unsigned __int16 *)v15 + 3);
            break;
          case 0xB0195u:
            v29 = *((unsigned __int16 *)v15 + 2);
            if ( !(_WORD)v29 || v20 < v29 )
              goto LABEL_31;
LABEL_82:
            v20 = v29;
            goto LABEL_39;
          case 0xB01A2u:
            v45 = *((unsigned __int16 *)v15 + 1);
            break;
          case 0xB01A6u:
            v45 = *((unsigned __int16 *)v15 + 2);
            break;
          default:
            goto LABEL_39;
        }
        if ( !(_WORD)v45 || v20 < v45 )
          goto LABEL_31;
LABEL_39:
        Pool2 = ExAllocatePool2(64LL, 16LL, 1130654024LL);
        v34 = (void *)Pool2;
        if ( !Pool2 )
          return (unsigned int)-1073741670;
        *(_QWORD *)Pool2 = v21;
        *(_DWORD *)(Pool2 + 8) = v20;
        *(_BYTE *)(Pool2 + 12) = v26;
        a2[14] = Pool2;
        v35 = a2[23];
        *(_BYTE *)(v35 - 72) = 15;
        *(_DWORD *)(v35 - 48) = a3;
        if ( a3 == 721297 )
          goto LABEL_41;
        if ( a3 != 721298 )
        {
          if ( a3 == 721301 )
          {
LABEL_41:
            *(_DWORD *)(v35 - 56) = 16;
            goto LABEL_42;
          }
          if ( a3 != 721314 && a3 != 721318 )
          {
            LOBYTE(v32) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
            if ( (_BYTE)v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v36 = (_QWORD *)v56;
              LOBYTE(v33) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                WPP_GLOBAL_Control->AttachedDevice,
                v32,
                v33,
                *(_QWORD *)(v56 + 672),
                2,
                8,
                20,
                (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                a3);
              goto LABEL_43;
            }
LABEL_42:
            v36 = (_QWORD *)v56;
LABEL_43:
            v37 = *((_QWORD *)v12 + 17);
            if ( v37 )
            {
              IoIncrementKeepAliveCount(*((_QWORD *)v12 + 12));
              _InterlockedIncrement((volatile signed __int32 *)v12 + 36);
            }
            LOBYTE(v37) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
            LOBYTE(v33) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v38 = a2;
              WPP_RECORDER_AND_TRACE_SF_qdqLDq(
                WPP_GLOBAL_Control->AttachedDevice,
                v37,
                v33,
                v36[84],
                BugCheckOnFailure,
                Priority,
                v54,
                v55,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                a3,
                v26,
                (char)a2);
            }
            else
            {
              v38 = a2;
            }
            v39 = HidpCallDriverSynchronous(*v36, v38, v33);
            v30 = v39;
            if ( v39 < 0 )
            {
              LOBYTE(v40) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v41) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqLDqd(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v40,
                  v41,
                  v36[84],
                  BugCheckOnFailure,
                  Priority,
                  v54,
                  v55,
                  *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                  *(_DWORD *)(a1 + 40),
                  *(_QWORD *)(a1 + 80),
                  a3,
                  v26,
                  (char)v38,
                  v39);
              }
            }
            if ( *((_QWORD *)v12 + 17) )
            {
              IoDecrementKeepAliveCount(*((_QWORD *)v12 + 12));
              _InterlockedDecrement((volatile signed __int32 *)v12 + 36);
            }
            ExFreePoolWithTag(v34, 0);
            *a4 = 0;
            return v30;
          }
        }
        *(_DWORD *)(v35 - 64) = 16;
        goto LABEL_42;
      }
      v30 = -1073741808;
      LOBYTE(v28) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqLd(
          WPP_GLOBAL_Control->AttachedDevice,
          (_DWORD)v28,
          (_DWORD)v24,
          *(_QWORD *)(v22 + 672),
          3,
          8,
          18,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v26,
          16);
        v22 = v56;
      }
      v48 = *v12;
      v47 = "Mismatch collection number";
      v49 = a3;
      v50 = v22;
LABEL_96:
      TraceLoggingGetSetReportFailed(v50, v49, v48, v47);
      return v30;
    }
    v5 = v56;
    v7 = a1;
    goto LABEL_114;
  }
  v30 = -1073741808;
  LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      WPP_GLOBAL_Control->AttachedDevice,
      v8,
      v9,
      *(_QWORD *)(v5 + 672),
      2,
      8,
      15,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL),
      *(_DWORD *)(v7 + 40),
      *(_QWORD *)(v7 + 80),
      16);
  }
  return v30;
}
