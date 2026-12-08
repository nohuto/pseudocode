/*
 * XREFs of LinkWindow
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetWindowGroupBand
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 * Callees:
 *     _GetDesktopWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildLink
 *     GetBandOrdinal
 *     GetLastTopMostWindow
 *     HWInsertAfter
 *     IsDesktopWindow
 *     IsMessageParentWindow
 *     IsPseudoPwnd
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TrackLayeredZorder
 */

void __fastcall LinkWindow(struct tagWND *a1, __int64 a2, __int64 a3)
{
  struct tagWND **LastTopMostWindow; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // r10d
  int v12; // ecx
  _DWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  struct tagWND *v18; // rax
  bool v19; // zf
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // r14d
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  void *v36; // rax
  __int64 v37; // rdx
  __int64 j; // r12
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rcx
  struct tagWND *v42; // rcx
  __int64 v43; // rax
  struct tagWND *v44; // r8
  struct tagWND **v45; // r8
  struct tagWND **v46; // rdi
  struct tagWND *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  struct tagWND *v50; // rcx
  __int64 v51; // rax
  struct tagWND *v52; // rax
  __int64 v53; // rcx
  struct tagWND *v54; // rcx
  __int64 v55; // rax
  struct tagWND *v56; // rax
  _DWORD *v57; // rcx
  int v58; // edx
  unsigned int i; // eax
  struct tagWND *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // r8
  __int64 v66; // rcx
  struct tagWND **v67; // r9
  int v68; // r14d
  __int64 v69; // rax
  __int64 v70; // rdi
  __int64 v71; // rbx
  __int64 v72; // rsi
  __int64 v73; // rdx
  __int64 v74; // rcx
  void *v75; // rax
  char *v76; // [rsp+30h] [rbp-10h] BYREF
  struct tagWND *v77; // [rsp+38h] [rbp-8h]

  LastTopMostWindow = (struct tagWND **)a2;
  v6 = 0;
  if ( *(struct tagWND **)(a3 + 112) == a1 )
  {
    return;
  }
  if ( !IsPseudoPwnd(a2) )
  {
    v60 = LastTopMostWindow[3];
    v61 = 0LL;
    if ( v60 )
    {
      v62 = *((_QWORD *)v60 + 1);
      if ( v62 )
      {
        v61 = *(_QWORD *)(v62 + 24);
      }
    }
    v63 = *((_QWORD *)a1 + 3);
    v64 = 0LL;
    if ( v63 )
    {
      v65 = *(_QWORD *)(v63 + 8);
      if ( v65 )
      {
        v64 = *(_QWORD *)(v65 + 24);
      }
    }
    if ( v61 != v64 )
    {
      if ( a3 == GetDesktopWindow((__int64)a1) )
      {
        LastTopMostWindow = (struct tagWND **)GetLastTopMostWindow(v66);
      }
      else
      {
        LastTopMostWindow = 0LL;
      }
    }
  }
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3126);
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3127);
  }
  v7 = *((_QWORD *)a1 + 5);
  if ( *(__int16 *)(v7 + 42) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3128);
    v7 = *((_QWORD *)a1 + 5);
  }
  v8 = *(_QWORD *)(a3 + 24);
  v9 = 0LL;
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 8);
    if ( v10 )
    {
      v9 = *(_QWORD *)(v10 + 24);
    }
  }
  if ( a3 == v9 )
  {
    v12 = *(_DWORD *)(v7 + 236);
    v11 = 1;
    v13 = dword_140362DA0;
    do
    {
      if ( *v13 == v12 )
      {
        break;
      }
      ++v6;
      ++v13;
    }
    while ( v6 < 0x12 );
  }
  else
  {
    v11 = 0;
  }
  if ( LastTopMostWindow )
  {
    if ( LastTopMostWindow == (struct tagWND **)1 )
    {
      LastTopMostWindow = *(struct tagWND ***)(a3 + 112);
      if ( LastTopMostWindow && (*((_BYTE *)LastTopMostWindow[5] + 20) & 0x20) == 0 )
      {
        while ( 1 )
        {
          v67 = (struct tagWND **)LastTopMostWindow[11];
          if ( !v67 )
          {
            break;
          }
          if ( v11 && (unsigned int)GetBandOrdinal(*((_DWORD *)v67[5] + 59)) < v6 )
          {
            goto LABEL_81;
          }
          if ( (*((_BYTE *)v67[5] + 20) & 0x20) != 0 )
          {
            break;
          }
          LastTopMostWindow = v67;
        }
        if ( !v11 )
        {
          goto LABEL_48;
        }
LABEL_81:
        if ( (unsigned int)GetBandOrdinal(*((_DWORD *)LastTopMostWindow[5] + 59)) >= v6 )
        {
          goto LABEL_48;
        }
      }
    }
    else
    {
      if ( !v11 )
      {
        goto LABEL_48;
      }
      if ( v6 <= (unsigned int)GetBandOrdinal(*((_DWORD *)LastTopMostWindow[5] + 59)) )
      {
        while ( 1 )
        {
          v44 = LastTopMostWindow[11];
          if ( !v44 || (unsigned int)GetBandOrdinal(*(_DWORD *)(*((_QWORD *)v44 + 5) + 236LL)) <= v6 )
          {
            break;
          }
          LastTopMostWindow = v45;
        }
        goto LABEL_48;
      }
      while ( 1 )
      {
        LastTopMostWindow = (struct tagWND **)LastTopMostWindow[12];
        if ( !LastTopMostWindow )
        {
          break;
        }
        if ( v6 <= (unsigned int)GetBandOrdinal(*((_DWORD *)LastTopMostWindow[5] + 59)) )
        {
          goto LABEL_48;
        }
      }
    }
  }
  v14 = *(_QWORD *)(a3 + 112);
  if ( v14 )
  {
    if ( !v11 )
    {
LABEL_40:
      v40 = *((_QWORD *)a1 + 6);
      v41 = *(_QWORD *)(v14 + 40);
      v76 = (char *)(v14 + 96);
      v77 = a1;
      *(_QWORD *)(v41 + 80) = v40;
      HMAssignmentLock((__int64)&v76, 0LL);
      v42 = *(struct tagWND **)(a3 + 112);
      if ( v42 )
      {
        v43 = *((_QWORD *)v42 + 6);
      }
      else
      {
        v43 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v43;
      v76 = (char *)a1 + 88;
      v77 = v42;
      HMAssignmentLock((__int64)&v76, 0LL);
      goto LABEL_19;
    }
    if ( (unsigned int)GetBandOrdinal(*(_DWORD *)(*(_QWORD *)(v14 + 40) + 236LL)) <= v6 )
    {
      LastTopMostWindow = 0LL;
      goto LABEL_40;
    }
    for ( LastTopMostWindow = (struct tagWND **)v14; ; LastTopMostWindow = (struct tagWND **)LastTopMostWindow[11] )
    {
      v56 = LastTopMostWindow[11];
      if ( !v56 )
      {
        break;
      }
      v57 = dword_140362DA0;
      v58 = *(_DWORD *)(*((_QWORD *)v56 + 5) + 236LL);
      for ( i = 0; i < 0x12; ++i )
      {
        if ( *v57 == v58 )
        {
          break;
        }
        ++v57;
      }
      if ( i <= v6 )
      {
        break;
      }
    }
LABEL_48:
    if ( *((char *)LastTopMostWindow[5] + 19) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3326);
    }
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3327);
    }
    v46 = LastTopMostWindow + 11;
    v47 = LastTopMostWindow[11];
    if ( v47 )
    {
      v48 = *((_QWORD *)v47 + 5);
      v49 = *((_QWORD *)a1 + 6);
      v76 = (char *)v47 + 96;
      v77 = a1;
      *(_QWORD *)(v48 + 80) = v49;
      HMAssignmentLock((__int64)&v76, 0LL);
      v50 = *v46;
      if ( *v46 )
      {
        v51 = *((_QWORD *)v50 + 6);
      }
      else
      {
        v51 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v51;
      v76 = (char *)a1 + 88;
      v77 = v50;
      HMAssignmentLock((__int64)&v76, 0LL);
    }
    v52 = LastTopMostWindow[6];
    v53 = *((_QWORD *)a1 + 5);
    v76 = (char *)a1 + 96;
    v77 = (struct tagWND *)LastTopMostWindow;
    *(_QWORD *)(v53 + 80) = v52;
    HMAssignmentLock((__int64)&v76, 0LL);
    v54 = LastTopMostWindow[5];
    v55 = *((_QWORD *)a1 + 6);
    v76 = (char *)(LastTopMostWindow + 11);
    *((_QWORD *)v54 + 9) = v55;
    goto LABEL_20;
  }
LABEL_19:
  v15 = *((_QWORD *)a1 + 6);
  v16 = *(_QWORD *)(a3 + 40);
  v76 = (char *)(a3 + 112);
  *(_QWORD *)(v16 + 56) = v15;
LABEL_20:
  v77 = a1;
  HMAssignmentLock((__int64)&v76, 0LL);
  *((_DWORD *)a1 + 95) |= 0x1000000u;
  v17 = 0;
  v18 = *(struct tagWND **)(a3 + 112);
  while ( v18 )
  {
    v19 = v18 == a1;
    v18 = (struct tagWND *)*((_QWORD *)v18 + 11);
    if ( v19 )
    {
      v17 = 1;
    }
  }
  v20 = *((_DWORD *)a1 + 95);
  v21 = v20 | 0x2000000;
  v22 = v20 & 0xFDFFFFFF;
  if ( !v17 )
  {
    v21 = v22;
  }
  *((_DWORD *)a1 + 95) = v21;
  if ( (v21 & 0x2000000) != 0 )
  {
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      LOBYTE(v23) = IsDesktopWindow((__int64)a1);
      if ( !v23 )
      {
        LOBYTE(v25) = IsMessageParentWindow(v24);
        if ( !v25 && a3 != *(_QWORD *)(W32GetUserSessionState(v27, v26) + 69832) )
        {
          DirtyVisRgnTrackers(a1, v28);
          v29 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
          v30 = HWInsertAfter((__int64)LastTopMostWindow);
          v31 = *(_QWORD *)a3;
          v32 = v30;
          v33 = *(_QWORD *)a1;
          v36 = (void *)ReferenceDwmApiPort(v35, v34);
          DwmAsyncChildLink(v36, v33, v31, v32, v29);
          for ( j = *((_QWORD *)a1 + 11); j; j = *(_QWORD *)(j + 88) )
          {
            v39 = *(_DWORD *)(j + 380);
            if ( (v39 & 0x2000000) == 0 )
            {
              *(_DWORD *)(j + 380) = v39 | 0x2000000;
              DirtyVisRgnTrackers((struct tagWND *)j, v37);
              v68 = *(_DWORD *)(*(_QWORD *)(j + 40) + 236LL);
              v69 = HWInsertAfter(*(_QWORD *)(j + 96));
              v70 = *(_QWORD *)a3;
              v71 = v69;
              v72 = *(_QWORD *)j;
              v75 = (void *)ReferenceDwmApiPort(v74, v73);
              DwmAsyncChildLink(v75, v72, v70, v71, v68);
            }
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
  {
    TrackLayeredZorder(a1);
  }
}
