/*
 * XREFs of xxxInitSendValidateMinMaxInfoEx
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxEndGetWidnowTrackInfoAsync@@YAXPEAUtagWND@@@Z
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     xxxAdjustSize
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetClientRect
 *     _GetProp
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetDpiServerInfoForCurrentThread
 *     GetMaxTrackSizeForWindow
 *     GetMonitorRectForDpi
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     SetOrClrWF
 *     xxxSendMessage
 */

__int64 __fastcall xxxInitSendValidateMinMaxInfoEx(struct tagWND *a1, __int64 a2, struct tagMONITOR *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r12
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r15d
  struct tagMONITOR *v23; // r13
  __int64 v24; // rdx
  int WindowBordersWithDpiAwareness; // esi
  __int32 v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 UserSessionState; // rax
  __int64 v32; // r9
  __int64 Prop; // rax
  __int64 v34; // rax
  int v35; // esi
  __int64 v36; // rcx
  int DpiDependentMetric; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  struct tagTHREADINFO *v49; // rax
  __int64 v50; // rdx
  int v51; // r14d
  int v52; // eax
  __int64 result; // rax
  struct tagWND *v54; // rax
  const struct tagWND *v55; // rcx
  unsigned int v56; // eax
  int v57; // r15d
  signed int v58; // r12d
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rax
  __int64 v64; // r9
  __int64 v65; // rax
  int v66; // r8d
  __int64 v67; // rdx
  _DWORD *v68; // r14
  int v69; // ecx
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rdx
  unsigned __int64 v73; // rcx
  int v74; // edx
  int WindowDpiLastNotify; // eax
  __int64 v76; // rdx
  int v77; // ecx
  int v78; // eax
  int v79; // ecx
  int v80; // eax
  int v81; // eax
  __int64 v82; // r8
  __int64 v83; // r9
  __int64 v84; // rcx
  __int64 v85; // rdx
  int v86; // edx
  int v87; // eax
  int v88; // eax
  __int64 v89; // rdx
  int v90; // ecx
  int v91; // eax
  __int64 v92; // rax
  __int64 v93; // rax
  int v94; // edx
  int v95; // eax
  __int64 v96; // rax
  int v97; // edx
  int v98; // eax
  __int64 v99; // rax
  __int64 v100; // rax
  int v101; // ecx
  __int64 v102; // rax
  __int64 v103; // rax
  __m128i v104; // [rsp+20h] [rbp-50h] BYREF
  __int128 v105; // [rsp+30h] [rbp-40h]
  ULONG_PTR v106[2]; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-20h] BYREF
  struct tagTHREADINFO *v108; // [rsp+B8h] [rbp+48h]
  __int32 v109; // [rsp+C8h] [rbp+58h]
  int v110; // [rsp+C8h] [rbp+58h]

  v104 = 0LL;
  v108 = PtiCurrent();
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040);
  v11 = *(unsigned int *)(v10 + 2124);
  *(_DWORD *)a2 = v11;
  v14 = *(_QWORD *)(W32GetUserSessionState(v10, v12, v13, v11) + 21040);
  v15 = *(unsigned int *)(v14 + 2128);
  *(_DWORD *)(a2 + 4) = v15;
  v16 = *(_QWORD *)(GetDispInfo(v14, v15) + 96);
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
  GetMonitorRectForDpi((__m128i *)v106, v16, (WindowCompositedDpiContext >> 8) & 0x1FF);
  v18 = *((_QWORD *)a1 + 3);
  v19 = 0LL;
  v105 = *(_OWORD *)v106;
  if ( v18 )
  {
    v20 = *(_QWORD *)(v18 + 8);
    if ( v20 )
    {
      v19 = *(_QWORD *)(v20 + 24);
    }
  }
  v21 = *((_QWORD *)a1 + 13);
  if ( v21 == v19 )
  {
    v22 = 1;
    v104 = *(__m128i *)v106;
    v23 = _MonitorFromWindowInternal(a1, 1u, 1);
    if ( a3 )
    {
      v23 = a3;
    }
  }
  else
  {
    v22 = 0;
    v23 = 0LL;
    GetClientRect(v21, &v104);
  }
  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, v24, 0, 0LL);
  v26 = v104.m128i_i32[0] - WindowBordersWithDpiAwareness;
  v104.m128i_i32[0] = v26;
  v27 = (unsigned int)(WindowBordersWithDpiAwareness - v26 + v104.m128i_i32[2]);
  v104.m128i_i32[1] -= WindowBordersWithDpiAwareness;
  v109 = v104.m128i_i32[1];
  *(_DWORD *)(a2 + 8) = v27;
  v28 = (unsigned int)(WindowBordersWithDpiAwareness - v109);
  *(_DWORD *)(a2 + 12) = v28 + v104.m128i_i32[3];
  UserSessionState = W32GetUserSessionState(v28, v27, v29, v30);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v32);
  if ( Prop && (*(_DWORD *)(Prop + 16) & 0x20) != 0 )
  {
    v34 = *(_QWORD *)(Prop + 8);
  }
  else
  {
    v34 = v104.m128i_i64[0];
  }
  *(_QWORD *)(a2 + 16) = v34;
  v35 = 2 * WindowBordersWithDpiAwareness;
  v36 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v36 + 30) & 0xC0) != 0 && *(char *)(v36 + 24) >= 0 )
  {
    v74 = *(_DWORD *)(v36 + 288) & 0xF;
    if ( v74 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v36 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v36 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v74
           && (v93 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v93 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
    }
    *(_DWORD *)(a2 + 24) = GetDpiDependentMetric(16, WindowDpiLastNotify);
    v76 = *((_QWORD *)a1 + 5);
    v77 = *(_DWORD *)(v76 + 288) & 0xF;
    if ( v77 == 3 )
    {
      v78 = (*(_DWORD *)(v76 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v76 + 232) & 0x400) != 0 )
    {
      v78 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v77
           && (v92 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v92 + 8) + 64LL) & 1) != 0 )
    {
      v78 = 96;
    }
    else
    {
      v78 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(17, v78);
  }
  else
  {
    DpiDependentMetric = 2;
    if ( v35 >= 2 )
    {
      DpiDependentMetric = v35;
    }
    *(_DWORD *)(a2 + 24) = DpiDependentMetric;
  }
  *(_DWORD *)(a2 + 28) = DpiDependentMetric;
  *(struct tagSIZE *)(a2 + 32) = GetMaxTrackSizeForWindow(a1);
  Win32HM_LockIntoThread<1>((__int64)v108, (__int64)v23, (__int64 *)BugCheckParameter3);
  v106[1] = v16;
  v106[0] = *((_QWORD *)v108 + 56);
  *((_QWORD *)v108 + 56) = v106;
  HMLockObject(v16);
  xxxSendMessage(a1, 36LL, 0LL, a2);
  v42 = *(_QWORD *)(W32GetUserSessionState(v39, v38, v40, v41) + 21040);
  *(_DWORD *)a2 = *(_DWORD *)(v42 + 2124);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v42, v43, v44, v45) + 21040) + 2128LL);
  if ( v22 )
  {
    v54 = _HungWindowFromGhostWindow(a1, v46, v47, v48);
    v55 = a1;
    if ( v54 )
    {
      v55 = v54;
    }
    v56 = GetWindowCompositedDpiContext(v55);
    GetMonitorRectForDpi(&v104, (__int64)v23, (v56 >> 8) & 0x1FF);
    if ( *(_DWORD *)(a2 + 8) < DWORD2(v105) - (int)v105
      || (v57 = HIDWORD(v105), v58 = DWORD1(v105), *(_DWORD *)(a2 + 12) < HIDWORD(v105) - DWORD1(v105)) )
    {
      SetOrClrWF(0, a1, 0x340u, 1);
      LODWORD(v72) = v104.m128i_i32[0];
      v68 = (_DWORD *)(a2 + 20);
    }
    else
    {
      SetOrClrWF(1, a1, 0x340u, 1);
      v63 = W32GetUserSessionState(v60, v59, v61, v62);
      v65 = GetProp((__int64)a1, *(unsigned __int16 *)(v63 + 42518), 1LL, v64);
      if ( v65 )
      {
        v66 = *(_DWORD *)(v65 + 16);
        if ( (v66 & 0x20) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) != 0 )
        {
          v101 = *(_DWORD *)(a2 + 16);
          if ( v101 != v26 && *(_DWORD *)(v65 + 8) == v101 )
          {
            *(_DWORD *)(v65 + 16) = v66 & 0xFFFFFFDF;
            *(_DWORD *)(a2 + 20) = v109;
            *(_DWORD *)(a2 + 16) = v26;
          }
        }
      }
      v67 = *((_QWORD *)a1 + 5);
      v68 = (_DWORD *)(a2 + 20);
      v110 = *(_DWORD *)(a2 + 20);
      v69 = *(_DWORD *)(v67 + 288) & 0xF;
      if ( v69 == 3 )
      {
        v71 = (*(_DWORD *)(v67 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v67 + 232) & 0x400) != 0 )
      {
        v71 = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v69
             && (v70 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v70 + 8) + 64LL) & 1) != 0 )
      {
        v71 = 96;
      }
      else
      {
        v71 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
      }
      if ( (int)(v110 + GetDpiDependentMetric(2, v71)) <= v58 && *v68 + *(_DWORD *)(a2 + 12) >= v57 )
      {
        v104 = *GetMonitorRectForWindow(&v104, (__int64)v23, a1);
      }
      v72 = v104.m128i_i64[0];
      v73 = HIDWORD(v104.m128i_i64[1]);
      *(_DWORD *)(a2 + 8) += v105 + v104.m128i_i32[2] - v104.m128i_i32[0] - DWORD2(v105);
      *(_DWORD *)(a2 + 12) += v58 + v73 - HIDWORD(v72) - v57;
    }
    *(_DWORD *)(a2 + 16) += v72;
    *v68 += v104.m128i_i32[1];
  }
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v106);
  v49 = PtiCurrent();
  Win32HM_UnlockFromThread<1>((ULONG_PTR)v49, BugCheckParameter3);
  v50 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v50 + 16) & 8) != 0 )
  {
    v79 = *(_DWORD *)(v50 + 288) & 0xF;
    if ( v79 == 3 )
    {
      v80 = (*(_DWORD *)(v50 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v50 + 232) & 0x400) != 0 )
    {
      v80 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v79
           && (v96 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v96 + 8) + 64LL) & 1) != 0 )
    {
      v80 = 96;
    }
    else
    {
      v80 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
    }
    v81 = GetDpiDependentMetric(17, v80);
    v84 = *((_QWORD *)a1 + 5);
    v51 = v81;
    LOBYTE(v85) = *(_BYTE *)(v84 + 30);
    if ( *(char *)(v84 + 24) < 0 )
    {
      if ( (v85 & 8) != 0 )
      {
        v94 = *(_DWORD *)(v84 + 288) & 0xF;
        if ( v94 == 3 )
        {
          v95 = (*(_DWORD *)(v84 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v84 + 232) & 0x400) != 0 )
        {
          v95 = GetWindowDpiLastNotify((__int64)a1);
        }
        else if ( !v94
               && (v102 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v102 + 8) + 64LL) & 1) != 0 )
        {
          v95 = 96;
        }
        else
        {
          v95 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
        }
        v35 += GetDpiDependentMetric(23, v95);
      }
    }
    else
    {
      if ( (v85 & 8) != 0 )
      {
        if ( (v85 & 3) != 0 )
        {
          v86 = *(_DWORD *)(v84 + 288) & 0xF;
          if ( v86 == 3 )
          {
            v87 = (*(_DWORD *)(v84 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v84 + 232) & 0x400) != 0 )
          {
            v87 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v86
                 && (v99 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v99 + 8) + 64LL) & 1) != 0 )
          {
            v87 = 96;
          }
          else
          {
            v87 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
          }
          v88 = GetDpiDependentMetric(12, v87);
          v35 += v88 + 2 * v88;
        }
        else if ( (*(_BYTE *)(v84 + 25) & 4) != 0 )
        {
          v97 = *(_DWORD *)(v84 + 288) & 0xF;
          if ( v97 == 3 )
          {
            v98 = (*(_DWORD *)(v84 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v84 + 232) & 0x400) != 0 )
          {
            v98 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v97
                 && (v103 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v103 + 8) + 64LL) & 1) != 0 )
          {
            v98 = 96;
          }
          else
          {
            v98 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
          }
          v35 += 2 * GetDpiDependentMetric(12, v98);
        }
        if ( (unsigned int)HasCaptionIcon((__int64)a1, v85, v82, v83) )
        {
          v89 = *((_QWORD *)a1 + 5);
          v90 = *(_DWORD *)(v89 + 288) & 0xF;
          if ( v90 == 3 )
          {
            v91 = (*(_DWORD *)(v89 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v89 + 232) & 0x400) != 0 )
          {
            v91 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v90
                 && (v100 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v100 + 8) + 64LL) & 1) != 0 )
          {
            v91 = 96;
          }
          else
          {
            v91 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
          }
          v35 += GetDpiDependentMetric(13, v91);
        }
      }
      v35 += 4 * *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 16);
    }
    v35 += 4;
  }
  else
  {
    v51 = v35;
  }
  v52 = *(_DWORD *)(a2 + 24);
  if ( v52 <= v35 )
  {
    v52 = v35;
  }
  *(_DWORD *)(a2 + 24) = v52;
  result = *(unsigned int *)(a2 + 28);
  if ( (int)result <= v51 )
  {
    result = (unsigned int)v51;
  }
  *(_DWORD *)(a2 + 28) = result;
  return result;
}
