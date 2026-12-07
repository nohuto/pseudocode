/*
 * XREFs of RtlDispatchException
 * Callers:
 *     KiDispatchException
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     __security_check_cookie
 *     _alloca_probe
 *     KeQueryCurrentStackInformationEx
 *     memset_0
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForException
 *     RtlpGetStackLimitsEx
 *     RtlRaiseStatus
 *     RtlReadULongFromUser
 */

BOOLEAN RtlDispatchException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord)
{
  ULONG_PTR v3; // rsi
  unsigned int v4; // r9d
  int v5; // ett
  signed __int32 v6; // r8d
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rdx
  _OWORD *v10; // rax
  PCONTEXT v11; // rcx
  __int64 v12; // r8
  __int128 v13; // xmm0
  int v14; // r13d
  ULONG_PTR Rsp; // rcx
  ULONG v16; // ebx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  void *v19; // rsp
  void *v20; // rsp
  int *v21; // rdi
  _BYTE *Rip; // rbx
  _UNWIND_HISTORY_TABLE *p_HistoryTable; // r14
  PRUNTIME_FUNCTION v24; // rax
  PRUNTIME_FUNCTION v25; // r15
  unsigned __int64 v26; // r12
  _BYTE *v27; // rcx
  int v28; // eax
  ULONG_PTR v29; // r10
  char v30; // al
  char StackLimits; // al
  int v32; // esi
  char v33; // di
  ULONG_PTR v34; // r11
  __int64 v35; // rbx
  unsigned int v36; // r9d
  __int64 v37; // r10
  int v38; // ett
  signed __int32 v39; // r8d
  __int64 v40; // rbx
  __int128 *v41; // rax
  __int128 *v42; // rcx
  __int64 v43; // rdx
  __int128 v44; // xmm0
  __int128 v45; // xmm0
  int v46; // eax
  unsigned __int64 v47; // rdx
  _BYTE *v48; // rsi
  DWORD64 v49; // rbx
  __int64 v50; // r15
  __int64 v51; // rdi
  _BYTE *v52; // rcx
  PRUNTIME_FUNCTION v53; // rax
  int v54; // ebx
  int v55; // edi
  __int64 v56; // rbx
  int v57; // esi
  unsigned int ULongFromUser; // eax
  unsigned __int64 v59; // rbx
  _BYTE *v60; // r9
  PRUNTIME_FUNCTION v61; // r8
  int v62; // edx
  _BYTE *v63; // r11
  int v64; // eax
  _BYTE *v65; // r10
  int v66; // ecx
  __int64 v67; // rcx
  __int64 v68; // rax
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v69; // r10
  unsigned __int64 v70; // rcx
  int v71; // edx
  int v72; // r8d
  char v73; // al
  char v74; // cl
  ULONG_PTR v75; // rcx
  BOOLEAN result; // al
  int v77; // [rsp+50h] [rbp+0h] BYREF
  char v78; // [rsp+54h] [rbp+4h]
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp+8h] BYREF
  ULONG_PTR v80; // [rsp+60h] [rbp+10h] BYREF
  char *v81; // [rsp+68h] [rbp+18h] BYREF
  ULONG ContextLength[2]; // [rsp+70h] [rbp+20h] BYREF
  __int128 v83; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int64 ImageBase; // [rsp+88h] [rbp+38h] BYREF
  ULONG_PTR v85; // [rsp+90h] [rbp+40h]
  DWORD64 v86; // [rsp+98h] [rbp+48h]
  PCONTEXT v87; // [rsp+A0h] [rbp+50h]
  unsigned __int64 v88; // [rsp+A8h] [rbp+58h]
  PCONTEXT_EX ContextEx; // [rsp+B0h] [rbp+60h] BYREF
  __int128 v90; // [rsp+B8h] [rbp+68h] BYREF
  __int128 v91; // [rsp+C8h] [rbp+78h]
  unsigned __int64 v92; // [rsp+D8h] [rbp+88h]
  __int128 v93; // [rsp+E0h] [rbp+90h] BYREF
  unsigned __int64 v94; // [rsp+F0h] [rbp+A0h]
  DWORD64 ControlPc[2]; // [rsp+100h] [rbp+B0h] BYREF
  __int128 v96; // [rsp+110h] [rbp+C0h]
  __int128 v97; // [rsp+120h] [rbp+D0h]
  __int128 v98; // [rsp+130h] [rbp+E0h]
  __int128 v99; // [rsp+140h] [rbp+F0h]
  __int128 v100; // [rsp+150h] [rbp+100h] BYREF
  __int64 v101; // [rsp+160h] [rbp+110h]
  __int64 v102; // [rsp+168h] [rbp+118h]
  __int64 v103; // [rsp+170h] [rbp+120h]
  _QWORD v104[3]; // [rsp+178h] [rbp+128h] BYREF
  __int128 v105; // [rsp+190h] [rbp+140h]
  _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+1A0h] [rbp+150h] BYREF

  v87 = ContextRecord;
  v85 = (ULONG_PTR)ExceptionRecord;
  ContextLength[0] = 0;
  v3 = (ULONG_PTR)ExceptionRecord;
  v78 = 0;
  BugCheckParameter1 = 0LL;
  v83 = 0uLL;
  *(_OWORD *)ControlPc = 0LL;
  v80 = 0LL;
  v96 = 0LL;
  ImageBase = 0LL;
  v97 = 0LL;
  v81 = 0LL;
  v98 = 0LL;
  v77 = 0;
  v99 = 0LL;
  memset_0(&HistoryTable, 0, sizeof(HistoryTable));
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    v78 = 1;
    if ( RtlpExceptionLog2 )
    {
      v4 = RtlpExceptionLogCount;
      v5 = RtlpExceptionLogCount;
      v6 = _InterlockedCompareExchange(
             &RtlpExceptionLogCount,
             (RtlpExceptionLogCount + 1) % 0x32u,
             RtlpExceptionLogCount);
      if ( v5 != v6 )
      {
        do
        {
          v4 = v6;
          v6 = _InterlockedCompareExchange(&RtlpExceptionLogCount, (v6 + 1) % 0x32u, v6);
        }
        while ( v6 != v4 );
      }
      v7 = 1424LL * v4;
      v8 = RtlpExceptionLog2 + v7 == 0;
      v9 = RtlpExceptionLog2 + v7;
      *(_QWORD *)(v9 + 1400) = KeGetCurrentThread();
      if ( !v8 )
      {
        *(_DWORD *)(v9 + 1392) = 1;
        v10 = (_OWORD *)(v9 + 160);
        v11 = ContextRecord;
        v12 = 9LL;
        *(_OWORD *)v9 = *(_OWORD *)v3;
        *(_OWORD *)(v9 + 16) = *(_OWORD *)(v3 + 16);
        *(_OWORD *)(v9 + 32) = *(_OWORD *)(v3 + 32);
        *(_OWORD *)(v9 + 48) = *(_OWORD *)(v3 + 48);
        *(_OWORD *)(v9 + 64) = *(_OWORD *)(v3 + 64);
        *(_OWORD *)(v9 + 80) = *(_OWORD *)(v3 + 80);
        *(_OWORD *)(v9 + 96) = *(_OWORD *)(v3 + 96);
        *(_OWORD *)(v9 + 112) = *(_OWORD *)(v3 + 112);
        *(_OWORD *)(v9 + 128) = *(_OWORD *)(v3 + 128);
        *(_QWORD *)(v9 + 144) = *(_QWORD *)(v3 + 144);
        do
        {
          v10 += 8;
          v13 = *(_OWORD *)&v11->P1Home;
          v11 = (PCONTEXT)((char *)v11 + 128);
          *(v10 - 8) = v13;
          *(v10 - 7) = v11[-1].VectorRegister[22];
          *(v10 - 6) = v11[-1].VectorRegister[23];
          *(v10 - 5) = v11[-1].VectorRegister[24];
          *(v10 - 4) = v11[-1].VectorRegister[25];
          *(v10 - 3) = *(_OWORD *)&v11[-1].VectorControl;
          *(v10 - 2) = *(_OWORD *)&v11[-1].LastBranchToRip;
          *(v10 - 1) = *(_OWORD *)&v11[-1].LastExceptionToRip;
          --v12;
        }
        while ( v12 );
        *v10 = *(_OWORD *)&v11->P1Home;
        v10[1] = *(_OWORD *)&v11->P3Home;
        v10[2] = *(_OWORD *)&v11->P5Home;
        v10[3] = *(_OWORD *)&v11->ContextFlags;
        v10[4] = *(_OWORD *)&v11->SegGs;
        *(_DWORD *)(v9 + 208) &= 0x10001Fu;
      }
    }
  }
  v14 = *(_DWORD *)(v3 + 4) & 0x81;
  KeQueryCurrentStackInformationEx(ContextRecord->Rsp, &v77, &v81, &v80);
  Rsp = ContextRecord->Rsp;
  v77 = v77 == 10;
  if ( !RtlpGetStackLimitsEx(Rsp, &v81, &v80, (ULONG_PTR)ContextRecord, v3) )
  {
LABEL_108:
    v14 |= 8u;
LABEL_109:
    result = 0;
    *(_DWORD *)(v3 + 4) = v14;
    return result;
  }
  v16 = 1048651;
  if ( ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) == 0 )
  {
    v16 = 1048587;
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v16 = 1048779;
    if ( ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) == 0 )
    {
      v16 = 1048715;
    }
  }
  RtlGetExtendedContextLength2(
    v16,
    ContextLength,
    ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) != 0LL
  ? 0x80000
  : 0);
  v17 = ContextLength[0] + 15LL;
  if ( v17 <= ContextLength[0] )
  {
    v17 = 0xFFFFFFFFFFFFFF0LL;
  }
  v18 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
  v19 = alloca(v18);
  v20 = alloca(v18);
  *(_QWORD *)ContextLength = &v77;
  v21 = &v77;
  RtlInitializeExtendedContext2(
    (PCONTEXT)&v77,
    v16,
    &ContextEx,
    ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) != 0LL
  ? 0x80000
  : 0);
  RtlpCopyContext((__int64)&v77, (__int64)ContextRecord);
  Rip = (_BYTE *)ContextRecord->Rip;
  p_HistoryTable = &HistoryTable;
  v86 = (DWORD64)Rip;
  v88 = 0LL;
  HistoryTable.Count = 0;
  *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
  HistoryTable.LowAddress = -1LL;
  HistoryTable.HighAddress = 0LL;
  while ( 1 )
  {
    v24 = RtlLookupFunctionEntry((DWORD64)Rip, &ImageBase, p_HistoryTable);
    v101 = 0LL;
    v103 = 0LL;
    v25 = v24;
    v94 = 0LL;
    v26 = ImageBase;
    v102 = 0LL;
    v100 = 0LL;
    v93 = 0LL;
    if ( v24 )
    {
      if ( ImageBase )
      {
        v27 = (_BYTE *)(ImageBase + v24->UnwindInfoAddress);
        *(_QWORD *)&v93 = v24;
        v94 = ImageBase;
        *((_QWORD *)&v93 + 1) = v27;
        if ( (*v27 & 7u) >= 3 && ((*v27 >> 3) & 0xF0) != 0 )
        {
          RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
        }
      }
    }
    v28 = RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
            1,
            Rip,
            (CDirectFnEnt *)&v93,
            (__int64)v21,
            0LL,
            (void **)&v83 + 1,
            (__int64 *)&BugCheckParameter1,
            (enum _EXCEPTION_DISPOSITION (**)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))&v83,
            (__int64)&v100);
    v94 = 0LL;
    v93 = 0LL;
    if ( v28 < 0 )
    {
      goto LABEL_109;
    }
    v29 = BugCheckParameter1;
    if ( (BugCheckParameter1 & 7) != 0 || BugCheckParameter1 < (unsigned __int64)v81 || BugCheckParameter1 >= v80 )
    {
      v30 = v77;
      if ( (_BYTE)v77 == 1 )
      {
        LOBYTE(v77) = 2;
        StackLimits = RtlpGetStackLimitsEx(BugCheckParameter1, &v81, &v80, (ULONG_PTR)v87, v3);
        v29 = BugCheckParameter1;
        if ( StackLimits )
        {
          goto LABEL_30;
        }
        v30 = v77;
      }
      if ( !v30 )
      {
        goto LABEL_108;
      }
    }
LABEL_30:
    if ( (_QWORD)v83 )
    {
      break;
    }
LABEL_99:
    v75 = *((_QWORD *)v21 + 19);
    Rip = (_BYTE *)*((_QWORD *)v21 + 31);
    v86 = (DWORD64)Rip;
    if ( (v75 & 7) != 0 || v75 < (unsigned __int64)v81 || v75 >= v80 )
    {
      if ( (_BYTE)v77 != 1 )
      {
        goto LABEL_109;
      }
      LOBYTE(v77) = 0;
      if ( !RtlpGetStackLimitsEx(v75, &v81, &v80, (ULONG_PTR)v87, v3) )
      {
        goto LABEL_109;
      }
    }
  }
  v32 = 0;
  while ( 1 )
  {
    v33 = 0;
    v34 = v85;
    *((_QWORD *)&v97 + 1) = *(_QWORD *)ContextLength;
    ControlPc[0] = (DWORD64)Rip;
    v35 = 0LL;
    v98 = v83;
    *(_DWORD *)(v85 + 4) = v14;
    ControlPc[1] = v26;
    *(_QWORD *)&v96 = v25;
    *((_QWORD *)&v96 + 1) = v29;
    *(_QWORD *)&v99 = p_HistoryTable;
    DWORD2(v99) = v32;
    if ( v78 && RtlpExceptionLog2 )
    {
      v36 = RtlpExceptionLogCount;
      v37 = v83;
      v38 = RtlpExceptionLogCount;
      v39 = _InterlockedCompareExchange(
              &RtlpExceptionLogCount,
              (RtlpExceptionLogCount + 1) % 0x32u,
              RtlpExceptionLogCount);
      if ( v38 != v39 )
      {
        do
        {
          v36 = v39;
          v39 = _InterlockedCompareExchange(&RtlpExceptionLogCount, (v39 + 1) % 0x32u, v39);
        }
        while ( v39 != v36 );
      }
      v40 = 1424LL * v36;
      v8 = RtlpExceptionLog2 + v40 == 0;
      v35 = RtlpExceptionLog2 + v40;
      *(_QWORD *)(v35 + 1400) = KeGetCurrentThread();
      if ( !v8 )
      {
        v41 = *(__int128 **)ContextLength;
        v42 = (__int128 *)(v35 + 160);
        *(_DWORD *)(v35 + 1392) = 2;
        v43 = 9LL;
        *(_DWORD *)(v35 + 1396) = -1;
        *(_OWORD *)v35 = *(_OWORD *)v34;
        *(_OWORD *)(v35 + 16) = *(_OWORD *)(v34 + 16);
        *(_OWORD *)(v35 + 32) = *(_OWORD *)(v34 + 32);
        *(_OWORD *)(v35 + 48) = *(_OWORD *)(v34 + 48);
        *(_OWORD *)(v35 + 64) = *(_OWORD *)(v34 + 64);
        *(_OWORD *)(v35 + 80) = *(_OWORD *)(v34 + 80);
        *(_OWORD *)(v35 + 96) = *(_OWORD *)(v34 + 96);
        *(_OWORD *)(v35 + 112) = *(_OWORD *)(v34 + 112);
        *(_OWORD *)(v35 + 128) = *(_OWORD *)(v34 + 128);
        *(_QWORD *)(v35 + 144) = *(_QWORD *)(v34 + 144);
        do
        {
          v42 += 8;
          v44 = *v41;
          v41 += 8;
          *(v42 - 8) = v44;
          *(v42 - 7) = *(v41 - 7);
          *(v42 - 6) = *(v41 - 6);
          *(v42 - 5) = *(v41 - 5);
          *(v42 - 4) = *(v41 - 4);
          *(v42 - 3) = *(v41 - 3);
          *(v42 - 2) = *(v41 - 2);
          *(v42 - 1) = *(v41 - 1);
          --v43;
        }
        while ( v43 );
        *v42 = *v41;
        v42[1] = v41[1];
        v42[2] = v41[2];
        v42[3] = v41[3];
        v45 = v41[4];
        *(_QWORD *)(v35 + 1408) = v86;
        v42[4] = v45;
        *(_DWORD *)(v35 + 208) &= 0x10001Fu;
        *(_QWORD *)(v35 + 1416) = v37;
      }
      v29 = BugCheckParameter1;
    }
    v46 = RtlpExecuteHandlerForException(v34, v29, (__int64)v87, (__int64)ControlPc);
    if ( v35 )
    {
      *(_DWORD *)(v35 + 1396) = v46;
    }
    v29 = BugCheckParameter1;
    v47 = v88;
    v14 |= *(_DWORD *)(v85 + 4) & 1;
    if ( v88 == BugCheckParameter1 )
    {
      v14 &= ~0x10u;
      v47 = 0LL;
      v88 = 0LL;
    }
    if ( !v46 )
    {
      break;
    }
    if ( v46 == 1 )
    {
      goto LABEL_94;
    }
    if ( v46 == 2 )
    {
      v14 |= 0x10u;
      v74 = 1;
      if ( (_BYTE)v77
        && ((BYTE8(v96) & 7) != 0 || *((_QWORD *)&v96 + 1) < (unsigned __int64)v81 || *((_QWORD *)&v96 + 1) >= v80) )
      {
        v74 = 0;
      }
      if ( *((_QWORD *)&v96 + 1) > v47 || !v74 )
      {
        v88 = *((_QWORD *)&v96 + 1);
      }
LABEL_94:
      v73 = v77;
      goto LABEL_95;
    }
    if ( v46 != 3 )
    {
      RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
    }
    v48 = (_BYTE *)ControlPc[0];
    v49 = ControlPc[1];
    v50 = *(_QWORD *)ContextLength;
    v51 = v96;
    v86 = ControlPc[0];
    ImageBase = ControlPc[1];
    RtlpCopyContext(*(__int64 *)ContextLength, *((__int64 *)&v97 + 1));
    ContextEx = 0LL;
    memset(v104, 0, sizeof(v104));
    *(_QWORD *)&v91 = 0LL;
    v105 = 0LL;
    v90 = 0LL;
    if ( v51 )
    {
      if ( v49 )
      {
        v52 = (_BYTE *)(v49 + *(unsigned int *)(v51 + 8));
        *(_QWORD *)&v91 = v49;
        *(_QWORD *)&v90 = v51;
        *((_QWORD *)&v90 + 1) = v52;
        if ( (*v52 & 7u) >= 3 && ((*v52 >> 3) & 0xF0) != 0 )
        {
          RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
        }
      }
    }
    RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
      1,
      v48,
      (CDirectFnEnt *)&v90,
      v50,
      0LL,
      (void **)&v83 + 1,
      (__int64 *)&BugCheckParameter1,
      (enum _EXCEPTION_DISPOSITION (**)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))&ContextEx,
      (__int64)v104);
    *(_QWORD *)&v83 = ContextEx;
    BugCheckParameter1 = *((_QWORD *)&v96 + 1);
    v53 = RtlLookupFunctionEntry((DWORD64)v48, &ImageBase, p_HistoryTable);
    v25 = v53;
    if ( v53 != (PRUNTIME_FUNCTION)v96 )
    {
      goto LABEL_105;
    }
    v26 = ImageBase;
    if ( ImageBase < 0x7FFFFFFF0000LL != (unsigned __int64)v53 < 0x7FFFFFFF0000LL )
    {
      goto LABEL_105;
    }
    if ( ImageBase >= 0x7FFFFFFF0000LL )
    {
      if ( v53 )
      {
        v59 = ImageBase;
        v60 = (_BYTE *)(ImageBase + v53->UnwindInfoAddress);
        v61 = v53;
        if ( (*v60 & 7u) >= 3 && ((*v60 >> 3) & 0xF0) != 0 )
        {
LABEL_111:
          RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
        }
      }
      else
      {
        v61 = 0LL;
        v59 = 0LL;
        v60 = 0LL;
      }
      v62 = 0;
      while ( v61 )
      {
        v63 = v60;
        if ( (*v60 & 0x20) == 0 )
        {
          if ( (*v60 & 0x10) != 0 )
          {
            v71 = (unsigned __int8)v60[2];
            v72 = v60[2] & 1;
            *(_QWORD *)&v83 = v59 + *(unsigned int *)&v60[2 * (v72 + v71) + 4];
            *((_QWORD *)&v83 + 1) = &v60[2 * v71 + 4 + 2 * (v72 | 2)];
          }
          break;
        }
        v64 = (unsigned __int8)v60[2];
        v65 = v60 + 4;
        v61 = 0LL;
        v66 = v60[2] & 1;
        v60 = 0LL;
        v67 = (unsigned int)(v64 + v66);
        v68 = (unsigned int)v67;
        v69 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)&v65[2 * v67];
        v70 = v59;
        v59 = 0LL;
        if ( !v69
          || !v70
          || (v59 = v70, v60 = (_BYTE *)(v70 + *(unsigned int *)&v63[2 * v68 + 12]), v61 = v69, (*v60 & 7u) < 3)
          || ((*v60 >> 3) & 0xF0) == 0 )
        {
          if ( (unsigned int)++v62 <= 0x20 )
          {
            continue;
          }
        }
        goto LABEL_111;
      }
    }
    else
    {
      v92 = 0LL;
      v90 = 0LL;
      v91 = 0LL;
      CUmaFnEnt::CacheFnEntData((CUmaFnEnt *)&v90, v53, ImageBase);
      v54 = 0;
      while ( *((_QWORD *)&v90 + 1) )
      {
        if ( (**((_BYTE **)&v91 + 1) & 0x20) == 0 )
        {
          if ( (**((_BYTE **)&v91 + 1) & 0x10) != 0 )
          {
            v55 = *(unsigned __int8 *)(*((_QWORD *)&v91 + 1) + 2LL);
            v56 = v91;
            v57 = *(_BYTE *)(*((_QWORD *)&v91 + 1) + 2LL) & 1;
            ULongFromUser = RtlReadULongFromUser((unsigned int *)(v91 + 2 * ((unsigned int)(v57 + v55) + 2LL)));
            *(_QWORD *)&v83 = v92 + ULongFromUser;
            *((_QWORD *)&v83 + 1) = v56 + 2 * (v55 + (v57 | 2u) + 2LL);
          }
          break;
        }
        CUmaFnEnt::CacheFnEntData(
          (CUmaFnEnt *)&v90,
          (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(v91
                                                 + 4
                                                 + 2LL
                                                 * (*(unsigned __int8 *)(*((_QWORD *)&v91 + 1) + 2LL)
                                                  + (*(_BYTE *)(*((_QWORD *)&v91 + 1) + 2LL) & 1u))),
          v92);
        if ( (unsigned int)++v54 > 0x20 )
        {
          goto LABEL_111;
        }
      }
      CUmaFnEnt::ScrubCache((ULONG_PTR *)&v90);
    }
    if ( v83 != v98 )
    {
LABEL_105:
      __fastfail(0x27u);
    }
    v29 = BugCheckParameter1;
    v33 = 1;
    p_HistoryTable = (_UNWIND_HISTORY_TABLE *)v99;
    v32 = DWORD2(v99);
    if ( (BugCheckParameter1 & 7) == 0 && BugCheckParameter1 >= (unsigned __int64)v81 && BugCheckParameter1 < v80 )
    {
      goto LABEL_94;
    }
    v73 = v77;
    if ( (_BYTE)v77 == 1 )
    {
      RtlpGetStackLimitsEx(BugCheckParameter1, &v81, &v80, (ULONG_PTR)v87, v85);
      v29 = BugCheckParameter1;
LABEL_96:
      LOBYTE(v77) = 0;
      goto LABEL_97;
    }
LABEL_95:
    if ( v73 == 2 )
    {
      goto LABEL_96;
    }
LABEL_97:
    Rip = (_BYTE *)v86;
    if ( !v33 )
    {
      v3 = v85;
      v21 = *(int **)ContextLength;
      goto LABEL_99;
    }
  }
  if ( (v14 & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_NONCONTINUABLE_EXCEPTION);
  }
  return 1;
}
