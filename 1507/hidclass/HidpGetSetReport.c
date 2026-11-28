/*
 * XREFs of HidpGetSetReport @ 0x1C00064F0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_dLq @ 0x1C0002410 (WPP_RECORDER_SF_dLq.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DBD8 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_L @ 0x1C000DCB4 (WPP_RECORDER_SF_L.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F7C0 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C000F8F4 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000F9C8 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000FAB4 (TraceLoggingIrqlTooHigh.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1C000FEC8 (WPP_RECORDER_SF_Ldd.c)
 *     WPP_RECORDER_SF_dDd @ 0x1C000FFB0 (WPP_RECORDER_SF_dDd_ea_1C000FFB0.c)
 *     WPP_RECORDER_SF_dLd @ 0x1C001009C (WPP_RECORDER_SF_dLd.c)
 *     HidpCallDriverSynchronous @ 0x1C00215A0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  _QWORD *v5; // r11
  __int64 v8; // rdi
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v11; // rsi
  __int64 v12; // r14
  unsigned int *v13; // r14
  __int64 v14; // r9
  unsigned int v15; // r10d
  unsigned int v16; // r8d
  unsigned int v17; // edx
  _WORD *v18; // rbx
  __int64 v19; // rcx
  __int16 v20; // r15
  unsigned __int8 *v21; // rbx
  unsigned int v22; // esi
  const char *v23; // r9
  _BYTE *v24; // rax
  unsigned __int8 v25; // cl
  int v26; // r13d
  int v27; // edx
  _BYTE *v28; // rbp
  __int64 v29; // r8
  const char *v30; // r9
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  _QWORD *PoolWithTag; // rax
  __int64 v34; // r8
  void *v35; // r15
  __int64 v36; // rcx
  __int64 v37; // rdx
  int v38; // eax
  int v39; // edx
  int BugCheckOnFailure; // [rsp+20h] [rbp-58h]
  __int64 Priority; // [rsp+28h] [rbp-50h]
  unsigned __int8 v43; // [rsp+80h] [rbp+8h]
  _QWORD *v44; // [rsp+88h] [rbp+10h]

  v44 = a2;
  v5 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      21,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
    v5 = v44;
  }
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v9 = -1073741808;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v8 + 592),
      (_DWORD)a2,
      8,
      22,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
      16);
    TraceLoggingIrqlTooHigh(v8);
    goto LABEL_80;
  }
  v11 = v5[23];
  v12 = *(_QWORD *)(v11 + 48);
  if ( !v12 || (v13 = *(unsigned int **)(v12 + 24)) == 0LL )
  {
    v9 = -1073741727;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v8 + 592),
      (_DWORD)a2,
      8,
      23,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
      97);
    v30 = "FsContext NULL";
    v29 = 0LL;
    goto LABEL_79;
  }
  v14 = *(_QWORD *)(v8 + 88);
  v15 = *v13;
  if ( !v14 )
    goto LABEL_13;
  v16 = *(_DWORD *)(v8 + 96);
  v17 = 0;
  if ( !v16 )
    goto LABEL_13;
  while ( *(unsigned __int8 *)(v14 + 40LL * v17 + 4) != v15 )
  {
    if ( ++v17 >= v16 )
      goto LABEL_13;
  }
  v18 = (_WORD *)(v14 + 40LL * v17);
  if ( !v18 )
  {
LABEL_13:
    TraceLoggingGetCollectionDescFailed(v8, v15);
    v9 = -1073741667;
    goto LABEL_80;
  }
  if ( a3 == 721297 )
  {
    v20 = v18[12];
LABEL_32:
    v22 = *(_DWORD *)(v11 + 16);
    v21 = (unsigned __int8 *)v5[3];
    goto LABEL_33;
  }
  if ( a3 != 721298 )
  {
    if ( a3 != 721301 )
    {
      if ( a3 == 721314 )
      {
        v19 = v5[1];
        v20 = v18[10];
        v21 = 0LL;
        if ( !v19 )
        {
LABEL_26:
          v22 = *(_DWORD *)(v11 + 8);
          goto LABEL_33;
        }
        if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        {
          v21 = *(unsigned __int8 **)(v19 + 24);
          v22 = *(_DWORD *)(v11 + 8);
          goto LABEL_33;
        }
      }
      else
      {
        if ( a3 != 721318 )
        {
LABEL_34:
          v9 = -1073741808;
          WPP_RECORDER_SF_Ldd(*(_QWORD *)(v8 + 592), v17, v16, v14, BugCheckOnFailure, a3, *v13);
          v23 = "Report length zero";
LABEL_56:
          TraceLoggingGetSetReportFailed(v8, a3, *v13, v23);
          goto LABEL_80;
        }
        v19 = v5[1];
        v20 = v18[11];
        v21 = 0LL;
        if ( !v19 )
          goto LABEL_26;
        if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        {
          v21 = *(unsigned __int8 **)(v19 + 24);
          v22 = *(_DWORD *)(v11 + 8);
          goto LABEL_33;
        }
      }
LABEL_25:
      v21 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000010u);
      goto LABEL_26;
    }
    v20 = v18[11];
    goto LABEL_32;
  }
  v19 = v5[1];
  v20 = v18[12];
  v21 = 0LL;
  if ( !v19 )
    goto LABEL_26;
  if ( (*(_BYTE *)(v19 + 10) & 5) == 0 )
    goto LABEL_25;
  v21 = *(unsigned __int8 **)(v19 + 24);
  v22 = *(_DWORD *)(v11 + 8);
LABEL_33:
  if ( !v20 )
    goto LABEL_34;
  if ( !v21 || !v22 )
  {
    TraceLoggingGetSetReportFailed(v8, a3, *v13, "Report length zero");
    v9 = -1073741592;
    goto LABEL_80;
  }
  v24 = *(_BYTE **)(v8 + 104);
  v25 = *v21;
  v43 = *v21;
  if ( !*v24 )
  {
    v25 = 0;
    ++v21;
    v43 = 0;
    --v22;
  }
  v26 = v25;
  if ( !v24 )
    goto LABEL_45;
  v14 = *(unsigned int *)(v8 + 112);
  v27 = 0;
  if ( !(_DWORD)v14 )
    goto LABEL_45;
  while ( (unsigned __int8)v24[8 * v27] != v25 )
  {
    if ( ++v27 >= (unsigned int)v14 )
      goto LABEL_45;
  }
  v28 = &v24[8 * v27];
  if ( !v28 )
  {
LABEL_45:
    TraceLoggingGetReportIdentifierFailed(v8, v25, v24, v14);
    v9 = -1073741811;
    goto LABEL_80;
  }
  if ( (unsigned __int8)v28[1] != *v13 )
  {
    v9 = -1073741808;
    WPP_RECORDER_SF_dDd(
      *(_QWORD *)(v8 + 592),
      v27,
      (_DWORD)v24,
      25,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
      v25,
      *v13);
    v29 = *v13;
    v30 = "Mismatch collection number";
LABEL_79:
    TraceLoggingGetSetReportFailed(v8, a3, v29, v30);
    goto LABEL_80;
  }
  switch ( a3 )
  {
    case 0xB0191u:
      v32 = *((_WORD *)v28 + 3);
LABEL_61:
      if ( !v32 || v22 < v32 )
        goto LABEL_55;
      v22 = v32;
      goto LABEL_64;
    case 0xB0192u:
      v31 = *((_WORD *)v28 + 3);
      break;
    case 0xB0195u:
      v32 = *((_WORD *)v28 + 2);
      goto LABEL_61;
    case 0xB01A2u:
      v31 = *((_WORD *)v28 + 1);
      break;
    default:
      v31 = *((_WORD *)v28 + 2);
      break;
  }
  if ( !v31 || v22 < v31 )
  {
LABEL_55:
    v9 = -1073741811;
    WPP_RECORDER_SF_dLd(*(_QWORD *)(v8 + 592), v27, *(_QWORD *)(v8 + 104), v14, BugCheckOnFailure, v22, a3);
    v23 = "Buffer size invalid";
    goto LABEL_56;
  }
LABEL_64:
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  v35 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[1] = 0LL;
    *((_BYTE *)PoolWithTag + 12) = v43;
    *PoolWithTag = v21;
    *((_DWORD *)PoolWithTag + 2) = v22;
    v36 = v44[23];
    v44[14] = PoolWithTag;
    *(_BYTE *)(v36 - 72) = 15;
    *(_DWORD *)(v36 - 48) = a3;
    if ( a3 == 721297 || a3 == 721301 )
      *(_DWORD *)(v36 - 56) = 16;
    else
      *(_DWORD *)(v36 - 64) = 16;
    v37 = *((_QWORD *)v13 + 16);
    if ( v37 )
    {
      IoIncrementKeepAliveCount(*((_QWORD *)v13 + 11));
      _InterlockedIncrement((volatile signed __int32 *)v13 + 34);
    }
    LODWORD(Priority) = v26;
    WPP_RECORDER_SF_dLq(
      *(_QWORD *)(v8 + 592),
      v37,
      v34,
      0x1Cu,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
      Priority,
      a3,
      v44);
    v38 = HidpCallDriverSynchronous(*(_QWORD *)v8, v44);
    v9 = v38;
    if ( v38 < 0 )
    {
      LOBYTE(v39) = 3;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v8 + 592),
        v39,
        8,
        29,
        (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
        v38);
      TraceLoggingIrpIoctlFailedWithStatus(v8, a3, v9);
    }
    if ( *((_QWORD *)v13 + 16) )
    {
      IoDecrementKeepAliveCount(*((_QWORD *)v13 + 11));
      _InterlockedDecrement((volatile signed __int32 *)v13 + 34);
    }
    ExFreePoolWithTag(v35, 0);
    *a4 = 0;
  }
  else
  {
    v9 = -1073741670;
  }
LABEL_80:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      8,
      30,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
  }
  return v9;
}
