/*
 * XREFs of xxxMenuDraw
 * Callers:
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     xxxMenuBarDraw
 *     xxxMenuWindowProc
 *     xxxPaintMenuBar
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?CalcbfExtra@@YAIXZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DrawEdge
 *     GetDpiMetricsForWindow
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetViewportOrg
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     xxxDrawMenuItem
 *     xxxSendUAHInitMenuMessage
 *     xxxSendUAHMenuMessage
 */

void __fastcall xxxMenuDraw(Gre::Base *a1, struct tagMENU *a2, __int64 a3)
{
  char v3; // r14
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  int v9; // r12d
  int v10; // r15d
  __int64 v11; // rcx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  int TextAlign; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct tagITEM *v20; // r14
  unsigned int v21; // r15d
  unsigned int v22; // r13d
  int v23; // r12d
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rax
  bool v32; // r15
  int *v33; // r8
  int v34; // ecx
  __int64 v35; // rax
  int v36; // ecx
  int v37; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v39; // [rsp+30h] [rbp-49h] BYREF
  tagRECT v40; // [rsp+38h] [rbp-41h] BYREF
  int v41; // [rsp+48h] [rbp-31h]
  int v42; // [rsp+4Ch] [rbp-2Dh]
  tagRECT qrc; // [rsp+50h] [rbp-29h] BYREF
  struct tagTHREADINFO *v44; // [rsp+68h] [rbp-11h]
  __int64 v45; // [rsp+70h] [rbp-9h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v47[9]; // [rsp+88h] [rbp+Fh] BYREF
  int v48; // [rsp+E8h] [rbp+6Fh]
  int v49; // [rsp+F8h] [rbp+7Fh]

  v3 = 0;
  v40 = 0LL;
  v7 = PtiCurrent();
  v8 = *((_QWORD *)a2 + 5);
  v9 = 0;
  v44 = v7;
  v39 = 0LL;
  v48 = 0;
  v10 = *(_DWORD *)(v8 + 40) & 1;
  v41 = v10;
  if ( !IsInsideUserApiHook(v11, v8) || !a3 )
  {
    a3 = *((_QWORD *)a2 + 10);
  }
  GreGetDCPoint((__int64)a1, 4LL, (__int64)&v39);
  DpiMetricsForWindow = GetDpiMetricsForWindow(a3);
  v45 = GreSelectFont(a1, *((_QWORD *)DpiMetricsForWindow + 1));
  TextAlign = GreGetTextAlign((__int64)a1);
  v15 = (_QWORD *)*((_QWORD *)a2 + 11);
  v42 = TextAlign;
  if ( v15 )
  {
    v15 = (_QWORD *)*v15;
    if ( (*(_DWORD *)v15 & 0x2000) != 0 )
    {
      GreSetTextAlign((__int64)a1, TextAlign | 0x100);
    }
  }
  v49 = CalcbfExtra((__int64)v15, v14);
  v16 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v16, a3, (__int64 *)BugCheckParameter3);
  v18 = *((_QWORD *)a2 + 5);
  if ( *(_QWORD *)(v18 + 24) )
  {
    goto LABEL_7;
  }
  if ( IsInsideUserApiHook(v18, v17) && v10 )
  {
    v32 = 0;
    if ( a3 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&qrc, (__int64)a2);
      v3 = 1;
      if ( (unsigned int)xxxSendUAHInitMenuMessage(a3, (__int64)&qrc, (__int64)a1) )
      {
        v32 = 1;
      }
    }
    if ( (v3 & 1) != 0 )
    {
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&qrc.left, v19);
    }
    if ( v32 )
    {
      xxxSendUAHMenuMessage(a3, 145LL, a2, (__int64)a1);
LABEL_7:
      v9 = GreSetBkMode((__int64)a1, 1);
      v48 = v9;
      goto LABEL_8;
    }
    a3 = *((_QWORD *)a2 + 10);
    Win32HM_ExchangeThreadLock<1>(a3, (__int64)BugCheckParameter3);
  }
LABEL_8:
  if ( (*((_DWORD *)a2 + 31) & 3) != 0 )
  {
    v35 = MNGetpItemFromIndex((__int64)a2, *((_DWORD *)a2 + 29));
    v20 = (struct tagITEM *)v35;
    if ( v35 )
    {
      v36 = *(_DWORD *)(*(_QWORD *)v35 + 68LL);
    }
    else
    {
      v36 = 0;
    }
    GreSetViewportOrg((__int64)a1, v39, HIDWORD(v39) - v36);
    v21 = *((_DWORD *)a2 + 29);
  }
  else
  {
    v20 = (struct tagITEM *)*((_QWORD *)a2 + 11);
    v21 = 0;
  }
  v22 = 0;
  if ( v21 < *(_DWORD *)(*((_QWORD *)a2 + 5) + 44LL) )
  {
    v23 = v41;
    v19 = 1024LL;
    while ( 1 )
    {
      if ( !v20 )
      {
LABEL_25:
        v9 = v48;
        goto LABEL_26;
      }
      v24 = **(_DWORD **)v20;
      if ( (v24 & 0x20) != 0 && v23 )
      {
        if ( (v24 & 0x2000) != 0 && v21 )
        {
          v37 = *(_DWORD *)(*((_QWORD *)v20 - 12) + 64LL);
        }
        else
        {
          v37 = *(_DWORD *)(*(_QWORD *)v20 + 64LL);
        }
        v40.left = v37 - 3;
        v40.top = 0;
        v40.right = v37 - 1;
        v40.bottom = *((_DWORD *)a2 + 17);
        DrawEdge((HDC)a1, &v40, 2u, v49 | 5);
      }
      v25 = **(_DWORD **)v20;
      if ( (v25 & 0x800) == 0 || (v25 & 0x100) != 0 && *((_WORD *)v44 + 332) >= 0x400u )
      {
        break;
      }
      if ( (unsigned int)MNIsUAHMenu(a2, 1024LL) )
      {
        break;
      }
      v33 = *(int **)v20;
      v34 = *(_DWORD *)(*(_QWORD *)v20 + 64LL);
      qrc.top = (*(_DWORD *)(*(_QWORD *)v20 + 76LL) >> 1) - 1 + *(_DWORD *)(*(_QWORD *)v20 + 68LL);
      qrc.left = v34 + 1;
      qrc.right = v33[18] - 1 + v34;
      qrc.bottom = qrc.top + 2;
      DrawEdge((HDC)a1, &qrc, 2u, v49 | 0xA);
      MNDrawInsertionBar((__int64)a1, v20);
LABEL_23:
      if ( (*((_DWORD *)a2 + 31) & 3) != 0 )
      {
        v22 += *(_DWORD *)(*(_QWORD *)v20 + 76LL);
        if ( v22 > *((_DWORD *)a2 + 17) )
        {
          goto LABEL_25;
        }
      }
LABEL_24:
      v20 = (struct tagITEM *)MNGetpItemFromIndex((__int64)a2, ++v21);
      v19 = 1024LL;
      if ( v21 >= *(_DWORD *)(*((_QWORD *)a2 + 5) + 44LL) )
      {
        goto LABEL_25;
      }
    }
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v47, (__int64)a2);
    if ( a3 )
    {
      v26 = *(_QWORD *)(a3 + 40);
      v27 = *(_DWORD *)(v26 + 288) & 0xF;
      if ( v27 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v26 + 288) >> 8) & 0x1FF;
      }
      else
      {
        if ( (*(_DWORD *)(v26 + 232) & 0x400) == 0 )
        {
          if ( v27
            || (v31 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 488LL)) == 0
            || (*(_DWORD *)(**(_QWORD **)(v31 + 8) + 64LL) & 1) == 0 )
          {
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 456LL) + 272LL);
            goto LABEL_22;
          }
          goto LABEL_21;
        }
        WindowDpiLastNotify = GetWindowDpiLastNotify(a3);
      }
    }
    else
    {
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
      {
LABEL_21:
        WindowDpiLastNotify = 96;
        goto LABEL_22;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      WindowDpiLastNotify = *(unsigned __int16 *)(CurrentProcessWin32Process + 272);
    }
LABEL_22:
    xxxDrawMenuItem(a1, WindowDpiLastNotify, v47, (__int64)v20, 0, a3);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v47, v29);
    if ( !MNIspItemValid((__int64)a2, (__int64)v20) )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
LABEL_26:
  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
  if ( v9 )
  {
    GreSetBkMode((__int64)a1, v9);
  }
  GreSetViewportOrg((__int64)a1, v39, SHIDWORD(v39));
  GreSetTextAlign((__int64)a1, v42);
  GreSelectFont(a1, v45);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v30);
}
