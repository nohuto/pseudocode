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
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *v16; // rax
  int v17; // r14d
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // ebp
  int v21; // eax
  int v22; // r15d
  __int64 v23; // rax
  int v24; // ebx
  int v25; // r15d
  int v26; // r12d
  __int64 v27; // r8
  __int64 v28; // r9
  _DWORD *v29; // rax
  int v30; // esi
  int v31; // ecx
  __int64 v32; // rdx
  int v33; // ebp
  int v34; // eax
  int v35; // r14d
  struct tagWND *v36; // rdx
  __int64 v37; // rax
  int v39; // ebx
  int v40; // esi
  int v41; // r12d
  __int64 v42; // r8
  __int64 v43; // r9
  _DWORD *v44; // rax
  int v45; // r14d
  int v46; // ecx
  __int64 v47; // rdx
  int v48; // ebp
  int v49; // eax
  int v50; // r15d
  int v51; // esi
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  void *v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  void *v59; // rax
  __int64 v60; // rsi
  __int64 v61; // rax
  struct tagTHREADINFO *v62; // rax
  __int64 v63; // rdx
  _QWORD *v64; // rsi
  __int64 v65; // rax
  int v66; // esi
  __int64 v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  void *v70; // rax
  _QWORD v71[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v72; // [rsp+30h] [rbp-38h]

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
    v60 = *(_QWORD *)(v4 + 648);
    if ( !v60 )
    {
      return 0LL;
    }
    v5 = *(struct tagWND **)(*(_QWORD *)(v60 + 24) + 8LL);
    v61 = *((_QWORD *)v5 + 5);
    if ( !*(_QWORD *)(v61 + 136) && (*(_BYTE *)(v61 + 17) & 0x10) == 0 )
    {
      v5 = 0LL;
      v62 = PtiCurrent();
      v71[0] = *((_QWORD *)v62 + 47);
      *((_QWORD *)v62 + 47) = v71;
      v64 = *(_QWORD **)(v60 + 16);
      v65 = UserDereferenceObject;
      v71[1] = 0LL;
      v72 = UserDereferenceObject;
      if ( v64 )
      {
        do
        {
          ObfReferenceObject(v64);
          ExchangeW32ThreadLock((__int64)v64, (__int64)v71);
          v5 = xxxInternalDoPaint(*(struct tagWND **)(v64[1] + 24LL), (struct tagTHREADINFO *)v4);
          if ( v5 )
          {
            break;
          }
          v64 = (_QWORD *)v64[4];
        }
        while ( v64 );
        v65 = v72;
      }
      if ( v65 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v71, v63);
        v72 = -1LL;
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
  v39 = *(_DWORD *)(v8 + 28);
  v40 = *(_DWORD *)(v8 + 24);
  v41 = *(_DWORD *)(v8 + 232);
  *(_BYTE *)(v8 + 17) = v10 & 0xEF;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v5) )
  {
    v44 = (_DWORD *)*((_QWORD *)v5 + 5);
    v45 = v44[7];
    v46 = v44[6];
    v47 = (unsigned int)v44[58];
    v48 = v40 ^ v46;
    v49 = v41 ^ v44[58];
    v50 = v39 ^ v45;
    if ( v39 == v45 )
    {
      if ( v48 )
      {
        goto LABEL_66;
      }
      if ( !v49 )
      {
        goto LABEL_33;
      }
    }
    if ( (v50 & 0xB9CF0000) != 0 )
    {
      v66 = -16;
      goto LABEL_63;
    }
LABEL_66:
    if ( (v48 & 0x4E27A9) != 0 )
    {
      v66 = -20;
      v45 = v46;
    }
    else
    {
      if ( (v49 & 0x372C0) == 0 )
      {
        goto LABEL_64;
      }
      v66 = -268435456;
      v45 = v47;
    }
LABEL_63:
    DirtyVisRgnTrackers(v5, v47);
    v67 = *(_QWORD *)v5;
    v70 = (void *)ReferenceDwmApiPort(v69, v68);
    DwmAsyncChildStyleChange(v70, v67, v66, v45);
LABEL_64:
    if ( (v50 & 0x1C40000) != 0 || (v48 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges(v5, 1LL, v42, v43);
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
  v16 = (_DWORD *)*((_QWORD *)v5 + 5);
  v17 = v16[7];
  v18 = v16[6];
  v19 = (unsigned int)v16[58];
  v20 = v12 ^ v18;
  v21 = v13 ^ v16[58];
  v22 = v11 ^ v17;
  if ( v11 == v17 )
  {
    if ( v20 )
    {
      goto LABEL_41;
    }
    if ( !v21 )
    {
      goto LABEL_19;
    }
  }
  if ( (v22 & 0xB9CF0000) != 0 )
  {
    v51 = -16;
    goto LABEL_38;
  }
LABEL_41:
  if ( (v20 & 0x4E27A9) != 0 )
  {
    v51 = -20;
    v17 = v18;
  }
  else
  {
    if ( (v21 & 0x372C0) == 0 )
    {
      goto LABEL_39;
    }
    v51 = -268435456;
    v17 = v19;
  }
LABEL_38:
  DirtyVisRgnTrackers(v5, v19);
  v52 = *(_QWORD *)v5;
  v55 = (void *)ReferenceDwmApiPort(v54, v53);
  DwmAsyncChildStyleChange(v55, v52, v51, v17);
LABEL_39:
  if ( (v22 & 0x1C40000) != 0 || (v20 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(v5, 1LL, v14, v15);
  }
LABEL_19:
  v23 = *((_QWORD *)v5 + 5);
  v24 = *(_DWORD *)(v23 + 28);
  v25 = *(_DWORD *)(v23 + 24);
  v26 = *(_DWORD *)(v23 + 232);
  *(_BYTE *)(v23 + 17) &= ~0x20u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)v5) )
  {
    goto LABEL_23;
  }
  v29 = (_DWORD *)*((_QWORD *)v5 + 5);
  v30 = v29[7];
  v31 = v29[6];
  v32 = (unsigned int)v29[58];
  v33 = v25 ^ v31;
  v34 = v26 ^ v29[58];
  v35 = v24 ^ v30;
  if ( v24 != v30 )
  {
    goto LABEL_44;
  }
  if ( !v33 )
  {
    if ( !v34 )
    {
      goto LABEL_23;
    }
LABEL_44:
    if ( (v35 & 0xB9CF0000) != 0 )
    {
      goto LABEL_45;
    }
  }
  if ( (v33 & 0x4E27A9) != 0 )
  {
    v9 = -20;
    v30 = v31;
  }
  else
  {
    if ( (v34 & 0x372C0) == 0 )
    {
      goto LABEL_46;
    }
    v9 = -268435456;
    v30 = v32;
  }
LABEL_45:
  DirtyVisRgnTrackers(v5, v32);
  v56 = *(_QWORD *)v5;
  v59 = (void *)ReferenceDwmApiPort(v58, v57);
  DwmAsyncChildStyleChange(v59, v56, v9, v30);
LABEL_46:
  if ( (v35 & 0x1C40000) != 0 || (v33 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(v5, 1LL, v27, v28);
  }
LABEL_23:
  v36 = v5;
  while ( v36 && (*(_WORD *)(*((_QWORD *)v36 + 5) + 42LL) & 0x2FFF) != 0x29D )
  {
    v36 = (struct tagWND *)*((_QWORD *)v36 + 13);
    if ( (*(_BYTE *)(*((_QWORD *)v36 + 5) + 31LL) & 2) == 0 )
    {
      SetOrClrWF(1, v5, 0x401u, 1);
      break;
    }
  }
  *(_QWORD *)a2 = *(_QWORD *)v5;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)(a2 + 32) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v37 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)v5 + 5) + 288LL));
  *(_DWORD *)(a2 + 8) = 15;
  *(_QWORD *)(a2 + 36) = v37;
  EtwTraceRetrievePseudoMessage(0LL, a2, 1LL);
  return 1LL;
}
