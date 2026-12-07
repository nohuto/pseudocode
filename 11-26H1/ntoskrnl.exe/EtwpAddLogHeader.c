/*
 * XREFs of EtwpAddLogHeader
 * Callers:
 *     EtwpPreserveLogger
 *     EtwpUpdateFileHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpIsWow64Logger
 *     EtwpPrepareHeader
 *     EtwpQueryUsedProcessorCount
 *     Feature_1697881403__private_IsEnabledDeviceUsageNoInline
 *     KeQueryPerformanceCounter
 *     memmove
 *     memset_0
 *     RtlpQueryTimeZoneInformationWorker
 */

unsigned __int64 __fastcall EtwpAddLogHeader(__int64 a1, __int64 a2)
{
  bool IsWow64Logger; // bl
  int IsEnabledDeviceUsageNoInline; // eax
  int v6; // ecx
  int v7; // edx
  __int64 v8; // r15
  unsigned __int64 result; // rax
  struct _KTHREAD *CurrentThread; // r14
  unsigned int UsedProcessorCount; // eax
  __int64 v12; // rbx
  char v13; // al
  char v14; // cl
  bool v15; // al
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r13
  __int64 v21; // r11
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rax
  __int16 v25; // r9
  __int16 v26; // dx
  __int16 v27; // r8
  __int16 v28; // r10
  __int16 v29; // r11
  __int16 v30; // cx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r10
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int16 v38; // r11
  void *v39; // rcx
  _QWORD *v40; // r12
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int128 v45; // xmm1
  __int64 v46; // rax
  unsigned int v47; // r8d
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-D0h] BYREF
  int v49; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h]
  __int64 v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+70h] [rbp-90h]
  __int64 v57; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h]
  __int64 v61; // [rsp+98h] [rbp-68h]
  __int64 v62; // [rsp+A0h] [rbp-60h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  __int64 v64; // [rsp+B0h] [rbp-50h]
  __int64 v65; // [rsp+B8h] [rbp-48h]
  __int64 v66; // [rsp+C0h] [rbp-40h]
  __int64 v67; // [rsp+C8h] [rbp-38h]
  __int64 v68; // [rsp+D0h] [rbp-30h]
  __int64 v69; // [rsp+D8h] [rbp-28h]
  __int64 v70; // [rsp+E0h] [rbp-20h]
  __int64 v71; // [rsp+E8h] [rbp-18h]
  __int64 v72; // [rsp+F0h] [rbp-10h]
  __int64 v73; // [rsp+F8h] [rbp-8h]
  __int64 v74; // [rsp+100h] [rbp+0h]
  __int64 v75; // [rsp+108h] [rbp+8h]
  void *v76; // [rsp+110h] [rbp+10h]
  __int64 v77; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v78; // [rsp+120h] [rbp+20h]

  v49 = 0;
  v77 = 0LL;
  v78 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  IsWow64Logger = EtwpIsWow64Logger(a1);
  IsEnabledDeviceUsageNoInline = Feature_1697881403__private_IsEnabledDeviceUsageNoInline();
  v6 = *(unsigned __int16 *)(a1 + 136);
  v7 = *(unsigned __int16 *)(a1 + 152);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v8 = (IsWow64Logger ? 276 : 284) + v7 + v6;
    result = (unsigned int)v8 + 32LL;
    if ( result > 0xFFFF )
    {
      return result;
    }
  }
  else
  {
    v8 = (unsigned __int16)((IsWow64Logger ? 276 : 284) + v7 + v6);
  }
  result = v8 + 104;
  if ( *(unsigned int *)(a1 + 4) >= (unsigned __int64)(v8 + 104) )
  {
    if ( (int)guard_dispatch_icall_no_overrides(25LL, 12LL, &v77, &v49) < 0 )
    {
      v77 = 0LL;
      v78 = 0;
    }
    CurrentThread = KeGetCurrentThread();
    *(_DWORD *)(a2 + 72) = -1073610750;
    *(_WORD *)(a2 + 78) = 0;
    *(_WORD *)(a2 + 76) = v8 + 32;
    *(_DWORD *)(a2 + 80) = CurrentThread[1].CurrentRunTime;
    *(_DWORD *)(a2 + 84) = CurrentThread[1].CycleTime;
    *(_DWORD *)(a2 + 96) = CurrentThread->SchedulerApc.SpareLong0;
    *(_DWORD *)(a2 + 100) = CurrentThread->UserTime;
    *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 312);
    memset_0((void *)(a2 + 104), 0, (unsigned int)v8);
    *(_DWORD *)(a2 + 104) = *(_DWORD *)(a1 + 4);
    *(_WORD *)(a2 + 108) = 10;
    *(_DWORD *)(a2 + 112) = (unsigned __int16)NtBuildNumber;
    UsedProcessorCount = EtwpQueryUsedProcessorCount(a1);
    *(_DWORD *)(a2 + 116) = UsedProcessorCount;
    v12 = 256LL;
    if ( (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 || *(_DWORD *)(a1 + 4) > 0x100000u || UsedProcessorCount > 0x100 )
    {
      v13 = 0;
      v14 = 2;
    }
    else
    {
      v13 = 5;
      v14 = 1;
    }
    *(_BYTE *)(a2 + 110) = v14;
    *(_BYTE *)(a2 + 111) = v13;
    *(_DWORD *)(a2 + 144) = 1;
    *(_DWORD *)(a2 + 136) = *(_DWORD *)(a1 + 12) & 0xFF3FFEFF;
    *(_DWORD *)(a2 + 132) = *(_DWORD *)(a1 + 292);
    *(_DWORD *)(a2 + 128) = KeMaximumIncrement;
    *(_DWORD *)(a2 + 156) = EtwCPUSpeedInMHz;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    _InterlockedExchange64((volatile __int64 *)&EtwPerfFreq, PerformanceFrequency.QuadPart);
    v15 = EtwpIsWow64Logger(a1);
    v17 = 1;
    if ( v15 )
    {
      *(_DWORD *)(a2 + 72) = -1073676286;
      *(_QWORD *)(a2 + 352) = v16;
      *(_DWORD *)(a2 + 148) = 4;
      *(_QWORD *)(a2 + 360) = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a2 + 344) = EtwpBootTime;
      v18 = *(_DWORD *)(a1 + 200);
      v75 = 376LL;
      v19 = 242LL;
      v52 = 168LL;
      if ( v18 != 4 )
      {
        v17 = v18;
      }
      v59 = 238LL;
      *(_DWORD *)(a2 + 368) = v17;
      v20 = 244LL;
      *(_DWORD *)(a2 + 160) = HIDWORD(v77);
      v21 = 326LL;
      *(_DWORD *)(a2 + 164) = v78;
      v22 = *(unsigned __int16 *)(a1 + 136) + 378LL;
      v67 = 330LL;
      v50 = 330LL;
      v76 = (void *)(a2 + v22);
      v68 = 332LL;
      v55 = 246LL;
      v62 = 246LL;
      v56 = 248LL;
      v12 = 248LL;
      v51 = 332LL;
      v57 = 250LL;
      v63 = 250LL;
      v74 = 328LL;
      v66 = 328LL;
      v60 = 242LL;
      v61 = 240LL;
      v71 = 322LL;
      v73 = 324LL;
      v69 = 334LL;
      PerformanceFrequency.QuadPart = 334LL;
      v58 = 238LL;
      v53 = 240LL;
      v70 = 322LL;
      v64 = 324LL;
    }
    else
    {
      *(_QWORD *)(a2 + 360) = v16;
      *(_QWORD *)(a2 + 368) = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a2 + 352) = EtwpBootTime;
      *(_DWORD *)(a2 + 148) = 8;
      v23 = *(_DWORD *)(a1 + 200);
      v50 = 338LL;
      if ( v23 != 4 )
      {
        v17 = v23;
      }
      v51 = 340LL;
      *(_DWORD *)(a2 + 376) = v17;
      *(_QWORD *)(a2 + 160) = HIDWORD(v77);
      *(_QWORD *)(a2 + 168) = v78;
      v24 = *(unsigned __int16 *)(a1 + 136) + 386LL;
      PerformanceFrequency.QuadPart = 342LL;
      v75 = 384LL;
      v76 = (void *)(a2 + v24);
      v52 = 176LL;
      v74 = 336LL;
      v66 = 336LL;
      v19 = 250LL;
      v20 = 252LL;
      v67 = v50;
      v21 = 334LL;
      v68 = v51;
      v69 = 342LL;
      v59 = 246LL;
      v60 = 250LL;
      v61 = 248LL;
      v62 = 254LL;
      v63 = 258LL;
      v71 = 330LL;
      v73 = 332LL;
      v58 = 246LL;
      v53 = 248LL;
      v55 = 254LL;
      v56 = 256LL;
      v57 = 258LL;
      v70 = 330LL;
      v64 = 332LL;
    }
    v65 = v21;
    v54 = v19;
    v72 = v21;
    RtlpQueryTimeZoneInformationWorker((char *)(a2 + v52), 0xACuLL);
    v25 = *(_WORD *)(v20 + a2);
    v26 = *(_WORD *)(v53 + a2);
    v27 = *(_WORD *)(v54 + a2);
    v28 = *(_WORD *)(v55 + a2);
    v29 = *(_WORD *)(v56 + a2);
    v30 = *(_WORD *)(v57 + a2);
    *(_WORD *)(v59 + a2) = *(_WORD *)(v58 + a2);
    v31 = v60;
    *(_WORD *)(a2 + v20) = v27;
    v32 = v65;
    *(_WORD *)(v12 + a2) = v28;
    v33 = v67;
    v34 = v71;
    *(_WORD *)(v31 + a2) = v26;
    v35 = v64;
    *(_WORD *)(v61 + a2) = v30;
    v36 = v69;
    *(_WORD *)(v62 + a2) = v25;
    v37 = v66;
    *(_WORD *)(v63 + a2) = v29;
    LOWORD(v32) = *(_WORD *)(v32 + a2);
    LOWORD(v36) = *(_WORD *)(v36 + a2);
    LOWORD(v35) = *(_WORD *)(v35 + a2);
    LOWORD(v37) = *(_WORD *)(v37 + a2);
    LOWORD(v33) = *(_WORD *)(v33 + a2);
    v38 = *(_WORD *)(v68 + a2);
    *(_WORD *)(v34 + a2) = *(_WORD *)(v70 + a2);
    *(_WORD *)(v72 + a2) = v35;
    *(_WORD *)(v73 + a2) = v36;
    v39 = (void *)(a2 + v75);
    *(_WORD *)(v74 + a2) = v32;
    *(_WORD *)(v50 + a2) = v37;
    *(_WORD *)(v51 + a2) = v33;
    *(_WORD *)(PerformanceFrequency.QuadPart + a2) = v38;
    memmove(v39, *(const void **)(a1 + 144), *(unsigned __int16 *)(a1 + 136) + 2LL);
    memmove(v76, *(const void **)(a1 + 160), *(unsigned __int16 *)(a1 + 152) + 2LL);
    v40 = (_QWORD *)(a1 + 312);
    *(_DWORD *)(a2 + 8) += (v8 + 39) & 0xFFFFFFF8;
    if ( (*(_DWORD *)(a1 + 12) & 0x2000000) != 0 && (unsigned int)(*(_DWORD *)(a2 + 8) + 68) <= *(_DWORD *)a2 )
    {
      v41 = *(unsigned int *)(a2 + 8);
      v42 = v41;
      *(_DWORD *)(v41 + a2 + 4) = 327748;
      *(_DWORD *)(v41 + a2) = -1073610750;
      *(_DWORD *)(v41 + a2 + 8) = CurrentThread[1].CurrentRunTime;
      *(_DWORD *)(v41 + a2 + 12) = CurrentThread[1].CycleTime;
      *(_DWORD *)(v41 + a2 + 24) = CurrentThread->SchedulerApc.SpareLong0;
      *(_DWORD *)(v41 + a2 + 28) = CurrentThread->UserTime;
      *(_QWORD *)(v41 + a2 + 16) = *v40;
      v43 = *(_QWORD *)(a1 + 1360);
      v44 = 32LL * *(unsigned __int8 *)(a1 + 818);
      *(_OWORD *)(v42 + a2 + 32) = *(_OWORD *)(v44 + v43 + 4556);
      v45 = *(_OWORD *)(v44 + v43 + 4572);
      *(_DWORD *)(v42 + a2 + 64) = 85;
      *(_OWORD *)(v42 + a2 + 48) = v45;
      *(_DWORD *)(a2 + 8) += 72;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 8) + 80) <= *(_DWORD *)a2 )
    {
      v46 = *(unsigned int *)(a2 + 8);
      *(_DWORD *)(v46 + a2 + 4) = 5242960;
      *(_DWORD *)(v46 + a2) = -1073610750;
      *(_DWORD *)(v46 + a2 + 8) = CurrentThread[1].CurrentRunTime;
      *(_DWORD *)(v46 + a2 + 12) = CurrentThread[1].CycleTime;
      *(_DWORD *)(v46 + a2 + 24) = CurrentThread->SchedulerApc.SpareLong0;
      *(_DWORD *)(v46 + a2 + 28) = CurrentThread->UserTime;
      *(_QWORD *)(v46 + a2 + 16) = *v40;
      *(_DWORD *)(v46 + a2 + 32) = 0;
      *(_DWORD *)(v46 + a2 + 36) = *(_DWORD *)(*(_QWORD *)(a1 + 1360) + 4500LL);
      *(_OWORD *)(v46 + a2 + 48) = *(_OWORD *)(*(_QWORD *)(a1 + 1360) + 4448LL);
      *(_QWORD *)(v46 + a2 + 40) = *(_QWORD *)(a1 + 1560);
      *(_OWORD *)(v46 + a2 + 64) = *(_OWORD *)(*(_QWORD *)(a1 + 1360) + 4464LL);
      *(_DWORD *)(a2 + 8) += 80;
    }
    v47 = *(_DWORD *)a2;
    *(_DWORD *)(a2 + 48) = *(_DWORD *)(a2 + 8);
    if ( *(_DWORD *)(a2 + 8) < v47 )
    {
      if ( *(_QWORD *)(a1 + 96) != a1 + 96 || *(_DWORD *)(a1 + 120) )
      {
        EtwpAddDebugInfoEvents(a1, a2, v47, (__int64 *)(a1 + 312), 3);
      }
      if ( *(_QWORD *)(a1 + 1304) != a1 + 1304 )
      {
        EtwpAddBinaryInfoEvents(a1, a2, *(_DWORD *)a2, (struct _KLOCK_ENTRIES *)2);
      }
    }
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a2 + 44) = 3;
    EtwpPrepareHeader(a1, a2, 1);
    result = *(unsigned int *)(a2 + 8);
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}
