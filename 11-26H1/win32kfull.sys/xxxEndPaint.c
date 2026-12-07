/*
 * XREFs of xxxEndPaint
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     NtUserBeginPaint
 *     NtUserEndPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     InternalInvalidate3
 *     SetOrClrWF
 *     zzzInternalShowCaret
 */

__int64 __fastcall xxxEndPaint(struct tagWND *a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  int v8; // ebx
  int v9; // esi
  int v10; // r13d
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r14d
  _DWORD *v14; // rax
  int v15; // r15d
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ebp
  int v19; // eax
  int v20; // r12d
  __int64 v21; // rax
  int v22; // ebx
  int v23; // r12d
  int v24; // r13d
  __int64 v25; // r8
  __int64 v26; // r9
  _DWORD *v27; // rax
  int v28; // esi
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // ebp
  int v32; // eax
  int v33; // r15d
  int v35; // esi
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  void *v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  void *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  unsigned int v48; // ebx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 UserSessionState; // rax
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9

  ReleaseCacheDC(*a2, 1LL);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 2) != 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 44232) )
    {
      v48 = *(_DWORD *)(W32GetUserSessionState(v45, v44, v46, v47) + 64540);
      UserSessionState = W32GetUserSessionState(v50, v49, v51, v52);
      InternalInvalidate3(a1, *(_QWORD *)(UserSessionState + 44232), v48, v54);
      v59 = W32GetUserSessionState(v56, v55, v57, v58);
      if ( (*(_DWORD *)(v59 + 44404))-- == 1 )
      {
        v65 = W32GetUserSessionState(v61, v60, v62, v63);
        GreDeleteObject(*(_QWORD *)(v65 + 44232));
        *(_QWORD *)(W32GetUserSessionState(v67, v66, v68, v69) + 44232) = 0LL;
        *(_DWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 64540) = 0;
      }
    }
    SetOrClrWF(0, a1, 0x402u, 1);
  }
  v7 = *((_QWORD *)a1 + 5);
  v8 = *(_DWORD *)(v7 + 28);
  v9 = *(_DWORD *)(v7 + 24);
  v10 = *(_DWORD *)(v7 + 232);
  *(_BYTE *)(v7 + 20) &= ~1u;
  v13 = -16;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v14 = (_DWORD *)*((_QWORD *)a1 + 5);
    v15 = v14[7];
    v16 = v14[6];
    v17 = (unsigned int)v14[58];
    v18 = v9 ^ v16;
    v19 = v10 ^ v14[58];
    v20 = v8 ^ v15;
    if ( v8 == v15 )
    {
      if ( v18 )
      {
        goto LABEL_18;
      }
      if ( !v19 )
      {
        goto LABEL_6;
      }
    }
    if ( (v20 & 0xB9CF0000) != 0 )
    {
      v35 = -16;
      goto LABEL_15;
    }
LABEL_18:
    if ( (v18 & 0x4E27A9) != 0 )
    {
      v35 = -20;
      v15 = v16;
    }
    else
    {
      if ( (v19 & 0x372C0) == 0 )
      {
        goto LABEL_16;
      }
      v35 = -268435456;
      v15 = v17;
    }
LABEL_15:
    DirtyVisRgnTrackers(a1, v17);
    v36 = *(_QWORD *)a1;
    v39 = (void *)ReferenceDwmApiPort(v38, v37);
    DwmAsyncChildStyleChange(v39, v36, v35, v15);
LABEL_16:
    if ( (v20 & 0x1C40000) != 0 || (v18 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges(a1, 1LL, v11, v12);
    }
  }
LABEL_6:
  v21 = *((_QWORD *)a1 + 5);
  v22 = *(_DWORD *)(v21 + 28);
  v23 = *(_DWORD *)(v21 + 24);
  v24 = *(_DWORD *)(v21 + 232);
  *(_BYTE *)(v21 + 20) &= ~4u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_10;
  }
  v27 = (_DWORD *)*((_QWORD *)a1 + 5);
  v28 = v27[7];
  v29 = v27[6];
  v30 = (unsigned int)v27[58];
  v31 = v23 ^ v29;
  v32 = v24 ^ v27[58];
  v33 = v22 ^ v28;
  if ( v22 != v28 )
  {
    goto LABEL_21;
  }
  if ( !v31 )
  {
    if ( !v32 )
    {
      goto LABEL_10;
    }
LABEL_21:
    if ( (v33 & 0xB9CF0000) != 0 )
    {
      goto LABEL_22;
    }
  }
  if ( (v31 & 0x4E27A9) != 0 )
  {
    v13 = -20;
    v28 = v29;
  }
  else
  {
    if ( (v32 & 0x372C0) == 0 )
    {
      goto LABEL_23;
    }
    v13 = -268435456;
    v28 = v30;
  }
LABEL_22:
  DirtyVisRgnTrackers(a1, v30);
  v40 = *(_QWORD *)a1;
  v43 = (void *)ReferenceDwmApiPort(v42, v41);
  DwmAsyncChildStyleChange(v43, v40, v13, v28);
LABEL_23:
  if ( (v33 & 0x1C40000) != 0 || (v31 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1LL, v25, v26);
  }
LABEL_10:
  if ( a1 == *(struct tagWND **)(*((_QWORD *)PtiCurrent() + 58) + 464LL) )
  {
    zzzInternalShowCaret();
  }
  return 1LL;
}
