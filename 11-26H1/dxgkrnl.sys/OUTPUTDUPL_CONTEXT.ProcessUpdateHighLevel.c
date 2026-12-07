/*
 * XREFs of ?ProcessUpdateHighLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@@Z
 * Callers:
 *     ?ProcessPointerPosition@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerShape@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?ProcessPresent@OUTPUTDUPL_CONTEXT@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@PEAVAUTOEXPANDALLOCATION@@PEAPEAV2@@Z
 * Callees:
 *     ?AcquireCPU@DXGDXGIKEYEDMUTEX@@QEAAJ_KHPEAT_LARGE_INTEGER@@PEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?HasConsumerGPUWorkFinished@DXGDXGIKEYEDMUTEX@@QEAAHPEAVDXGCONTEXT@@@Z
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogEtw@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 *     ?Release@DXGDXGIKEYEDMUTEX@@QEAAJ_KPEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqqttttttttq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::ProcessUpdateHighLevel(
        OUTPUTDUPL_CONTEXT *this,
        struct _OUTPUTDUPL_UPDATE_INFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int128 v9; // xmm0
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int CurrentProcessSessionId; // eax
  OUTPUTDUPL_MGR *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  unsigned int CurrentThreadId; // eax
  int v27; // ecx
  _DWORD *v28; // r15
  char *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // r14
  bool v34; // sf
  int v35; // r13d
  int v36; // r14d
  int v37; // r8d
  unsigned int v38; // r8d
  __int64 *v39; // rbx
  unsigned int updated; // r12d
  int v41; // r9d
  int v42; // edx
  __int64 v43; // rax
  int v44; // r8d
  __int64 v45; // rax
  __int64 v46; // r8
  OUTPUTDUPL_MGR *v47; // rcx
  DXGDIAGNOSTICS *v48; // rcx
  unsigned int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rdx
  int *v58; // [rsp+20h] [rbp-F0h]
  int v59; // [rsp+28h] [rbp-E8h]
  int *v60; // [rsp+28h] [rbp-E8h]
  __int64 v61; // [rsp+30h] [rbp-E0h]
  __int64 v62; // [rsp+38h] [rbp-D8h]
  __int64 v63; // [rsp+40h] [rbp-D0h]
  unsigned int v64; // [rsp+68h] [rbp-A8h]
  int v65; // [rsp+90h] [rbp-80h] BYREF
  int v66; // [rsp+94h] [rbp-7Ch] BYREF
  int v67; // [rsp+98h] [rbp-78h]
  union _LARGE_INTEGER v68; // [rsp+A0h] [rbp-70h] BYREF
  OUTPUTDUPL_MGR *v69; // [rsp+A8h] [rbp-68h]
  _OWORD v70[5]; // [rsp+B0h] [rbp-60h] BYREF
  __int128 v71; // [rsp+100h] [rbp-10h] BYREF
  __int128 v72; // [rsp+110h] [rbp+0h]
  __int128 v73; // [rsp+120h] [rbp+10h]
  __int64 v74; // [rsp+130h] [rbp+20h]

  if ( (*(_DWORD *)a2 == 0) != (*((_QWORD *)a2 + 1) != 0LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1391;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pUpdate->Type == OUTPUTDUPL_UPDATE_TYPE_PRESENT) == (pUpdate->pContext != NULL)",
      1391LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v70, 0, sizeof(v70));
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(*((OUTPUTDUPL_MGR **)this + 37)) )
  {
    v74 = 0LL;
    v71 = 0LL;
    LODWORD(v71) = 15;
    v72 = 0LL;
    v73 = 0LL;
    *((_QWORD *)&v71 + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v9 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
    DWORD1(v73) &= ~0x80000000;
    v72 = v9;
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v11, v10, v12, v13);
    DWORD1(v73) = DWORD1(v73) & 0x80000000 | CurrentProcessSessionId & 0x7FFFFFFF;
    LODWORD(v73) = (unsigned int)PsGetCurrentThreadId();
    HIDWORD(v74) = *((_DWORD *)this + 4);
    DWORD1(v71) = 56;
    LODWORD(v74) = 5;
    if ( bTracingEnabled )
    {
      OUTPUTDUPL_MGR::LogEtw(v15, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)&v71, v16);
    }
    memset(v70, 0, sizeof(v70));
    LODWORD(v70[0]) = 15;
    *((_QWORD *)&v70[0] + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v19 = PsGetCurrentProcess(v18, v17);
    v20 = *(_OWORD *)PsGetProcessImageFileName(v19);
    DWORD1(v70[2]) &= ~0x80000000;
    v70[1] = v20;
    v25 = PsGetCurrentProcessSessionId(v22, v21, v23, v24);
    DWORD1(v70[2]) = DWORD1(v70[2]) & 0x80000000 | v25 & 0x7FFFFFFF;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    v27 = *((_DWORD *)this + 77);
    LODWORD(v70[2]) = CurrentThreadId;
    DWORD1(v70[3]) = *((_DWORD *)this + 4);
    DWORD2(v70[3]) = *((_DWORD *)this + 73);
    DWORD2(v70[4]) = *((_DWORD *)this + 71);
    DWORD1(v70[0]) = 80;
    HIDWORD(v70[4]) = HIDWORD(v70[4]) & 0xFFFFFFEF | (16 * (v27 & 1));
    LODWORD(v70[3]) = 6;
  }
  v28 = (_DWORD *)((char *)this + 308);
  if ( *(_DWORD *)a2 )
  {
    v29 = (char *)this + 308;
  }
  else
  {
    v29 = (char *)this + 308;
    if ( !*((_DWORD *)this + 77)
      && *((_DWORD *)this + 78)
      && (unsigned int)DXGDXGIKEYEDMUTEX::HasConsumerGPUWorkFinished(
                         *((DXGDXGIKEYEDMUTEX **)this + *((unsigned int *)this + 11) + 6),
                         *((struct DXGCONTEXT **)a2 + 1)) )
    {
      *((_DWORD *)this + 78) = 0;
    }
  }
  v30 = *((unsigned int *)this + 11);
  v59 = *((_DWORD *)a2 + 4);
  v31 = *((_QWORD *)a2 + 1);
  v68.QuadPart = 0LL;
  v32 = DXGDXGIKEYEDMUTEX::AcquireCPU(*((_QWORD *)this + v30 + 6), v4, v5, &v68, v31, v59);
  v33 = v32;
  v34 = v32 < 0;
  if ( v32 >= 0 )
  {
    if ( v32 != 258 )
    {
      v35 = 1;
      goto LABEL_12;
    }
    v34 = 0;
  }
  if ( v34 )
  {
    v28 = v29;
  }
  if ( v32 != 258 )
  {
    WdLogSingleEntry1(2LL, v32);
    WdLogGlobalForLineNumber = 1441;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GetCurrentKeyedMutex()->Acquire failed with something other than STATUS_TIMEOUT. Status = 0x%I64x",
      v33,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v33;
  }
  v35 = 0;
LABEL_12:
  v36 = 0;
  v37 = *((_DWORD *)this + 78) & 1 | (16 * (*v28 & 1));
  v66 = 0;
  v38 = v35 | (16 * v37);
  v65 = 0;
  v67 = 0;
  switch ( v38 )
  {
    case 0u:
LABEL_46:
      v39 = (__int64 *)((char *)this + 264);
      v53 = *((_QWORD *)this + 33);
      if ( *(_DWORD *)(v53 + 16) == 1 )
      {
        v56 = *((_QWORD *)this + 34);
        v57 = *(_QWORD *)(v53 + 8);
        v67 = 1;
        *(_QWORD *)(v53 + 8) = *(_QWORD *)(v56 + 8);
        *(_QWORD *)(*((_QWORD *)this + 34) + 8LL) = v57;
        *(_DWORD *)(*((_QWORD *)this + 34) + 16LL) = 1;
        *(_DWORD *)(*v39 + 16) = 0;
      }
      updated = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(
                  this,
                  a2,
                  0LL,
                  *((struct _PRODUCER_INFO **)this + 34),
                  0LL,
                  &v66);
      *((_DWORD *)this + 71) = 1;
      v51 = *((_QWORD *)this + 34);
      goto LABEL_44;
    case 1u:
      v39 = (__int64 *)((char *)this + 264);
      updated = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(
                  this,
                  a2,
                  *((struct DXGDXGIKEYEDMUTEX **)this + *((unsigned int *)this + 11) + 6),
                  *((struct _PRODUCER_INFO **)this + 33),
                  &v65,
                  &v66);
      DWORD1(v70[4]) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 33) + 8LL) + 4LL);
      if ( *(_DWORD *)(*((_QWORD *)this + 34) + 16LL) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1520;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pAccumulatedFrameInfo->PresentUpdateStatus == PRODUCER_INFO_PRESENT_UPDATE_NONE",
          1520LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v36 = v65;
      goto LABEL_17;
    case 0x10u:
      if ( *(_DWORD *)(*((_QWORD *)this + 33) + 16LL) == 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1543;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pCurrentFrameInfo->PresentUpdateStatus != PRODUCER_INFO_PRESENT_UPDATE_READY",
          1543LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_46;
  }
  if ( v38 != 17 )
  {
    if ( v38 - 272 > 1 )
    {
      v55 = v38;
      WdLogSingleEntry1(1LL, v38);
      WdLogGlobalForLineNumber = 1585;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Unexpected state combination 0x%I64x",
        v55,
        0LL,
        0LL,
        0LL,
        0LL);
      updated = -1073741595;
      v39 = (__int64 *)((char *)this + 264);
      goto LABEL_17;
    }
    goto LABEL_46;
  }
  v39 = (__int64 *)((char *)this + 264);
  v50 = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(this, a2, 0LL, *((struct _PRODUCER_INFO **)this + 33), &v65, &v66);
  v36 = v65;
  updated = v50;
  if ( v65 && !*(_DWORD *)a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1533;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!bNewUpdateReady || (pUpdate->Type != OUTPUTDUPL_UPDATE_TYPE_PRESENT)",
      1533LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v51 = *v39;
LABEL_44:
  DWORD1(v70[4]) = *(_DWORD *)(*(_QWORD *)(v51 + 8) + 4LL);
LABEL_17:
  v65 = 0;
  if ( v35 )
  {
    if ( !v36 || *(_DWORD *)(*((_QWORD *)this + 33) + 16LL) == 1 )
    {
      v54 = *((_QWORD *)this + *((unsigned int *)this + 11) + 6);
      DXGDXGIKEYEDMUTEX::Release(v54, *(_QWORD *)(v54 + 136), 0LL, *((_DWORD *)a2 + 4));
    }
    else
    {
      DXGDXGIKEYEDMUTEX::Release(
        *((_QWORD *)this + *((unsigned int *)this + 11) + 6),
        1uLL,
        *((_QWORD *)a2 + 1),
        *((_DWORD *)a2 + 4));
      v65 = 1;
    }
  }
  v69 = (OUTPUTDUPL_MGR *)*((_QWORD *)this + 37);
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(v69) )
  {
    v42 = *((_DWORD *)this + 78);
    HIDWORD(v70[3]) = updated;
    LODWORD(v70[4]) = v35;
    v43 = *((_QWORD *)this + 33);
    HIDWORD(v70[4]) = HIDWORD(v70[4]) & 0xFFFFFE3F | ((v66 & 1 | (2 * (v36 & 1 | (2 * v67)))) << 6);
    v44 = HIDWORD(v70[4]) ^ (*(_DWORD *)(v43 + 16) ^ HIDWORD(v70[4])) & 3;
    v45 = *((_QWORD *)this + 34);
    HIDWORD(v70[4]) = v44;
    v46 = v44 & 0xFFFFFDD3;
    v47 = (OUTPUTDUPL_MGR *)(*(_DWORD *)(v45 + 16) & 3);
    HIDWORD(v70[4]) = v46 | (4 * ((unsigned int)v47 | (8 * ((16 * v41) | v42 & 1))));
    if ( bTracingEnabled )
    {
      OUTPUTDUPL_MGR::LogEtw(v47, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v70, v46);
    }
    v48 = (DXGDIAGNOSTICS *)*((_QWORD *)v69 + 10);
    if ( v48 )
    {
      DXGDIAGNOSTICS::WriteDiagnosticEntry(v48, (struct _DXGK_DIAG_HEADER *)v70);
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v52 = *((_QWORD *)this + 34);
    v64 = *((_DWORD *)this + 71);
    LODWORD(v63) = *(_DWORD *)(v52 + 16);
    LODWORD(v62) = v64;
    LODWORD(v61) = *(_DWORD *)(*v39 + 16);
    LODWORD(v60) = *(_DWORD *)a2;
    LODWORD(v58) = *((_DWORD *)this + 11);
    McTemplateK0pqqqqqttttttttq_EtwWriteTransfer(
      v52,
      *v39,
      v64,
      this,
      v58,
      v60,
      v61,
      v62,
      v63,
      v35,
      *v28,
      *((_DWORD *)this + 78),
      v36,
      v64,
      v67,
      v65,
      v66,
      updated);
  }
  return updated;
}
