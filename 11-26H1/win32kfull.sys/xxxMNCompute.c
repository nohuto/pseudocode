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
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rax
  unsigned __int16 WindowDpiLastNotify; // r15
  __int64 v17; // rcx
  __int64 v18; // rcx
  DWORD v19; // r8d
  HWND v20; // rcx
  Gre::Base *v21; // rdi
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // ebx
  unsigned int v26; // r13d
  unsigned int v27; // ebp
  __int64 *v28; // r14
  __int64 v29; // r14
  struct tagMENU *v30; // rcx
  int v31; // eax
  __int64 v32; // rdx
  BOOL v33; // eax
  int v34; // ebx
  __int64 *v35; // rcx
  __int64 v36; // rdx
  struct tagMENU *v37; // rcx
  _WORD *v38; // rax
  int v39; // ebx
  __int64 v40; // rdi
  struct tagDpiKMMetricsCacheNode *v41; // rax
  int v42; // r8d
  __int64 v43; // rcx
  int v44; // ebx
  unsigned int v45; // eax
  __int64 *v46; // rcx
  unsigned int v47; // ebx
  HDC v48; // rdx
  struct tagMENU *v50; // rcx
  int DpiDependentMetric; // eax
  int v52; // ebx
  unsigned int v53; // ebx
  int v54; // r8d
  __int64 *v55; // rcx
  int v56; // r10d
  __int64 v57; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v59; // rax
  __int64 *v60; // rcx
  __int64 v61; // rbx
  int v62; // edx
  unsigned int v63; // r10d
  __int64 *i; // r9
  __int64 v65; // r8
  int v66; // [rsp+40h] [rbp-98h]
  int v67; // [rsp+44h] [rbp-94h]
  int v68; // [rsp+48h] [rbp-90h]
  unsigned int v69; // [rsp+4Ch] [rbp-8Ch]
  int v70; // [rsp+50h] [rbp-88h]
  __int64 v71; // [rsp+58h] [rbp-80h] BYREF
  Gre::Base *DCEx; // [rsp+60h] [rbp-78h]
  __int64 v73[3]; // [rsp+70h] [rbp-68h] BYREF
  struct tagTHREADINFO *v74; // [rsp+88h] [rbp-50h]
  unsigned int v75; // [rsp+E0h] [rbp+8h]
  unsigned int v77; // [rsp+F0h] [rbp+18h]

  v8 = 0;
  v71 = 0LL;
  v77 = 0;
  v74 = PtiCurrent();
  if ( a3 )
  {
    v13 = *(_QWORD *)(a3 + 40);
    v14 = *(_DWORD *)(v13 + 288) & 0xF;
    if ( v14 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v13 + 288) >> 8) & 0x1FF;
    }
    else if ( _bittest((const signed __int32 *)(v13 + 232), 0xAu) )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify(a3);
    }
    else if ( !v14
           && (v15 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v15 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 456LL) + 272LL);
    }
  }
  else if ( (W32GetCurrentThreadDpiAwarenessContext(v12) & 0xF) != 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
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
    v59 = *a1;
    v73[1] = a2;
    v73[0] = *v59 + 80;
    HMAssignmentLock((__int64)v73, 0LL);
  }
  if ( a7 )
  {
    v77 = *a7;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  v18 = **a1;
  v68 = *(_DWORD *)(*(_QWORD *)(v18 + 40) + 40LL) & 1;
  if ( v68 )
  {
    v77 = 0;
  }
  else if ( a2 )
  {
    v18 = **a1;
    *(_DWORD *)(v18 + 64) = a6;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext(v18) & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext(2LL) & 0xF) == 3
    || a3
    && PtiCurrent()
    && *((_QWORD *)PtiCurrent() + 61)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL) & 0x4000000F) == 0x40000000 )
  {
    v19 = 65539;
    v20 = (HWND)a3;
  }
  else
  {
    v20 = 0LL;
    v19 = 3;
  }
  DCEx = (Gre::Base *)_GetDCEx(v20, 0LL, v19);
  v21 = DCEx;
  DpiMetricsForDpi = GetDpiMetricsForDpi(WindowDpiLastNotify);
  v73[0] = GreSelectFont(DCEx, *((_QWORD *)DpiMetricsForDpi + 1));
  v69 = 0;
  v67 = 0;
  v75 = 0;
  if ( IsInsideUserApiHook(v24, v23) && a2 )
  {
    xxxSendUAHInitMenuMessage(a2, (__int64)a1, (__int64)DCEx);
  }
  v25 = 0;
  v66 = a5;
  v26 = a4;
  v27 = 0;
  v70 = 0;
  *(_DWORD *)(**a1 + 72) = 0;
  v28 = a1[2];
  if ( !v28 )
  {
    v28 = (__int64 *)**a1;
  }
  if ( *(_DWORD *)(v28[5] + 44) )
  {
    v29 = v28[11];
  }
  else
  {
    v29 = 0LL;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    goto LABEL_59;
  }
  while ( v29 )
  {
    v30 = (struct tagMENU *)a1[2];
    if ( !v30 )
    {
      v30 = (struct tagMENU *)**a1;
    }
    v31 = MNIsOwnerDrawItem(v30, (struct tagITEM *)v29);
    v32 = *(_QWORD *)v29;
    if ( (**(_DWORD **)v29 & 0x800) == 0 || v31 && *((_WORD *)v74 + 332) >= 0x400u )
    {
      v33 = *(_QWORD *)(v32 + 96) && *(_QWORD *)(v29 + 24);
      v70 = v33 | v25;
      v34 = v68;
      xxxMNItemSize(a1, a2, WindowDpiLastNotify, v21, (struct tagITEM *)v29, v68, (unsigned int *)&v71);
      v35 = a1[2];
      if ( !v35 )
      {
        v35 = (__int64 *)**a1;
      }
      if ( !MNIspItemValid((__int64)v35, v29) )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)v29 + 72LL) = v71;
      if ( !v68 && (!*(_QWORD *)(*(_QWORD *)v29 + 96LL) || *(_QWORD *)(v29 + 24)) )
      {
        v37 = (struct tagMENU *)a1[2];
        if ( !v37 )
        {
          v37 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v37, v36) )
        {
          *(_DWORD *)(*(_QWORD *)v29 + 72LL) += 2 * *((_DWORD *)GetDpiMetricsForDpi(WindowDpiLastNotify) + 4);
        }
      }
    }
    else
    {
      *(_DWORD *)(v32 + 72) = 0;
      DpiDependentMetric = GetDpiDependentMetric(26, WindowDpiLastNotify);
      v34 = v68;
      v36 = (unsigned int)(DpiDependentMetric >> 31);
      LODWORD(v36) = DpiDependentMetric % 2;
      *(_DWORD *)(*(_QWORD *)v29 + 76LL) = DpiDependentMetric / 2;
    }
    if ( v77 && *(_DWORD *)(*(_QWORD *)v29 + 76LL) < v77 )
    {
      *(_DWORD *)(*(_QWORD *)v29 + 76LL) = v77;
    }
    if ( !v27 )
    {
      v8 = *(_DWORD *)(*(_QWORD *)v29 + 76LL);
    }
    if ( v34 )
    {
      v52 = **(_DWORD **)v29 & 0x60;
      if ( v52 || *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v27 + 1 )
      {
        v54 = v67;
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v27 + 1 && *(_DWORD *)(*(_QWORD *)v29 + 72LL) > v67 )
        {
          v54 = *(_DWORD *)(*(_QWORD *)v29 + 72LL);
        }
        xxxMNRecalcTabStrings(v21, (__int64)a1, v75, v27 + (v52 == 0), v54, v66);
        v55 = a1[2];
        if ( !v55 )
        {
          v55 = (__int64 *)**a1;
        }
        if ( !MNIspItemValid((__int64)v55, v29) )
        {
          break;
        }
        if ( v52 )
        {
          v26 = a4;
          v47 = v27;
          v66 = v56 + 4;
          v75 = v27;
          v67 = *(_DWORD *)(*(_QWORD *)v29 + 72LL);
          if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v27 + 1 )
          {
            xxxMNRecalcTabStrings(v21, (__int64)a1, v27, v27 + 1, *(_DWORD *)(*(_QWORD *)v29 + 72LL), v56 + 4);
            v60 = a1[2];
            if ( !v60 )
            {
              v60 = (__int64 *)**a1;
            }
            if ( !MNIspItemValid((__int64)v60, v29) )
            {
              goto LABEL_58;
            }
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v27 + 1 )
        {
          *(_DWORD *)(**a1 + 64) = v56;
        }
      }
      v53 = v69;
      *(_DWORD *)(*(_QWORD *)v29 + 64LL) = v66;
      *(_DWORD *)(*(_QWORD *)v29 + 68LL) = v26;
      v43 = *(_QWORD *)v29;
      v26 += *(_DWORD *)(*(_QWORD *)v29 + 76LL);
      if ( v69 < v26 )
      {
        v53 = v26;
      }
      v69 = v53;
    }
    else
    {
      v38 = *(_WORD **)(v29 + 24);
      if ( v38 && *v38 == 8 )
      {
        v50 = (struct tagMENU *)a1[2];
        if ( !v50 )
        {
          v50 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v50, v36) )
        {
          *(_DWORD *)(*(_QWORD *)v29 + 72LL) -= *((_DWORD *)GetDpiMetricsForDpi(WindowDpiLastNotify) + 4);
        }
      }
      if ( (**(_DWORD **)v29 & 0x60) != 0
        || (v39 = *(_DWORD *)(*(_QWORD *)v29 + 72LL),
            v40 = **a1,
            v41 = GetDpiMetricsForDpi(WindowDpiLastNotify),
            v42 = v66,
            v66 + v39 + *((_DWORD *)v41 + 4) > (unsigned int)(*(_DWORD *)(v40 + 64) + a5))
        && v27 )
      {
        v26 += v8;
        v42 = a5;
        v8 = *(_DWORD *)(*(_QWORD *)v29 + 76LL);
      }
      v21 = DCEx;
      *(_DWORD *)(*(_QWORD *)v29 + 68LL) = v26;
      *(_DWORD *)(*(_QWORD *)v29 + 64LL) = v42;
      v43 = *(_QWORD *)v29;
      v66 = *(_DWORD *)(*(_QWORD *)v29 + 72LL) + v42;
    }
    v44 = v67;
    if ( v67 < *(_DWORD *)(v43 + 72) )
    {
      v44 = *(_DWORD *)(v43 + 72);
    }
    v45 = *(_DWORD *)(v43 + 76);
    v67 = v44;
    if ( v8 != v45 )
    {
      if ( v8 < v45 )
      {
        v8 = *(_DWORD *)(v43 + 76);
      }
      if ( v68 )
      {
        goto LABEL_54;
      }
      v77 = v8;
LABEL_53:
      v69 = v8 + v26;
      goto LABEL_54;
    }
    if ( !v68 )
    {
      goto LABEL_53;
    }
LABEL_54:
    v46 = a1[2];
    ++v27;
    if ( !v46 )
    {
      v46 = (__int64 *)**a1;
    }
    v29 = MNGetpItemFromIndex((__int64)v46, v27);
    v25 = v70;
    if ( v27 >= *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      break;
    }
  }
  v47 = v75;
LABEL_58:
  if ( !v70 || v47 )
  {
LABEL_59:
    *(_DWORD *)(**a1 + 72) = 0;
    goto LABEL_60;
  }
  v57 = **a1;
  if ( *(int *)(*(_QWORD *)(v57 + 40) + 40LL) >= 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v57 + 40) + 40LL) & 0x4000000) == 0 )
    {
      *(_DWORD *)(**a1 + 72) += *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 2;
      goto LABEL_61;
    }
    v61 = **a1;
    if ( *(_DWORD *)(v61 + 72) <= (unsigned int)*(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) )
    {
      v62 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
    }
    else
    {
      v62 = *(_DWORD *)(**a1 + 72);
    }
    *(_DWORD *)(**a1 + 72) = v62;
    *(_DWORD *)(**a1 + 72) += 2;
LABEL_60:
    v47 = v75;
    goto LABEL_61;
  }
  *(_DWORD *)(v57 + 72) += 2;
LABEL_61:
  if ( *(_DWORD *)(**a1 + 72) )
  {
    *(_DWORD *)(**a1 + 72) += 2;
  }
  if ( v47 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      if ( (***(_DWORD ***)(**a1 + 88) & 0x4000) != 0 )
      {
        v63 = 0;
        for ( i = *(__int64 **)(**a1 + 88);
              v63 < *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL);
              *(_DWORD *)(v65 + 64) = *(_DWORD *)(**a1 + 64) - *(_DWORD *)(v65 + 72) - *(_DWORD *)(v65 + 64) )
        {
          ++v63;
          v65 = *i;
          i += 12;
        }
      }
    }
  }
  GreSelectFont(v21, v73[0]);
  _ReleaseDC((HWND)v21, v48);
  *(_DWORD *)(**a1 + 68) = v69 - a4;
  if ( a7 )
  {
    *a7 = v77;
  }
  return *(unsigned int *)(**a1 + 68);
}
