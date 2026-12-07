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
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // r14d
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v34; // rbx
  __int64 v35; // rsi
  __int64 v36; // rdx
  __int64 v37; // rcx
  void *v38; // rax
  __int64 v39; // rdx
  __int64 j; // r12
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  struct tagWND *v44; // rcx
  __int64 v45; // rax
  struct tagWND *v46; // r8
  struct tagWND **v47; // r8
  struct tagWND **v48; // rdi
  struct tagWND *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  struct tagWND *v52; // rcx
  __int64 v53; // rax
  struct tagWND *v54; // rax
  __int64 v55; // rcx
  struct tagWND *v56; // rcx
  __int64 v57; // rax
  struct tagWND *v58; // rax
  _DWORD *v59; // rcx
  int v60; // edx
  unsigned int i; // eax
  struct tagWND *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // r8
  __int64 v68; // rcx
  struct tagWND **v69; // r9
  int v70; // r14d
  __int64 v71; // rax
  __int64 v72; // rdi
  __int64 v73; // rbx
  __int64 v74; // rsi
  __int64 v75; // rdx
  __int64 v76; // rcx
  void *v77; // rax
  char *v78; // [rsp+30h] [rbp-10h] BYREF
  struct tagWND *v79; // [rsp+38h] [rbp-8h]

  LastTopMostWindow = (struct tagWND **)a2;
  v6 = 0;
  if ( *(struct tagWND **)(a3 + 112) == a1 )
  {
    return;
  }
  if ( !IsPseudoPwnd(a2) )
  {
    v62 = LastTopMostWindow[3];
    v63 = 0LL;
    if ( v62 )
    {
      v64 = *((_QWORD *)v62 + 1);
      if ( v64 )
      {
        v63 = *(_QWORD *)(v64 + 24);
      }
    }
    v65 = *((_QWORD *)a1 + 3);
    v66 = 0LL;
    if ( v65 )
    {
      v67 = *(_QWORD *)(v65 + 8);
      if ( v67 )
      {
        v66 = *(_QWORD *)(v67 + 24);
      }
    }
    if ( v63 != v66 )
    {
      if ( a3 == GetDesktopWindow((__int64)a1) )
      {
        LastTopMostWindow = (struct tagWND **)GetLastTopMostWindow(v68);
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
    v13 = &unk_140362DA0;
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
          v69 = (struct tagWND **)LastTopMostWindow[11];
          if ( !v69 )
          {
            break;
          }
          if ( v11 && (unsigned int)GetBandOrdinal(*((_DWORD *)v69[5] + 59)) < v6 )
          {
            goto LABEL_81;
          }
          if ( (*((_BYTE *)v69[5] + 20) & 0x20) != 0 )
          {
            break;
          }
          LastTopMostWindow = v69;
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
          v46 = LastTopMostWindow[11];
          if ( !v46 || (unsigned int)GetBandOrdinal(*(_DWORD *)(*((_QWORD *)v46 + 5) + 236LL)) <= v6 )
          {
            break;
          }
          LastTopMostWindow = v47;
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
      v42 = *((_QWORD *)a1 + 6);
      v43 = *(_QWORD *)(v14 + 40);
      v78 = (char *)(v14 + 96);
      v79 = a1;
      *(_QWORD *)(v43 + 80) = v42;
      HMAssignmentLock((__int64)&v78, 0LL);
      v44 = *(struct tagWND **)(a3 + 112);
      if ( v44 )
      {
        v45 = *((_QWORD *)v44 + 6);
      }
      else
      {
        v45 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v45;
      v78 = (char *)a1 + 88;
      v79 = v44;
      HMAssignmentLock((__int64)&v78, 0LL);
      goto LABEL_19;
    }
    if ( (unsigned int)GetBandOrdinal(*(_DWORD *)(*(_QWORD *)(v14 + 40) + 236LL)) <= v6 )
    {
      LastTopMostWindow = 0LL;
      goto LABEL_40;
    }
    for ( LastTopMostWindow = (struct tagWND **)v14; ; LastTopMostWindow = (struct tagWND **)LastTopMostWindow[11] )
    {
      v58 = LastTopMostWindow[11];
      if ( !v58 )
      {
        break;
      }
      v59 = &unk_140362DA0;
      v60 = *(_DWORD *)(*((_QWORD *)v58 + 5) + 236LL);
      for ( i = 0; i < 0x12; ++i )
      {
        if ( *v59 == v60 )
        {
          break;
        }
        ++v59;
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
    v48 = LastTopMostWindow + 11;
    v49 = LastTopMostWindow[11];
    if ( v49 )
    {
      v50 = *((_QWORD *)v49 + 5);
      v51 = *((_QWORD *)a1 + 6);
      v78 = (char *)v49 + 96;
      v79 = a1;
      *(_QWORD *)(v50 + 80) = v51;
      HMAssignmentLock((__int64)&v78, 0LL);
      v52 = *v48;
      if ( *v48 )
      {
        v53 = *((_QWORD *)v52 + 6);
      }
      else
      {
        v53 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v53;
      v78 = (char *)a1 + 88;
      v79 = v52;
      HMAssignmentLock((__int64)&v78, 0LL);
    }
    v54 = LastTopMostWindow[6];
    v55 = *((_QWORD *)a1 + 5);
    v78 = (char *)a1 + 96;
    v79 = (struct tagWND *)LastTopMostWindow;
    *(_QWORD *)(v55 + 80) = v54;
    HMAssignmentLock((__int64)&v78, 0LL);
    v56 = LastTopMostWindow[5];
    v57 = *((_QWORD *)a1 + 6);
    v78 = (char *)(LastTopMostWindow + 11);
    *((_QWORD *)v56 + 9) = v57;
    goto LABEL_20;
  }
LABEL_19:
  v15 = *((_QWORD *)a1 + 6);
  v16 = *(_QWORD *)(a3 + 40);
  v78 = (char *)(a3 + 112);
  *(_QWORD *)(v16 + 56) = v15;
LABEL_20:
  v79 = a1;
  HMAssignmentLock((__int64)&v78, 0LL);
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
        if ( !v25 && a3 != *(_QWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 69832) )
        {
          DirtyVisRgnTrackers(a1, v30);
          v31 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
          v32 = HWInsertAfter((__int64)LastTopMostWindow);
          v33 = *(_QWORD *)a3;
          v34 = v32;
          v35 = *(_QWORD *)a1;
          v38 = (void *)ReferenceDwmApiPort(v37, v36);
          DwmAsyncChildLink(v38, v35, v33, v34, v31);
          for ( j = *((_QWORD *)a1 + 11); j; j = *(_QWORD *)(j + 88) )
          {
            v41 = *(_DWORD *)(j + 380);
            if ( (v41 & 0x2000000) == 0 )
            {
              *(_DWORD *)(j + 380) = v41 | 0x2000000;
              DirtyVisRgnTrackers((struct tagWND *)j, v39);
              v70 = *(_DWORD *)(*(_QWORD *)(j + 40) + 236LL);
              v71 = HWInsertAfter(*(_QWORD *)(j + 96));
              v72 = *(_QWORD *)a3;
              v73 = v71;
              v74 = *(_QWORD *)j;
              v77 = (void *)ReferenceDwmApiPort(v76, v75);
              DwmAsyncChildLink(v77, v74, v72, v73, v70);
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
