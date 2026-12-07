/*
 * XREFs of InternalInvalidate3
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     xxxEndPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CalcWindowRgn
 *     DecPaintCount
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     IncPaintCount
 *     IncPaintCountInterMoveSize
 *     SetOrClrWF
 */

void __fastcall InternalInvalidate3(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 v5; // r13
  int v7; // r14d
  __int64 v8; // rcx
  struct tagWND *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  _BYTE *v12; // rcx
  BOOL v13; // ebx
  int v14; // ebp
  int v15; // eax
  int v16; // ebp
  int v17; // ebx
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD *v20; // rax
  int v21; // r12d
  __int64 v22; // rdx
  int v23; // ebx
  int v24; // r15d
  int v25; // r13d
  __int64 v26; // rax
  int v27; // r12d
  int v28; // r14d
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int *v34; // rax
  int v35; // r14d
  int v36; // ebx
  int v37; // r15d
  int v38; // r12d
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v40; // rax
  int v41; // r12d
  int v42; // r14d
  int v43; // ebx
  __int64 v44; // r8
  __int64 v45; // r9
  _DWORD *v46; // rax
  int v47; // r14d
  __int64 v48; // rdx
  int v49; // ebx
  int v50; // r15d
  int v51; // r12d
  __int64 v52; // rax
  int v53; // r15d
  int v54; // ebp
  int v55; // ebx
  __int64 v56; // r8
  __int64 v57; // r9
  _DWORD *v58; // rax
  int v59; // ebp
  __int64 v60; // rdx
  int v61; // ebx
  int v62; // r14d
  int v63; // r15d
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rax
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 UserSessionState; // rax
  int v76; // ebp
  __int64 v77; // rbx
  void *v78; // rax
  __int64 v79; // rbx
  void *v80; // rax
  int v81; // ebp
  __int64 v82; // rbx
  void *v83; // rax
  __int64 v84; // rbx
  void *v85; // rax
  __int64 v86; // r8
  __int64 v87; // rdx
  struct tagTHREADINFO *v88; // rbx
  int v89; // [rsp+20h] [rbp-48h]
  int v91; // [rsp+80h] [rbp+18h]
  BOOL v92; // [rsp+88h] [rbp+20h]

  v4 = a3;
  v5 = a2;
  v7 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_6;
  }
  v8 = *((_QWORD *)a1 + 3);
  v9 = 0LL;
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 8);
    if ( v10 )
    {
      v9 = *(struct tagWND **)(v10 + 24);
    }
  }
  if ( a1 != v9 || !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
LABEL_6:
    v11 = *((_QWORD *)a1 + 5);
    v12 = (_BYTE *)(v11 + 17);
    v13 = *(_QWORD *)(v11 + 136) || (*v12 & 0x10) != 0;
    v92 = v13;
    if ( (v4 & 0x407) != 0 )
    {
      v14 = -16;
      v91 = -16;
      if ( (v4 & 2) == 0 )
      {
        goto LABEL_16;
      }
      v15 = *(_DWORD *)(v11 + 24);
      v16 = *(_DWORD *)(v11 + 28);
      v17 = *(_DWORD *)(v11 + 232);
      *v12 |= 0x10u;
      v89 = v15;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
LABEL_15:
        v14 = -16;
LABEL_16:
        if ( !v7 )
        {
          goto LABEL_38;
        }
        v26 = *((_QWORD *)a1 + 5);
        v27 = *(_DWORD *)(v26 + 28);
        v28 = *(_DWORD *)(v26 + 24);
        v29 = *(_DWORD *)(v26 + 232);
        *(_BYTE *)(v26 + 17) &= ~1u;
        if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
LABEL_21:
          CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v31, v30);
          if ( CurrentThreadWin32Thread )
          {
            CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
          }
          if ( *((_QWORD **)a1 + 2) != CurrentThreadWin32Thread )
          {
            SetOrClrWF(1, a1, 0x120u, 1);
            if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 1) != 0 )
            {
              SetOrClrWF(1, a1, 0x402u, 1);
              UserSessionState = W32GetUserSessionState(v72, v71, v73, v74);
              *(_DWORD *)(UserSessionState + 64540) |= v4;
            }
          }
          if ( (v4 & 4) == 0
            || (v40 = *((_QWORD *)a1 + 5),
                v41 = *(_DWORD *)(v40 + 28),
                v42 = *(_DWORD *)(v40 + 24),
                v43 = *(_DWORD *)(v40 + 232),
                *(_BYTE *)(v40 + 17) |= 2u,
                !(unsigned int)IsWindowDesktopComposed((__int64)a1)) )
          {
LABEL_29:
            if ( (v4 & 0x400) == 0 )
            {
              goto LABEL_34;
            }
            v52 = *((_QWORD *)a1 + 5);
            v53 = *(_DWORD *)(v52 + 28);
            v54 = *(_DWORD *)(v52 + 24);
            v55 = *(_DWORD *)(v52 + 232);
            *(_BYTE *)(v52 + 17) |= 8u;
            if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
            {
              goto LABEL_34;
            }
            v58 = (_DWORD *)*((_QWORD *)a1 + 5);
            v59 = v58[6] ^ v54;
            v60 = (unsigned int)v58[58];
            v61 = v60 ^ v55;
            v62 = v58[7];
            v63 = v62 ^ v53;
            if ( !v63 )
            {
              if ( v59 )
              {
LABEL_100:
                if ( (v59 & 0x4E27A9) != 0 )
                {
                  v91 = -20;
                  v62 = v58[6];
                }
                else
                {
                  if ( (v61 & 0x372C0) == 0 )
                  {
                    goto LABEL_98;
                  }
                  v91 = -268435456;
                  v62 = v58[58];
                }
LABEL_97:
                DirtyVisRgnTrackers(a1, v60);
                v84 = *(_QWORD *)a1;
                v85 = (void *)ReferenceDwmApiPort();
                DwmAsyncChildStyleChange(v85, v84, v91, v62);
LABEL_98:
                if ( (v63 & 0x1C40000) != 0 || (v59 & 0x200A0381) != 0 )
                {
                  WindowMargins::CheckForChanges(a1, 1LL, v56, v57);
                }
LABEL_34:
                v64 = *((_QWORD *)a1 + 5);
                v65 = *(_QWORD *)(v64 + 136);
                if ( v65 != 1 )
                {
                  if ( v5 == 1 )
                  {
                    goto LABEL_50;
                  }
                  if ( v65 )
                  {
                    if ( (unsigned int)GreCombineRgn(v65, *(_QWORD *)(v64 + 136), v5, 2LL) )
                    {
                      goto LABEL_38;
                    }
LABEL_50:
                    DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
                    *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 1LL;
                    goto LABEL_38;
                  }
                  *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = CreateEmptyRgnPublic();
                  v67 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
                  if ( !v67 || !(unsigned int)GreCombineRgn(v67, v5, 0LL, 5LL) )
                  {
                    goto LABEL_50;
                  }
                }
LABEL_38:
                if ( !v92 )
                {
                  v66 = *((_QWORD *)a1 + 5);
                  if ( *(_QWORD *)(v66 + 136) || (*(_BYTE *)(v66 + 17) & 0x10) != 0 )
                  {
                    if ( (v4 & 0x20000) == 0 || (v88 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2), v88 == PtiCurrent()) )
                    {
                      IncPaintCount((__int64)a1);
                    }
                    else
                    {
                      IncPaintCountInterMoveSize((__int64)a1);
                    }
                  }
                }
                return;
              }
              if ( !v61 )
              {
                goto LABEL_34;
              }
            }
            if ( (v63 & 0xB9CF0000) != 0 )
            {
              goto LABEL_97;
            }
            goto LABEL_100;
          }
          v46 = (_DWORD *)*((_QWORD *)a1 + 5);
          v47 = v46[6] ^ v42;
          v48 = (unsigned int)v46[58];
          v49 = v48 ^ v43;
          v50 = v46[7];
          v51 = v50 ^ v41;
          if ( !v51 )
          {
            if ( v47 )
            {
              goto LABEL_93;
            }
            if ( !v49 )
            {
              goto LABEL_29;
            }
          }
          if ( (v51 & 0xB9CF0000) != 0 )
          {
            v81 = -16;
            goto LABEL_90;
          }
LABEL_93:
          if ( (v47 & 0x4E27A9) != 0 )
          {
            v81 = -20;
            v50 = v46[6];
          }
          else
          {
            if ( (v49 & 0x372C0) == 0 )
            {
              goto LABEL_91;
            }
            v81 = -268435456;
            v50 = v46[58];
          }
LABEL_90:
          DirtyVisRgnTrackers(a1, v48);
          v82 = *(_QWORD *)a1;
          v83 = (void *)ReferenceDwmApiPort();
          DwmAsyncChildStyleChange(v83, v82, v81, v50);
LABEL_91:
          if ( (v51 & 0x1C40000) != 0 || (v47 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges(a1, 1LL, v44, v45);
          }
          goto LABEL_29;
        }
        v34 = (unsigned int *)*((_QWORD *)a1 + 5);
        v31 = v34[6];
        v35 = v31 ^ v28;
        v30 = v34[58];
        v36 = v30 ^ v29;
        v37 = v34[7];
        v38 = v37 ^ v27;
        if ( !v38 )
        {
          if ( v35 )
          {
LABEL_85:
            if ( (v35 & 0x4E27A9) != 0 )
            {
              v14 = -20;
              v37 = v34[6];
            }
            else
            {
              if ( (v36 & 0x372C0) == 0 )
              {
                goto LABEL_83;
              }
              v14 = -268435456;
              v37 = v34[58];
            }
LABEL_82:
            DirtyVisRgnTrackers(a1, v30);
            v79 = *(_QWORD *)a1;
            v80 = (void *)ReferenceDwmApiPort();
            DwmAsyncChildStyleChange(v80, v79, v14, v37);
LABEL_83:
            if ( (v38 & 0x1C40000) != 0 || (v35 & 0x200A0381) != 0 )
            {
              WindowMargins::CheckForChanges(a1, 1LL, v32, v33);
            }
            goto LABEL_21;
          }
          if ( !v36 )
          {
            goto LABEL_21;
          }
        }
        if ( (v38 & 0xB9CF0000) != 0 )
        {
          goto LABEL_82;
        }
        goto LABEL_85;
      }
      v20 = (_DWORD *)*((_QWORD *)a1 + 5);
      v21 = v20[7];
      v22 = (unsigned int)v20[58];
      v23 = v22 ^ v17;
      v24 = v89 ^ v20[6];
      v25 = v16 ^ v21;
      if ( v16 == v21 )
      {
        if ( v24 )
        {
          goto LABEL_78;
        }
        if ( !v23 )
        {
LABEL_14:
          v5 = a2;
          goto LABEL_15;
        }
      }
      if ( (v25 & 0xB9CF0000) != 0 )
      {
        v76 = -16;
        goto LABEL_75;
      }
LABEL_78:
      if ( (v24 & 0x4E27A9) != 0 )
      {
        v76 = -20;
        v21 = v20[6];
      }
      else
      {
        if ( (v23 & 0x372C0) == 0 )
        {
          goto LABEL_76;
        }
        v76 = -268435456;
        v21 = v20[58];
      }
LABEL_75:
      DirtyVisRgnTrackers(a1, v22);
      v77 = *(_QWORD *)a1;
      v78 = (void *)ReferenceDwmApiPort();
      DwmAsyncChildStyleChange(v78, v77, v76, v21);
LABEL_76:
      if ( (v25 & 0x1C40000) != 0 || (v24 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(a1, 1LL, v18, v19);
      }
      goto LABEL_14;
    }
    if ( (v4 & 0x838) == 0 )
    {
      return;
    }
    LOBYTE(v12) = ((v4 & 0x8000) == 0) & (*v12 >> 5);
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      return;
    }
    if ( (v4 & 0x10) != 0 )
    {
      SetOrClrWF(0, a1, 0x110u, 1);
    }
    if ( (v4 & 8) == 0 )
    {
      goto LABEL_56;
    }
    if ( (v4 & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x102u, 1);
    }
    if ( (v4 & 0x800) != 0 )
    {
      SetOrClrWF(0, a1, 0x108u, 1);
    }
    v69 = *((_QWORD *)a1 + 5);
    if ( !*(_QWORD *)(v69 + 136) )
    {
      goto LABEL_56;
    }
    if ( (*(_BYTE *)(v69 + 17) & 8) != 0 )
    {
      if ( v5 != 1 )
      {
        goto LABEL_67;
      }
      v5 = *(_QWORD *)(W32GetUserSessionState(v12, v11, a3, a4) + 64496);
      CalcWindowRgn((__int64)a1, v5, 1);
    }
    if ( v5 == 1 )
    {
LABEL_70:
      DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
      SetOrClrWF(0, a1, 0x102u, 1);
LABEL_56:
      if ( v13 )
      {
        v68 = *((_QWORD *)a1 + 5);
        if ( !*(_QWORD *)(v68 + 136) && (*(_BYTE *)(v68 + 17) & 0x10) == 0 )
        {
          DecPaintCount((__int64)a1);
        }
      }
      return;
    }
LABEL_67:
    if ( *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) == 1LL )
    {
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = CreateEmptyRgnPublic();
      v86 = *((_QWORD *)a1 + 5);
      v87 = *(_QWORD *)(v86 + 136);
      if ( !v87 )
      {
        goto LABEL_50;
      }
      LOBYTE(v86) = ~*(_BYTE *)(v86 + 17);
      if ( !(unsigned int)CalcWindowRgn((__int64)a1, v87, ((unsigned int)v86 >> 3) & 1) )
      {
        goto LABEL_50;
      }
    }
    v70 = GreCombineRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), v5, 4LL);
    if ( !v70 )
    {
      goto LABEL_50;
    }
    if ( v70 != 1 )
    {
      goto LABEL_56;
    }
    goto LABEL_70;
  }
}
