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
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // ebx
  unsigned int v27; // r13d
  unsigned int v28; // ebp
  __int64 *v29; // r14
  __int64 v30; // r14
  struct tagMENU *v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  BOOL v34; // eax
  int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  struct tagMENU *v40; // rcx
  _WORD *v41; // rax
  int v42; // ebx
  __int64 v43; // rdi
  struct tagDpiKMMetricsCacheNode *v44; // rax
  int v45; // r8d
  __int64 v46; // rcx
  int v47; // ebx
  unsigned int v48; // eax
  __int64 v49; // rcx
  unsigned int v50; // ebx
  HDC v51; // rdx
  struct tagMENU *v53; // rcx
  int DpiDependentMetric; // eax
  int v55; // ebx
  unsigned int v56; // ebx
  int v57; // r8d
  __int64 v58; // rcx
  int v59; // r10d
  __int64 v60; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rbx
  int v65; // edx
  unsigned int v66; // r10d
  __int64 *i; // r9
  __int64 v68; // r8
  int v69; // [rsp+40h] [rbp-98h]
  int v70; // [rsp+44h] [rbp-94h]
  int v71; // [rsp+48h] [rbp-90h]
  unsigned int v72; // [rsp+4Ch] [rbp-8Ch]
  int v73; // [rsp+50h] [rbp-88h]
  __int64 v74; // [rsp+58h] [rbp-80h] BYREF
  Gre::Base *DCEx; // [rsp+60h] [rbp-78h]
  __int64 v76[3]; // [rsp+70h] [rbp-68h] BYREF
  struct tagTHREADINFO *v77; // [rsp+88h] [rbp-50h]
  unsigned int v78; // [rsp+E0h] [rbp+8h]
  unsigned int v80; // [rsp+F0h] [rbp+18h]

  v8 = 0;
  v74 = 0LL;
  v80 = 0;
  v77 = PtiCurrent();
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
    v62 = *a1;
    v76[1] = a2;
    v76[0] = *v62 + 80;
    HMAssignmentLock((__int64)v76, 0LL);
  }
  if ( a7 )
  {
    v80 = *a7;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  v71 = *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1;
  if ( v71 )
  {
    v80 = 0;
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
  v76[0] = GreSelectFont(DCEx, *((_QWORD *)DpiMetricsForDpi + 1));
  v72 = 0;
  v70 = 0;
  v78 = 0;
  if ( IsInsideUserApiHook(v21, v20, v22, v23) && a2 )
  {
    xxxSendUAHInitMenuMessage(a2, (__int64)a1, (__int64)DCEx);
  }
  v26 = 0;
  v69 = a5;
  v27 = a4;
  v28 = 0;
  v73 = 0;
  *(_DWORD *)(**a1 + 72) = 0;
  v29 = a1[2];
  if ( !v29 )
  {
    v29 = (__int64 *)**a1;
  }
  if ( *(_DWORD *)(v29[5] + 44) )
  {
    v30 = v29[11];
  }
  else
  {
    v30 = 0LL;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    goto LABEL_59;
  }
  while ( v30 )
  {
    v31 = (struct tagMENU *)a1[2];
    if ( !v31 )
    {
      v31 = (struct tagMENU *)**a1;
    }
    v32 = MNIsOwnerDrawItem(v31, (struct tagITEM *)v30, v24, v25);
    v33 = *(_QWORD *)v30;
    if ( (**(_DWORD **)v30 & 0x800) == 0 || v32 && *((_WORD *)v77 + 332) >= 0x400u )
    {
      v34 = *(_QWORD *)(v33 + 96) && *(_QWORD *)(v30 + 24);
      v73 = v34 | v26;
      v35 = v71;
      xxxMNItemSize(a1, a2, WindowDpiLastNotify, v18, (struct tagITEM *)v30, v71, (unsigned int *)&v74);
      v36 = (__int64)a1[2];
      if ( !v36 )
      {
        v36 = **a1;
      }
      if ( !MNIspItemValid(v36, v30) )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)v30 + 72LL) = v74;
      if ( !v71 && (!*(_QWORD *)(*(_QWORD *)v30 + 96LL) || *(_QWORD *)(v30 + 24)) )
      {
        v40 = (struct tagMENU *)a1[2];
        if ( !v40 )
        {
          v40 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v40, v37, v38, v39) )
        {
          *(_DWORD *)(*(_QWORD *)v30 + 72LL) += 2 * *((_DWORD *)GetDpiMetricsForDpi(WindowDpiLastNotify) + 4);
        }
      }
    }
    else
    {
      *(_DWORD *)(v33 + 72) = 0;
      DpiDependentMetric = GetDpiDependentMetric(26, WindowDpiLastNotify);
      v35 = v71;
      v37 = (unsigned int)(DpiDependentMetric >> 31);
      LODWORD(v37) = DpiDependentMetric % 2;
      *(_DWORD *)(*(_QWORD *)v30 + 76LL) = DpiDependentMetric / 2;
    }
    if ( v80 && *(_DWORD *)(*(_QWORD *)v30 + 76LL) < v80 )
    {
      *(_DWORD *)(*(_QWORD *)v30 + 76LL) = v80;
    }
    if ( !v28 )
    {
      v8 = *(_DWORD *)(*(_QWORD *)v30 + 76LL);
    }
    if ( v35 )
    {
      v55 = **(_DWORD **)v30 & 0x60;
      if ( v55 || *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v28 + 1 )
      {
        v57 = v70;
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v28 + 1 && *(_DWORD *)(*(_QWORD *)v30 + 72LL) > v70 )
        {
          v57 = *(_DWORD *)(*(_QWORD *)v30 + 72LL);
        }
        xxxMNRecalcTabStrings(v18, (__int64)a1, v78, v28 + (v55 == 0), v57, v69);
        v58 = (__int64)a1[2];
        if ( !v58 )
        {
          v58 = **a1;
        }
        if ( !MNIspItemValid(v58, v30) )
        {
          break;
        }
        if ( v55 )
        {
          v27 = a4;
          v50 = v28;
          v69 = v59 + 4;
          v78 = v28;
          v70 = *(_DWORD *)(*(_QWORD *)v30 + 72LL);
          if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v28 + 1 )
          {
            xxxMNRecalcTabStrings(v18, (__int64)a1, v28, v28 + 1, *(_DWORD *)(*(_QWORD *)v30 + 72LL), v59 + 4);
            v63 = (__int64)a1[2];
            if ( !v63 )
            {
              v63 = **a1;
            }
            if ( !MNIspItemValid(v63, v30) )
            {
              goto LABEL_58;
            }
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v28 + 1 )
        {
          *(_DWORD *)(**a1 + 64) = v59;
        }
      }
      v56 = v72;
      *(_DWORD *)(*(_QWORD *)v30 + 64LL) = v69;
      *(_DWORD *)(*(_QWORD *)v30 + 68LL) = v27;
      v46 = *(_QWORD *)v30;
      v27 += *(_DWORD *)(*(_QWORD *)v30 + 76LL);
      if ( v72 < v27 )
      {
        v56 = v27;
      }
      v72 = v56;
    }
    else
    {
      v41 = *(_WORD **)(v30 + 24);
      if ( v41 && *v41 == 8 )
      {
        v53 = (struct tagMENU *)a1[2];
        if ( !v53 )
        {
          v53 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v53, v37, v38, v39) )
        {
          *(_DWORD *)(*(_QWORD *)v30 + 72LL) -= *((_DWORD *)GetDpiMetricsForDpi(WindowDpiLastNotify) + 4);
        }
      }
      if ( (**(_DWORD **)v30 & 0x60) != 0
        || (v42 = *(_DWORD *)(*(_QWORD *)v30 + 72LL),
            v43 = **a1,
            v44 = GetDpiMetricsForDpi(WindowDpiLastNotify),
            v45 = v69,
            v69 + v42 + *((_DWORD *)v44 + 4) > (unsigned int)(*(_DWORD *)(v43 + 64) + a5))
        && v28 )
      {
        v27 += v8;
        v45 = a5;
        v8 = *(_DWORD *)(*(_QWORD *)v30 + 76LL);
      }
      v18 = DCEx;
      *(_DWORD *)(*(_QWORD *)v30 + 68LL) = v27;
      *(_DWORD *)(*(_QWORD *)v30 + 64LL) = v45;
      v46 = *(_QWORD *)v30;
      v69 = *(_DWORD *)(*(_QWORD *)v30 + 72LL) + v45;
    }
    v47 = v70;
    if ( v70 < *(_DWORD *)(v46 + 72) )
    {
      v47 = *(_DWORD *)(v46 + 72);
    }
    v48 = *(_DWORD *)(v46 + 76);
    v70 = v47;
    if ( v8 != v48 )
    {
      if ( v8 < v48 )
      {
        v8 = *(_DWORD *)(v46 + 76);
      }
      if ( v71 )
      {
        goto LABEL_54;
      }
      v80 = v8;
LABEL_53:
      v72 = v8 + v27;
      goto LABEL_54;
    }
    if ( !v71 )
    {
      goto LABEL_53;
    }
LABEL_54:
    v49 = (__int64)a1[2];
    ++v28;
    if ( !v49 )
    {
      v49 = **a1;
    }
    v30 = MNGetpItemFromIndex(v49, v28);
    v26 = v73;
    if ( v28 >= *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      break;
    }
  }
  v50 = v78;
LABEL_58:
  if ( !v73 || v50 )
  {
LABEL_59:
    *(_DWORD *)(**a1 + 72) = 0;
    goto LABEL_60;
  }
  v60 = **a1;
  if ( *(int *)(*(_QWORD *)(v60 + 40) + 40LL) >= 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v60 + 40) + 40LL) & 0x4000000) == 0 )
    {
      *(_DWORD *)(**a1 + 72) += *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 2;
      goto LABEL_61;
    }
    v64 = **a1;
    if ( *(_DWORD *)(v64 + 72) <= (unsigned int)*(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) )
    {
      v65 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
    }
    else
    {
      v65 = *(_DWORD *)(**a1 + 72);
    }
    *(_DWORD *)(**a1 + 72) = v65;
    *(_DWORD *)(**a1 + 72) += 2;
LABEL_60:
    v50 = v78;
    goto LABEL_61;
  }
  *(_DWORD *)(v60 + 72) += 2;
LABEL_61:
  if ( *(_DWORD *)(**a1 + 72) )
  {
    *(_DWORD *)(**a1 + 72) += 2;
  }
  if ( v50 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      if ( (***(_DWORD ***)(**a1 + 88) & 0x4000) != 0 )
      {
        v66 = 0;
        for ( i = *(__int64 **)(**a1 + 88);
              v66 < *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL);
              *(_DWORD *)(v68 + 64) = *(_DWORD *)(**a1 + 64) - *(_DWORD *)(v68 + 72) - *(_DWORD *)(v68 + 64) )
        {
          ++v66;
          v68 = *i;
          i += 12;
        }
      }
    }
  }
  GreSelectFont(v18, v76[0]);
  _ReleaseDC((HWND)v18, v51);
  *(_DWORD *)(**a1 + 68) = v72 - a4;
  if ( a7 )
  {
    *a7 = v80;
  }
  return *(unsigned int *)(**a1 + 68);
}
