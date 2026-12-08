/*
 * XREFs of xxxMNCompute
 * Callers:
 *     xxxMenuBarCompute
 *     xxxMenuWindowProc
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 *     GetOemBitmapInfoForCurrentThread
 *     GetWindowDpiLastNotify
 *     GreSelectFont
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     xxxSendUAHInitMenuMessage
 */

__int64 __fastcall xxxMNCompute(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int *a7)
{
  unsigned int v8; // r12d
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rax
  unsigned __int16 WindowDpiLastNotify; // r15
  DWORD v16; // r8d
  HWND v17; // rcx
  Gre::Base *v18; // rdi
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebx
  unsigned int v23; // r13d
  unsigned int v24; // ebp
  __int64 *v25; // r14
  __int64 v26; // r14
  struct tagMENU *v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  BOOL v30; // eax
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rdx
  struct tagMENU *v34; // rcx
  _WORD *v35; // rax
  int v36; // ebx
  __int64 v37; // rdi
  struct tagDpiKMMetricsCacheNode *v38; // rax
  int v39; // r8d
  __int64 v40; // rcx
  int v41; // ebx
  unsigned int v42; // eax
  __int64 v43; // rcx
  unsigned int v44; // ebx
  HDC v45; // rdx
  struct tagMENU *v47; // rcx
  int DpiDependentMetric; // eax
  int v49; // ebx
  unsigned int v50; // ebx
  int v51; // r8d
  __int64 v52; // rcx
  int v53; // r10d
  __int64 v54; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rbx
  int v59; // edx
  unsigned int v60; // r10d
  __int64 *i; // r9
  __int64 v62; // r8
  int v63; // [rsp+40h] [rbp-98h]
  int v64; // [rsp+44h] [rbp-94h]
  int v65; // [rsp+48h] [rbp-90h]
  unsigned int v66; // [rsp+4Ch] [rbp-8Ch]
  int v67; // [rsp+50h] [rbp-88h]
  __int64 v68; // [rsp+58h] [rbp-80h] BYREF
  Gre::Base *DCEx; // [rsp+60h] [rbp-78h]
  __int64 v70[3]; // [rsp+70h] [rbp-68h] BYREF
  struct tagTHREADINFO *v71; // [rsp+88h] [rbp-50h]
  unsigned int v72; // [rsp+E0h] [rbp+8h]
  unsigned int v74; // [rsp+F0h] [rbp+18h]

  v8 = 0;
  v68 = 0LL;
  v74 = 0;
  v71 = PtiCurrent();
  if ( a3 )
  {
    v12 = *(_QWORD *)(a3 + 40);
    v13 = *(_DWORD *)(v12 + 288) & 0xF;
    if ( v13 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v12 + 288) >> 8) & 0x1FF;
    }
    else if ( _bittest((const signed __int32 *)(v12 + 232), 0xAu) )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify(a3);
    }
    else if ( !v13
           && (v14 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v14 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 456LL) + 272LL);
    }
  }
  else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    WindowDpiLastNotify = *(_WORD *)(CurrentProcessWin32Process + 272);
  }
  else
  {
    WindowDpiLastNotify = 96;
  }
  if ( a2 != *(_QWORD *)(**a1 + 80) )
  {
    v56 = *a1;
    v70[1] = a2;
    v70[0] = *v56 + 80;
    HMAssignmentLock((__int64)v70, 0LL);
  }
  if ( a7 )
  {
    v74 = *a7;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  v65 = *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1;
  if ( v65 )
  {
    v74 = 0;
  }
  else if ( a2 )
  {
    *(_DWORD *)(**a1 + 64) = a6;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 3
    || a3
    && PtiCurrent()
    && *((_QWORD *)PtiCurrent() + 61)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL) & 0x4000000F) == 0x40000000 )
  {
    v16 = 65539;
    v17 = (HWND)a3;
  }
  else
  {
    v17 = 0LL;
    v16 = 3;
  }
  DCEx = (Gre::Base *)_GetDCEx(v17, 0LL, v16);
  v18 = DCEx;
  DpiMetricsForDpi = GetDpiMetricsForDpi(WindowDpiLastNotify);
  v70[0] = GreSelectFont(DCEx, *((_QWORD *)DpiMetricsForDpi + 1));
  v66 = 0;
  v64 = 0;
  v72 = 0;
  if ( IsInsideUserApiHook(v21, v20) && a2 )
  {
    xxxSendUAHInitMenuMessage(a2, (__int64)a1, (__int64)DCEx);
  }
  v22 = 0;
  v63 = a5;
  v23 = a4;
  v24 = 0;
  v67 = 0;
  *(_DWORD *)(**a1 + 72) = 0;
  v25 = a1[2];
  if ( !v25 )
  {
    v25 = (__int64 *)**a1;
  }
  if ( *(_DWORD *)(v25[5] + 44) )
  {
    v26 = v25[11];
  }
  else
  {
    v26 = 0LL;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    goto LABEL_59;
  }
  while ( v26 )
  {
    v27 = (struct tagMENU *)a1[2];
    if ( !v27 )
    {
      v27 = (struct tagMENU *)**a1;
    }
    v28 = MNIsOwnerDrawItem(v27, (struct tagITEM *)v26);
    v29 = *(_QWORD *)v26;
    if ( (**(_DWORD **)v26 & 0x800) == 0 || v28 && *((_WORD *)v71 + 332) >= 0x400u )
    {
      v30 = *(_QWORD *)(v29 + 96) && *(_QWORD *)(v26 + 24);
      v67 = v30 | v22;
      v31 = v65;
      xxxMNItemSize(a1, a2, WindowDpiLastNotify, v18, (struct tagITEM *)v26, v65, (unsigned int *)&v68);
      v32 = (__int64)a1[2];
      if ( !v32 )
      {
        v32 = **a1;
      }
      if ( !MNIspItemValid(v32, v26) )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)v26 + 72LL) = v68;
      if ( !v65 && (!*(_QWORD *)(*(_QWORD *)v26 + 96LL) || *(_QWORD *)(v26 + 24)) )
      {
        v34 = (struct tagMENU *)a1[2];
        if ( !v34 )
        {
          v34 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v34, v33) )
        {
          *(_DWORD *)(*(_QWORD *)v26 + 72LL) += 2 * *((_DWORD *)GetDpiMetricsForDpi(WindowDpiLastNotify) + 4);
        }
      }
    }
    else
    {
      *(_DWORD *)(v29 + 72) = 0;
      DpiDependentMetric = GetDpiDependentMetric(26, WindowDpiLastNotify);
      v31 = v65;
      v33 = (unsigned int)(DpiDependentMetric >> 31);
      LODWORD(v33) = DpiDependentMetric % 2;
      *(_DWORD *)(*(_QWORD *)v26 + 76LL) = DpiDependentMetric / 2;
    }
    if ( v74 && *(_DWORD *)(*(_QWORD *)v26 + 76LL) < v74 )
    {
      *(_DWORD *)(*(_QWORD *)v26 + 76LL) = v74;
    }
    if ( !v24 )
    {
      v8 = *(_DWORD *)(*(_QWORD *)v26 + 76LL);
    }
    if ( v31 )
    {
      v49 = **(_DWORD **)v26 & 0x60;
      if ( v49 || *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 )
      {
        v51 = v64;
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 && *(_DWORD *)(*(_QWORD *)v26 + 72LL) > v64 )
        {
          v51 = *(_DWORD *)(*(_QWORD *)v26 + 72LL);
        }
        xxxMNRecalcTabStrings(v18, (__int64)a1, v72, v24 + (v49 == 0), v51, v63);
        v52 = (__int64)a1[2];
        if ( !v52 )
        {
          v52 = **a1;
        }
        if ( !MNIspItemValid(v52, v26) )
        {
          break;
        }
        if ( v49 )
        {
          v23 = a4;
          v44 = v24;
          v63 = v53 + 4;
          v72 = v24;
          v64 = *(_DWORD *)(*(_QWORD *)v26 + 72LL);
          if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 )
          {
            xxxMNRecalcTabStrings(v18, (__int64)a1, v24, v24 + 1, *(_DWORD *)(*(_QWORD *)v26 + 72LL), v53 + 4);
            v57 = (__int64)a1[2];
            if ( !v57 )
            {
              v57 = **a1;
            }
            if ( !MNIspItemValid(v57, v26) )
            {
              goto LABEL_58;
            }
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 )
        {
          *(_DWORD *)(**a1 + 64) = v53;
        }
      }
      v50 = v66;
      *(_DWORD *)(*(_QWORD *)v26 + 64LL) = v63;
      *(_DWORD *)(*(_QWORD *)v26 + 68LL) = v23;
      v40 = *(_QWORD *)v26;
      v23 += *(_DWORD *)(*(_QWORD *)v26 + 76LL);
      if ( v66 < v23 )
      {
        v50 = v23;
      }
      v66 = v50;
    }
    else
    {
      v35 = *(_WORD **)(v26 + 24);
      if ( v35 && *v35 == 8 )
      {
        v47 = (struct tagMENU *)a1[2];
        if ( !v47 )
        {
          v47 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v47, v33) )
        {
          *(_DWORD *)(*(_QWORD *)v26 + 72LL) -= *((_DWORD *)GetDpiMetricsForDpi(WindowDpiLastNotify) + 4);
        }
      }
      if ( (**(_DWORD **)v26 & 0x60) != 0
        || (v36 = *(_DWORD *)(*(_QWORD *)v26 + 72LL),
            v37 = **a1,
            v38 = GetDpiMetricsForDpi(WindowDpiLastNotify),
            v39 = v63,
            v63 + v36 + *((_DWORD *)v38 + 4) > (unsigned int)(*(_DWORD *)(v37 + 64) + a5))
        && v24 )
      {
        v23 += v8;
        v39 = a5;
        v8 = *(_DWORD *)(*(_QWORD *)v26 + 76LL);
      }
      v18 = DCEx;
      *(_DWORD *)(*(_QWORD *)v26 + 68LL) = v23;
      *(_DWORD *)(*(_QWORD *)v26 + 64LL) = v39;
      v40 = *(_QWORD *)v26;
      v63 = *(_DWORD *)(*(_QWORD *)v26 + 72LL) + v39;
    }
    v41 = v64;
    if ( v64 < *(_DWORD *)(v40 + 72) )
    {
      v41 = *(_DWORD *)(v40 + 72);
    }
    v42 = *(_DWORD *)(v40 + 76);
    v64 = v41;
    if ( v8 != v42 )
    {
      if ( v8 < v42 )
      {
        v8 = *(_DWORD *)(v40 + 76);
      }
      if ( v65 )
      {
        goto LABEL_54;
      }
      v74 = v8;
LABEL_53:
      v66 = v8 + v23;
      goto LABEL_54;
    }
    if ( !v65 )
    {
      goto LABEL_53;
    }
LABEL_54:
    v43 = (__int64)a1[2];
    ++v24;
    if ( !v43 )
    {
      v43 = **a1;
    }
    v26 = MNGetpItemFromIndex(v43, v24);
    v22 = v67;
    if ( v24 >= *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      break;
    }
  }
  v44 = v72;
LABEL_58:
  if ( !v67 || v44 )
  {
LABEL_59:
    *(_DWORD *)(**a1 + 72) = 0;
    goto LABEL_60;
  }
  v54 = **a1;
  if ( *(int *)(*(_QWORD *)(v54 + 40) + 40LL) >= 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v54 + 40) + 40LL) & 0x4000000) == 0 )
    {
      *(_DWORD *)(**a1 + 72) += *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 2;
      goto LABEL_61;
    }
    v58 = **a1;
    if ( *(_DWORD *)(v58 + 72) <= (unsigned int)*(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) )
    {
      v59 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
    }
    else
    {
      v59 = *(_DWORD *)(**a1 + 72);
    }
    *(_DWORD *)(**a1 + 72) = v59;
    *(_DWORD *)(**a1 + 72) += 2;
LABEL_60:
    v44 = v72;
    goto LABEL_61;
  }
  *(_DWORD *)(v54 + 72) += 2;
LABEL_61:
  if ( *(_DWORD *)(**a1 + 72) )
  {
    *(_DWORD *)(**a1 + 72) += 2;
  }
  if ( v44 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      if ( (***(_DWORD ***)(**a1 + 88) & 0x4000) != 0 )
      {
        v60 = 0;
        for ( i = *(__int64 **)(**a1 + 88);
              v60 < *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL);
              *(_DWORD *)(v62 + 64) = *(_DWORD *)(**a1 + 64) - *(_DWORD *)(v62 + 72) - *(_DWORD *)(v62 + 64) )
        {
          ++v60;
          v62 = *i;
          i += 12;
        }
      }
    }
  }
  GreSelectFont(v18, v70[0]);
  _ReleaseDC((HWND)v18, v45);
  *(_DWORD *)(**a1 + 68) = v66 - a4;
  if ( a7 )
  {
    *a7 = v74;
  }
  return *(unsigned int *)(**a1 + 68);
}
