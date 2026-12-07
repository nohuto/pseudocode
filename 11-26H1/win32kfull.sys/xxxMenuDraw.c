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
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  int TextAlign; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rcx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  struct tagITEM *v28; // r14
  unsigned int v29; // r15d
  unsigned int v30; // r13d
  int v31; // r12d
  int v32; // eax
  int v33; // ecx
  __int64 v34; // rdx
  int v35; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rax
  bool v40; // r15
  int *v41; // r8
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rax
  int v46; // ecx
  int v47; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v49; // [rsp+30h] [rbp-49h] BYREF
  tagRECT v50; // [rsp+38h] [rbp-41h] BYREF
  int v51; // [rsp+48h] [rbp-31h]
  int v52; // [rsp+4Ch] [rbp-2Dh]
  tagRECT qrc; // [rsp+50h] [rbp-29h] BYREF
  struct tagTHREADINFO *v54; // [rsp+68h] [rbp-11h]
  __int64 v55; // [rsp+70h] [rbp-9h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v57[9]; // [rsp+88h] [rbp+Fh] BYREF
  int v58; // [rsp+E8h] [rbp+6Fh]
  int v59; // [rsp+F8h] [rbp+7Fh]

  v3 = 0;
  v50 = 0LL;
  v7 = PtiCurrent();
  v8 = *((_QWORD *)a2 + 5);
  v9 = 0;
  v54 = v7;
  v49 = 0LL;
  v58 = 0;
  v10 = *(_DWORD *)(v8 + 40) & 1;
  v51 = v10;
  if ( !IsInsideUserApiHook(v11, v8, v12, v13) || !a3 )
  {
    a3 = *((_QWORD *)a2 + 10);
  }
  GreGetDCPoint((__int64)a1, 4LL, (__int64)&v49);
  DpiMetricsForWindow = GetDpiMetricsForWindow(a3);
  v55 = GreSelectFont(a1, *((_QWORD *)DpiMetricsForWindow + 1));
  TextAlign = GreGetTextAlign((__int64)a1);
  v19 = (_QWORD *)*((_QWORD *)a2 + 11);
  v52 = TextAlign;
  if ( v19 )
  {
    v19 = (_QWORD *)*v19;
    if ( (*(_DWORD *)v19 & 0x2000) != 0 )
    {
      GreSetTextAlign((__int64)a1, TextAlign | 0x100);
    }
  }
  v59 = CalcbfExtra((__int64)v19, v16, v17, v18);
  v20 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v20, a3, (__int64 *)BugCheckParameter3);
  v24 = *((_QWORD *)a2 + 5);
  if ( *(_QWORD *)(v24 + 24) )
  {
    goto LABEL_7;
  }
  if ( IsInsideUserApiHook(v24, v21, v22, v23) && v10 )
  {
    v40 = 0;
    if ( a3 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&qrc, (__int64)a2);
      v3 = 1;
      if ( (unsigned int)xxxSendUAHInitMenuMessage(a3, (__int64)&qrc, (__int64)a1) )
      {
        v40 = 1;
      }
    }
    if ( (v3 & 1) != 0 )
    {
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&qrc.left, v25);
    }
    if ( v40 )
    {
      xxxSendUAHMenuMessage(a3, 145LL, a2, (__int64)a1);
LABEL_7:
      v9 = GreSetBkMode((__int64)a1, 1);
      v58 = v9;
      goto LABEL_8;
    }
    a3 = *((_QWORD *)a2 + 10);
    Win32HM_ExchangeThreadLock<1>(a3, (__int64)BugCheckParameter3);
  }
LABEL_8:
  if ( (*((_DWORD *)a2 + 31) & 3) != 0 )
  {
    v45 = MNGetpItemFromIndex((__int64)a2, *((_DWORD *)a2 + 29));
    v28 = (struct tagITEM *)v45;
    if ( v45 )
    {
      v46 = *(_DWORD *)(*(_QWORD *)v45 + 68LL);
    }
    else
    {
      v46 = 0;
    }
    GreSetViewportOrg((__int64)a1, v49, HIDWORD(v49) - v46);
    v29 = *((_DWORD *)a2 + 29);
  }
  else
  {
    v28 = (struct tagITEM *)*((_QWORD *)a2 + 11);
    v29 = 0;
  }
  v30 = 0;
  if ( v29 < *(_DWORD *)(*((_QWORD *)a2 + 5) + 44LL) )
  {
    v31 = v51;
    v25 = 1024LL;
    while ( 1 )
    {
      if ( !v28 )
      {
LABEL_25:
        v9 = v58;
        goto LABEL_26;
      }
      v32 = **(_DWORD **)v28;
      if ( (v32 & 0x20) != 0 && v31 )
      {
        if ( (v32 & 0x2000) != 0 && v29 )
        {
          v47 = *(_DWORD *)(*((_QWORD *)v28 - 12) + 64LL);
        }
        else
        {
          v47 = *(_DWORD *)(*(_QWORD *)v28 + 64LL);
        }
        v50.left = v47 - 3;
        v50.top = 0;
        v50.right = v47 - 1;
        v50.bottom = *((_DWORD *)a2 + 17);
        DrawEdge((HDC)a1, &v50, 2u, v59 | 5);
      }
      v33 = **(_DWORD **)v28;
      if ( (v33 & 0x800) == 0 || (v33 & 0x100) != 0 && *((_WORD *)v54 + 332) >= 0x400u )
      {
        break;
      }
      if ( (unsigned int)MNIsUAHMenu(a2, 1024LL, v26, v27) )
      {
        break;
      }
      v41 = *(int **)v28;
      v42 = *(_DWORD *)(*(_QWORD *)v28 + 64LL);
      qrc.top = (*(_DWORD *)(*(_QWORD *)v28 + 76LL) >> 1) - 1 + *(_DWORD *)(*(_QWORD *)v28 + 68LL);
      qrc.left = v42 + 1;
      qrc.right = v41[18] - 1 + v42;
      qrc.bottom = qrc.top + 2;
      DrawEdge((HDC)a1, &qrc, 2u, v59 | 0xA);
      MNDrawInsertionBar((__int64)a1, v28, v43, v44);
LABEL_23:
      if ( (*((_DWORD *)a2 + 31) & 3) != 0 )
      {
        v30 += *(_DWORD *)(*(_QWORD *)v28 + 76LL);
        if ( v30 > *((_DWORD *)a2 + 17) )
        {
          goto LABEL_25;
        }
      }
LABEL_24:
      v28 = (struct tagITEM *)MNGetpItemFromIndex((__int64)a2, ++v29);
      v25 = 1024LL;
      if ( v29 >= *(_DWORD *)(*((_QWORD *)a2 + 5) + 44LL) )
      {
        goto LABEL_25;
      }
    }
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v57, (__int64)a2);
    if ( a3 )
    {
      v34 = *(_QWORD *)(a3 + 40);
      v35 = *(_DWORD *)(v34 + 288) & 0xF;
      if ( v35 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v34 + 288) >> 8) & 0x1FF;
      }
      else
      {
        if ( (*(_DWORD *)(v34 + 232) & 0x400) == 0 )
        {
          if ( v35
            || (v39 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 488LL)) == 0
            || (*(_DWORD *)(**(_QWORD **)(v39 + 8) + 64LL) & 1) == 0 )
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
    xxxDrawMenuItem(a1, WindowDpiLastNotify, v57, (__int64)v28, 0, a3);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v57, v37);
    if ( !MNIspItemValid((__int64)a2, (__int64)v28) )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
LABEL_26:
  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v25);
  if ( v9 )
  {
    GreSetBkMode((__int64)a1, v9);
  }
  GreSetViewportOrg((__int64)a1, v49, SHIDWORD(v49));
  GreSetTextAlign((__int64)a1, v52);
  GreSelectFont(a1, v55);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v38);
}
