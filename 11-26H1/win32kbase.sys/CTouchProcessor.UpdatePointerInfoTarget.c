/*
 * XREFs of ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?SetQFrameNonCoalescable@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UpdateHistoryWithTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _HMPheFromObjectWorker
 *     ApiSetEditionDoPointerDPITransforms
 *     HMAssignmentUnlock
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PointerPromotionOnPointerInputRetrieval
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::UpdatePointerInfoTarget(
        PERESOURCE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        _DWORD *a6,
        __int64 *a7)
{
  unsigned int v10; // edi
  char v11; // si
  char v12; // dl
  char v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r14
  __int64 v20; // rdx
  CTouchProcessor *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // r14
  unsigned int v25; // r8d
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  struct CPointerInfoNode *v32; // rbx
  int v33; // r12d
  __int64 v34; // rcx
  _DWORD *v35; // r15
  int v36; // edx
  HWND v37; // r14
  HWND v38; // rcx
  int v39; // eax
  int v40; // ecx
  __int64 v41; // rdx
  CTouchProcessor *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r11
  __int64 v45; // r10
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r9
  _QWORD *v49; // r8
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 *v53; // r12
  unsigned int v54; // r14d
  unsigned __int16 v55; // r15
  __int64 v56; // rbx
  __int64 v57; // rcx
  int (*v58)(void); // rax
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  char v65; // r8
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // rcx
  int v72; // eax
  HWND *v73; // rcx
  _QWORD *v74; // [rsp+58h] [rbp-A8h]
  _QWORD v78[4]; // [rsp+88h] [rbp-78h] BYREF
  char v79; // [rsp+A8h] [rbp-58h]
  PERESOURCE *v80; // [rsp+B0h] [rbp-50h]
  _OWORD v81[7]; // [rsp+C0h] [rbp-40h] BYREF
  char v82; // [rsp+130h] [rbp+30h]
  __int64 v83[14]; // [rsp+140h] [rbp+40h] BYREF
  char v84; // [rsp+1B0h] [rbp+B0h]

  v10 = 0;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x68u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v79 = 0;
  v80 = a1 + 4;
  v14 = a2;
  if ( a2 == -1 )
  {
    v14 = 0LL;
  }
  v78[0] = v14;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v78, v15, v16);
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 36) & 0x80u) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
    }
    v74 = CTouchProcessor::ReferenceFrame((__int64)a1, *(_DWORD *)(a2 + 28));
    v19 = (__int64)v74;
    if ( !v74 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v18) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v11 = 0;
      }
      if ( (_BYTE)v18 || v11 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v11,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Au,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      goto LABEL_66;
    }
    memset(v81, 0, sizeof(v81));
    v82 = 0;
    if ( *(_DWORD *)(a3 + 92) )
    {
      v23 = *(_QWORD *)(a3 + 80);
      if ( !v23 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 96);
      }
      v24 = *(_QWORD *)&v81[5];
      *(_QWORD *)&v81[5] = v23;
      if ( !v24 || v24 != v23 )
      {
        if ( v23 )
        {
          if ( (*(_BYTE *)(HMPheFromObjectWorker((_DWORD *)v23, v20, v22) + 25) & 1) != 0 )
          {
            UserSetLastError(87);
          }
          _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
        }
        if ( v24 )
        {
          HMUnlockObject(v24, v20, v22);
        }
      }
      v19 = (__int64)v74;
    }
    v25 = *(_DWORD *)(a2 + 32);
    v26 = *(_OWORD *)(a3 + 16);
    v81[0] = *(_OWORD *)a3;
    v27 = *(_OWORD *)(a3 + 32);
    v81[1] = v26;
    v28 = *(_OWORD *)(a3 + 48);
    v81[2] = v27;
    v29 = *(_OWORD *)(a3 + 64);
    v81[3] = v28;
    v30 = *(_OWORD *)(a3 + 80);
    v81[4] = v29;
    v31 = *(_OWORD *)(a3 + 96);
    v81[5] = v30;
    v81[6] = v31;
    v32 = CTouchProcessor::LookupNode(v21, (const struct CPointerInputFrame *)v19, v25);
    if ( (*((_DWORD *)PtiCurrent() + 340) & 0x2000LL) != 0
      || (v33 = 0, _bittest64((const signed __int64 *)PtiCurrent() + 170, 0x25u)) )
    {
      v33 = 1;
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid(v32) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12041);
    }
    *((_DWORD *)v32 + 1) &= ~0x100u;
    v34 = 0LL;
    if ( (v81[0] & 4) != 0 )
    {
      if ( HIDWORD(v81[5]) == 1 || HIDWORD(v81[5]) == 2 )
      {
        if ( *(_QWORD *)&v81[5] )
        {
          v34 = **(_QWORD **)&v81[5];
        }
        else
        {
          v34 = 0LL;
        }
      }
    }
    else if ( (v81[0] & 2) != 0 )
    {
      v34 = *((_QWORD *)&v81[1] + 1);
    }
    v35 = (_DWORD *)((char *)v32 + 352);
    *((_QWORD *)v32 + 24) = v34;
    v36 = *((_DWORD *)v32 + 111);
    if ( v36 )
    {
      v37 = 0LL;
      if ( (v81[0] & 4) != 0 )
      {
        if ( HIDWORD(v81[5]) == 1 || HIDWORD(v81[5]) == 2 )
        {
          if ( *(_QWORD *)&v81[5] )
          {
            v37 = **(HWND **)&v81[5];
          }
          else
          {
            v37 = 0LL;
          }
        }
      }
      else if ( (v81[0] & 2) != 0 )
      {
        v37 = (HWND)*((_QWORD *)&v81[1] + 1);
      }
      v38 = 0LL;
      if ( (*v35 & 4) != 0 )
      {
        if ( (unsigned int)(v36 - 1) < 2 )
        {
          v73 = (HWND *)*((_QWORD *)v32 + 54);
          if ( v73 )
          {
            v38 = *v73;
          }
          else
          {
            v38 = 0LL;
          }
        }
      }
      else if ( (*v35 & 2) != 0 )
      {
        v38 = (HWND)*((_QWORD *)v32 + 47);
      }
      if ( v38 != v37 )
      {
        memset(v83, 0, sizeof(v83));
        v84 = 0;
        CInputDest::SetupFromInputDestAndWindow(v83, (__int64)v32 + 352, v37, 1);
        CInputDest::operator=((__int64)v32 + 352, (__int64)v83, v67);
        if ( HIDWORD(v83[11]) )
        {
          HMAssignmentUnlock(&v83[10], v68, v69);
        }
      }
      v19 = (__int64)v74;
    }
    v39 = *(_DWORD *)v32 | 0x100;
    *((_DWORD *)v32 + 36) = a4;
    *(_DWORD *)v32 = v39;
    if ( v33 )
    {
      v40 = 0x40000;
    }
    else
    {
      v39 &= ~0x200u;
      v40 = 0x20000;
      *(_DWORD *)v32 = v39;
    }
    if ( (v39 & v40) == 0 )
    {
      *(_DWORD *)v32 = v40 | v39;
    }
    if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v32) > 1 )
    {
      CTouchProcessor::UpdateHistoryWithTarget(
        (CTouchProcessor *)a1,
        (const struct CPointerInputFrame *)v19,
        v32,
        (const struct CInputDest *)v81,
        a4,
        0LL,
        1,
        v33,
        0);
    }
    if ( !v33 )
    {
      CTouchProcessor::SetQFrameNonCoalescable(v42, (const struct CPointerInputFrame *)v19, v32);
    }
    if ( HIDWORD(v81[5]) )
    {
      HMAssignmentUnlock((__int64 *)&v81[5], v41, v43);
    }
    v44 = *(_QWORD *)(v19 + 240);
    v45 = 480LL * *(unsigned int *)(a2 + 32);
    v46 = *(_QWORD *)(v45 + v44 + 148);
    v47 = *(_QWORD *)(v45 + v44 + 200);
    v48 = (int)v47 + (__int64)(int)v46;
    if ( v48 < (__int64)0xFFFFFFFF80000000uLL || v48 > 0x7FFFFFFF )
    {
      v49 = a6;
      *a6 = -1;
    }
    else
    {
      v49 = a6;
      v70 = SHIDWORD(v46) + (__int64)SHIDWORD(v47);
      *a6 = v48;
      if ( v70 >= (__int64)0xFFFFFFFF80000000uLL && v70 <= 0x7FFFFFFF )
      {
        a6[1] = v70;
        goto LABEL_52;
      }
      a6[1] = -1;
    }
    *v49 = *(_QWORD *)(v45 + v44 + 200);
LABEL_52:
    v50 = *(_QWORD *)(v45 + v44 + 148);
    v51 = *(_QWORD *)(v45 + v44 + 216);
    v52 = (int)v51 + (__int64)(int)v50;
    if ( v52 < (__int64)0xFFFFFFFF80000000uLL || v52 > 0x7FFFFFFF )
    {
      v53 = a7;
      *(_DWORD *)a7 = -1;
    }
    else
    {
      v53 = a7;
      v71 = SHIDWORD(v50) + (__int64)SHIDWORD(v51);
      *(_DWORD *)a7 = v52;
      if ( v71 < (__int64)0xFFFFFFFF80000000uLL || v71 > 0x7FFFFFFF )
      {
        v72 = -2147024362;
        LODWORD(v71) = -1;
      }
      else
      {
        v72 = 0;
      }
      *((_DWORD *)a7 + 1) = v71;
      if ( v72 >= 0 )
      {
        goto LABEL_55;
      }
    }
    *v53 = *(_QWORD *)(v45 + v44 + 216);
LABEL_55:
    CTouchProcessor::UnreferenceFrame(a1, v19);
    v54 = *(_DWORD *)(a2 + 28);
    v55 = *(_WORD *)(a2 + 16);
    v56 = *v53;
    v58 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v57) + 48) + 5840LL);
    if ( v58 && v58() >= 0 )
    {
      PointerPromotionOnPointerInputRetrieval(v55, v54, v56, a5);
    }
    v59 = *(_OWORD *)(a3 + 16);
    v81[0] = *(_OWORD *)a3;
    v60 = *(_OWORD *)(a3 + 32);
    v81[1] = v59;
    v61 = *(_OWORD *)(a3 + 48);
    v81[2] = v60;
    v62 = *(_OWORD *)(a3 + 64);
    v81[3] = v61;
    v63 = *(_OWORD *)(a3 + 80);
    v81[4] = v62;
    v64 = *(_OWORD *)(a3 + 96);
    v81[5] = v63;
    v81[6] = v64;
    ApiSetEditionDoPointerDPITransforms(v81, (__int64)a6, (__int64)v53);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v65 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v65 = 0;
    }
    if ( (_BYTE)v18 || v65 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v65,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x6Bu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v10 = 1;
LABEL_66:
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v78, v18);
    ExReleaseResourceAndLeaveCriticalRegion(*v80);
    return v10;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v17) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( (_BYTE)v17 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x69u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v78, v17);
  ExReleaseResourceAndLeaveCriticalRegion(*v80);
  return 0LL;
}
