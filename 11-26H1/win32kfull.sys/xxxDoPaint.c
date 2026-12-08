/*
 * XREFs of xxxDoPaint
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     DecPaintCount
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     ExchangeW32ThreadLock
 *     PopAndFreeW32ThreadLock
 *     SetOrClrWF
 */

__int64 __fastcall xxxDoPaint(struct tagWND *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rbx
  struct tagWND *v5; // rdi
  struct tagWND *v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  int v9; // r13d
  char v10; // cl
  int v11; // ebx
  int v12; // esi
  int v13; // r12d
  _DWORD *v14; // rax
  int v15; // r14d
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ebp
  int v19; // eax
  int v20; // r15d
  __int64 v21; // rax
  int v22; // ebx
  int v23; // r15d
  int v24; // r12d
  _DWORD *v25; // rax
  int v26; // esi
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // ebp
  int v30; // eax
  int v31; // r14d
  struct tagWND *v32; // rdx
  __int64 v33; // rax
  int v35; // ebx
  int v36; // esi
  int v37; // r12d
  _DWORD *v38; // rax
  int v39; // r14d
  int v40; // ecx
  __int64 v41; // rdx
  int v42; // ebp
  int v43; // eax
  int v44; // r15d
  int v45; // esi
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  void *v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  void *v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rax
  struct tagTHREADINFO *v56; // rax
  __int64 v57; // rdx
  _QWORD *v58; // rsi
  __int64 v59; // rax
  int v60; // esi
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  void *v64; // rax
  _QWORD v65[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v66; // [rsp+30h] [rbp-38h]

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 520), 0, 0) & 4) != 0 )
  {
    v54 = *(_QWORD *)(v4 + 648);
    if ( !v54 )
    {
      return 0LL;
    }
    v5 = *(struct tagWND **)(*(_QWORD *)(v54 + 24) + 8LL);
    v55 = *((_QWORD *)v5 + 5);
    if ( !*(_QWORD *)(v55 + 136) && (*(_BYTE *)(v55 + 17) & 0x10) == 0 )
    {
      v5 = 0LL;
      v56 = PtiCurrent();
      v65[0] = *((_QWORD *)v56 + 47);
      *((_QWORD *)v56 + 47) = v65;
      v58 = *(_QWORD **)(v54 + 16);
      v59 = UserDereferenceObject;
      v65[1] = 0LL;
      v66 = UserDereferenceObject;
      if ( v58 )
      {
        do
        {
          ObfReferenceObject(v58);
          ExchangeW32ThreadLock((__int64)v58, (__int64)v65);
          v5 = xxxInternalDoPaint(*(struct tagWND **)(v58[1] + 24LL), (struct tagTHREADINFO *)v4);
          if ( v5 )
          {
            break;
          }
          v58 = (_QWORD *)v58[4];
        }
        while ( v58 );
        v59 = v66;
      }
      if ( v59 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v65, v57);
        v66 = -1LL;
      }
    }
  }
  else
  {
    v5 = xxxInternalDoPaint(
           *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v4 + 488) + 8LL) + 24LL),
           (struct tagTHREADINFO *)v4);
  }
  if ( !v5 )
  {
    return 0LL;
  }
  if ( a1 && a1 != v5 )
  {
    v6 = v5;
    while ( v6 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0xC0) == 0x40 )
    {
      v6 = (struct tagWND *)*((_QWORD *)v6 + 13);
      if ( a1 == v6 )
      {
        v7 = 1;
        goto LABEL_13;
      }
    }
    v7 = 0;
LABEL_13:
    if ( !v7 )
    {
      return 0LL;
    }
  }
  v8 = *((_QWORD *)v5 + 5);
  v9 = -16;
  v10 = *(_BYTE *)(v8 + 17);
  if ( (v10 & 0x10) == 0 )
  {
    goto LABEL_15;
  }
  v35 = *(_DWORD *)(v8 + 28);
  v36 = *(_DWORD *)(v8 + 24);
  v37 = *(_DWORD *)(v8 + 232);
  *(_BYTE *)(v8 + 17) = v10 & 0xEF;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v5) )
  {
    v38 = (_DWORD *)*((_QWORD *)v5 + 5);
    v39 = v38[7];
    v40 = v38[6];
    v41 = (unsigned int)v38[58];
    v42 = v36 ^ v40;
    v43 = v37 ^ v38[58];
    v44 = v35 ^ v39;
    if ( v35 == v39 )
    {
      if ( v42 )
      {
        goto LABEL_66;
      }
      if ( !v43 )
      {
        goto LABEL_33;
      }
    }
    if ( (v44 & 0xB9CF0000) != 0 )
    {
      v60 = -16;
      goto LABEL_63;
    }
LABEL_66:
    if ( (v42 & 0x4E27A9) != 0 )
    {
      v60 = -20;
      v39 = v40;
    }
    else
    {
      if ( (v43 & 0x372C0) == 0 )
      {
        goto LABEL_64;
      }
      v60 = -268435456;
      v39 = v41;
    }
LABEL_63:
    DirtyVisRgnTrackers(v5, v41);
    v61 = *(_QWORD *)v5;
    v64 = (void *)ReferenceDwmApiPort(v63, v62);
    DwmAsyncChildStyleChange(v64, v61, v60, v39);
LABEL_64:
    if ( (v44 & 0x1C40000) != 0 || (v42 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges(v5, 1LL);
    }
  }
LABEL_33:
  v8 = *((_QWORD *)v5 + 5);
  if ( !*(_QWORD *)(v8 + 136) )
  {
    DecPaintCount((__int64)v5);
    v8 = *((_QWORD *)v5 + 5);
  }
LABEL_15:
  v11 = *(_DWORD *)(v8 + 28);
  v12 = *(_DWORD *)(v8 + 24);
  v13 = *(_DWORD *)(v8 + 232);
  *(_BYTE *)(v8 + 20) &= ~4u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)v5) )
  {
    goto LABEL_19;
  }
  v14 = (_DWORD *)*((_QWORD *)v5 + 5);
  v15 = v14[7];
  v16 = v14[6];
  v17 = (unsigned int)v14[58];
  v18 = v12 ^ v16;
  v19 = v13 ^ v14[58];
  v20 = v11 ^ v15;
  if ( v11 == v15 )
  {
    if ( v18 )
    {
      goto LABEL_41;
    }
    if ( !v19 )
    {
      goto LABEL_19;
    }
  }
  if ( (v20 & 0xB9CF0000) != 0 )
  {
    v45 = -16;
    goto LABEL_38;
  }
LABEL_41:
  if ( (v18 & 0x4E27A9) != 0 )
  {
    v45 = -20;
    v15 = v16;
  }
  else
  {
    if ( (v19 & 0x372C0) == 0 )
    {
      goto LABEL_39;
    }
    v45 = -268435456;
    v15 = v17;
  }
LABEL_38:
  DirtyVisRgnTrackers(v5, v17);
  v46 = *(_QWORD *)v5;
  v49 = (void *)ReferenceDwmApiPort(v48, v47);
  DwmAsyncChildStyleChange(v49, v46, v45, v15);
LABEL_39:
  if ( (v20 & 0x1C40000) != 0 || (v18 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(v5, 1LL);
  }
LABEL_19:
  v21 = *((_QWORD *)v5 + 5);
  v22 = *(_DWORD *)(v21 + 28);
  v23 = *(_DWORD *)(v21 + 24);
  v24 = *(_DWORD *)(v21 + 232);
  *(_BYTE *)(v21 + 17) &= ~0x20u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)v5) )
  {
    goto LABEL_23;
  }
  v25 = (_DWORD *)*((_QWORD *)v5 + 5);
  v26 = v25[7];
  v27 = v25[6];
  v28 = (unsigned int)v25[58];
  v29 = v23 ^ v27;
  v30 = v24 ^ v25[58];
  v31 = v22 ^ v26;
  if ( v22 != v26 )
  {
    goto LABEL_44;
  }
  if ( !v29 )
  {
    if ( !v30 )
    {
      goto LABEL_23;
    }
LABEL_44:
    if ( (v31 & 0xB9CF0000) != 0 )
    {
      goto LABEL_45;
    }
  }
  if ( (v29 & 0x4E27A9) != 0 )
  {
    v9 = -20;
    v26 = v27;
  }
  else
  {
    if ( (v30 & 0x372C0) == 0 )
    {
      goto LABEL_46;
    }
    v9 = -268435456;
    v26 = v28;
  }
LABEL_45:
  DirtyVisRgnTrackers(v5, v28);
  v50 = *(_QWORD *)v5;
  v53 = (void *)ReferenceDwmApiPort(v52, v51);
  DwmAsyncChildStyleChange(v53, v50, v9, v26);
LABEL_46:
  if ( (v31 & 0x1C40000) != 0 || (v29 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(v5, 1LL);
  }
LABEL_23:
  v32 = v5;
  while ( v32 && (*(_WORD *)(*((_QWORD *)v32 + 5) + 42LL) & 0x2FFF) != 0x29D )
  {
    v32 = (struct tagWND *)*((_QWORD *)v32 + 13);
    if ( (*(_BYTE *)(*((_QWORD *)v32 + 5) + 31LL) & 2) == 0 )
    {
      SetOrClrWF(1, v5, 0x401u, 1);
      break;
    }
  }
  *(_QWORD *)a2 = *(_QWORD *)v5;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)(a2 + 32) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v33 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)v5 + 5) + 288LL));
  *(_DWORD *)(a2 + 8) = 15;
  *(_QWORD *)(a2 + 36) = v33;
  EtwTraceRetrievePseudoMessage(0LL, a2, 1LL);
  return 1LL;
}
