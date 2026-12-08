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

void __fastcall InternalInvalidate3(struct tagWND *a1, __int64 a2, int a3)
{
  __int64 v4; // r13
  int v6; // r14d
  __int64 v7; // rcx
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  _BYTE *v11; // rcx
  BOOL v12; // ebx
  int v13; // ebp
  int v14; // eax
  int v15; // ebp
  int v16; // ebx
  _DWORD *v17; // rax
  int v18; // r12d
  __int64 v19; // rdx
  int v20; // ebx
  int v21; // r15d
  int v22; // r13d
  __int64 v23; // rax
  int v24; // r12d
  int v25; // r14d
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int *v29; // rax
  int v30; // r14d
  int v31; // ebx
  int v32; // r15d
  int v33; // r12d
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v35; // rax
  int v36; // r12d
  int v37; // r14d
  int v38; // ebx
  _DWORD *v39; // rax
  int v40; // r14d
  __int64 v41; // rdx
  int v42; // ebx
  int v43; // r15d
  int v44; // r12d
  __int64 v45; // rax
  int v46; // r15d
  int v47; // ebp
  int v48; // ebx
  _DWORD *v49; // rax
  int v50; // ebp
  __int64 v51; // rdx
  int v52; // ebx
  int v53; // r14d
  int v54; // r15d
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 UserSessionState; // rax
  int v65; // ebp
  __int64 v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // rcx
  void *v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  void *v73; // rax
  int v74; // ebp
  __int64 v75; // rbx
  __int64 v76; // rdx
  __int64 v77; // rcx
  void *v78; // rax
  __int64 v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  void *v82; // rax
  __int64 v83; // r8
  __int64 v84; // rdx
  struct tagTHREADINFO *v85; // rbx
  int v86; // [rsp+20h] [rbp-48h]
  int v88; // [rsp+80h] [rbp+18h]
  BOOL v89; // [rsp+88h] [rbp+20h]

  v4 = a2;
  v6 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_6;
  }
  v7 = *((_QWORD *)a1 + 3);
  v8 = 0LL;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 8);
    if ( v9 )
    {
      v8 = *(struct tagWND **)(v9 + 24);
    }
  }
  if ( a1 != v8 || !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
LABEL_6:
    v10 = *((_QWORD *)a1 + 5);
    v11 = (_BYTE *)(v10 + 17);
    v12 = *(_QWORD *)(v10 + 136) || (*v11 & 0x10) != 0;
    v89 = v12;
    if ( (a3 & 0x407) != 0 )
    {
      v13 = -16;
      v88 = -16;
      if ( (a3 & 2) == 0 )
      {
        goto LABEL_16;
      }
      v14 = *(_DWORD *)(v10 + 24);
      v15 = *(_DWORD *)(v10 + 28);
      v16 = *(_DWORD *)(v10 + 232);
      *v11 |= 0x10u;
      v86 = v14;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
LABEL_15:
        v13 = -16;
LABEL_16:
        if ( !v6 )
        {
          goto LABEL_38;
        }
        v23 = *((_QWORD *)a1 + 5);
        v24 = *(_DWORD *)(v23 + 28);
        v25 = *(_DWORD *)(v23 + 24);
        v26 = *(_DWORD *)(v23 + 232);
        *(_BYTE *)(v23 + 17) &= ~1u;
        if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
LABEL_21:
          CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v28, v27);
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
              UserSessionState = W32GetUserSessionState(v63, v62);
              *(_DWORD *)(UserSessionState + 64540) |= a3;
            }
          }
          if ( (a3 & 4) == 0
            || (v35 = *((_QWORD *)a1 + 5),
                v36 = *(_DWORD *)(v35 + 28),
                v37 = *(_DWORD *)(v35 + 24),
                v38 = *(_DWORD *)(v35 + 232),
                *(_BYTE *)(v35 + 17) |= 2u,
                !(unsigned int)IsWindowDesktopComposed((__int64)a1)) )
          {
LABEL_29:
            if ( (a3 & 0x400) == 0 )
            {
              goto LABEL_34;
            }
            v45 = *((_QWORD *)a1 + 5);
            v46 = *(_DWORD *)(v45 + 28);
            v47 = *(_DWORD *)(v45 + 24);
            v48 = *(_DWORD *)(v45 + 232);
            *(_BYTE *)(v45 + 17) |= 8u;
            if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
            {
              goto LABEL_34;
            }
            v49 = (_DWORD *)*((_QWORD *)a1 + 5);
            v50 = v49[6] ^ v47;
            v51 = (unsigned int)v49[58];
            v52 = v51 ^ v48;
            v53 = v49[7];
            v54 = v53 ^ v46;
            if ( !v54 )
            {
              if ( v50 )
              {
LABEL_100:
                if ( (v50 & 0x4E27A9) != 0 )
                {
                  v88 = -20;
                  v53 = v49[6];
                }
                else
                {
                  if ( (v52 & 0x372C0) == 0 )
                  {
                    goto LABEL_98;
                  }
                  v88 = -268435456;
                  v53 = v49[58];
                }
LABEL_97:
                DirtyVisRgnTrackers(a1, v51);
                v79 = *(_QWORD *)a1;
                v82 = (void *)ReferenceDwmApiPort(v81, v80);
                DwmAsyncChildStyleChange(v82, v79, v88, v53);
LABEL_98:
                if ( (v54 & 0x1C40000) != 0 || (v50 & 0x200A0381) != 0 )
                {
                  WindowMargins::CheckForChanges(a1, 1LL);
                }
LABEL_34:
                v55 = *((_QWORD *)a1 + 5);
                v56 = *(_QWORD *)(v55 + 136);
                if ( v56 != 1 )
                {
                  if ( v4 == 1 )
                  {
                    goto LABEL_50;
                  }
                  if ( v56 )
                  {
                    if ( (unsigned int)GreCombineRgn(v56, *(_QWORD *)(v55 + 136), v4, 2LL) )
                    {
                      goto LABEL_38;
                    }
LABEL_50:
                    DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
                    *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 1LL;
                    goto LABEL_38;
                  }
                  *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = CreateEmptyRgnPublic();
                  v58 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
                  if ( !v58 || !(unsigned int)GreCombineRgn(v58, v4, 0LL, 5LL) )
                  {
                    goto LABEL_50;
                  }
                }
LABEL_38:
                if ( !v89 )
                {
                  v57 = *((_QWORD *)a1 + 5);
                  if ( *(_QWORD *)(v57 + 136) || (*(_BYTE *)(v57 + 17) & 0x10) != 0 )
                  {
                    if ( (a3 & 0x20000) == 0 || (v85 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2), v85 == PtiCurrent()) )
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
              if ( !v52 )
              {
                goto LABEL_34;
              }
            }
            if ( (v54 & 0xB9CF0000) != 0 )
            {
              goto LABEL_97;
            }
            goto LABEL_100;
          }
          v39 = (_DWORD *)*((_QWORD *)a1 + 5);
          v40 = v39[6] ^ v37;
          v41 = (unsigned int)v39[58];
          v42 = v41 ^ v38;
          v43 = v39[7];
          v44 = v43 ^ v36;
          if ( !v44 )
          {
            if ( v40 )
            {
              goto LABEL_93;
            }
            if ( !v42 )
            {
              goto LABEL_29;
            }
          }
          if ( (v44 & 0xB9CF0000) != 0 )
          {
            v74 = -16;
            goto LABEL_90;
          }
LABEL_93:
          if ( (v40 & 0x4E27A9) != 0 )
          {
            v74 = -20;
            v43 = v39[6];
          }
          else
          {
            if ( (v42 & 0x372C0) == 0 )
            {
              goto LABEL_91;
            }
            v74 = -268435456;
            v43 = v39[58];
          }
LABEL_90:
          DirtyVisRgnTrackers(a1, v41);
          v75 = *(_QWORD *)a1;
          v78 = (void *)ReferenceDwmApiPort(v77, v76);
          DwmAsyncChildStyleChange(v78, v75, v74, v43);
LABEL_91:
          if ( (v44 & 0x1C40000) != 0 || (v40 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges(a1, 1LL);
          }
          goto LABEL_29;
        }
        v29 = (unsigned int *)*((_QWORD *)a1 + 5);
        v28 = v29[6];
        v30 = v28 ^ v25;
        v27 = v29[58];
        v31 = v27 ^ v26;
        v32 = v29[7];
        v33 = v32 ^ v24;
        if ( !v33 )
        {
          if ( v30 )
          {
LABEL_85:
            if ( (v30 & 0x4E27A9) != 0 )
            {
              v13 = -20;
              v32 = v29[6];
            }
            else
            {
              if ( (v31 & 0x372C0) == 0 )
              {
                goto LABEL_83;
              }
              v13 = -268435456;
              v32 = v29[58];
            }
LABEL_82:
            DirtyVisRgnTrackers(a1, v27);
            v70 = *(_QWORD *)a1;
            v73 = (void *)ReferenceDwmApiPort(v72, v71);
            DwmAsyncChildStyleChange(v73, v70, v13, v32);
LABEL_83:
            if ( (v33 & 0x1C40000) != 0 || (v30 & 0x200A0381) != 0 )
            {
              WindowMargins::CheckForChanges(a1, 1LL);
            }
            goto LABEL_21;
          }
          if ( !v31 )
          {
            goto LABEL_21;
          }
        }
        if ( (v33 & 0xB9CF0000) != 0 )
        {
          goto LABEL_82;
        }
        goto LABEL_85;
      }
      v17 = (_DWORD *)*((_QWORD *)a1 + 5);
      v18 = v17[7];
      v19 = (unsigned int)v17[58];
      v20 = v19 ^ v16;
      v21 = v86 ^ v17[6];
      v22 = v15 ^ v18;
      if ( v15 == v18 )
      {
        if ( v21 )
        {
          goto LABEL_78;
        }
        if ( !v20 )
        {
LABEL_14:
          v4 = a2;
          goto LABEL_15;
        }
      }
      if ( (v22 & 0xB9CF0000) != 0 )
      {
        v65 = -16;
        goto LABEL_75;
      }
LABEL_78:
      if ( (v21 & 0x4E27A9) != 0 )
      {
        v65 = -20;
        v18 = v17[6];
      }
      else
      {
        if ( (v20 & 0x372C0) == 0 )
        {
          goto LABEL_76;
        }
        v65 = -268435456;
        v18 = v17[58];
      }
LABEL_75:
      DirtyVisRgnTrackers(a1, v19);
      v66 = *(_QWORD *)a1;
      v69 = (void *)ReferenceDwmApiPort(v68, v67);
      DwmAsyncChildStyleChange(v69, v66, v65, v18);
LABEL_76:
      if ( (v22 & 0x1C40000) != 0 || (v21 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(a1, 1LL);
      }
      goto LABEL_14;
    }
    if ( (a3 & 0x838) == 0 )
    {
      return;
    }
    LOBYTE(v11) = ((a3 & 0x8000) == 0) & (*v11 >> 5);
    if ( ((unsigned __int8)v11 & 1) != 0 )
    {
      return;
    }
    if ( (a3 & 0x10) != 0 )
    {
      SetOrClrWF(0, a1, 0x110u, 1);
    }
    if ( (a3 & 8) == 0 )
    {
      goto LABEL_56;
    }
    if ( (a3 & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x102u, 1);
    }
    if ( (a3 & 0x800) != 0 )
    {
      SetOrClrWF(0, a1, 0x108u, 1);
    }
    v60 = *((_QWORD *)a1 + 5);
    if ( !*(_QWORD *)(v60 + 136) )
    {
      goto LABEL_56;
    }
    if ( (*(_BYTE *)(v60 + 17) & 8) != 0 )
    {
      if ( v4 != 1 )
      {
        goto LABEL_67;
      }
      v4 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 64496);
      CalcWindowRgn((__int64)a1, v4, 1);
    }
    if ( v4 == 1 )
    {
LABEL_70:
      DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
      SetOrClrWF(0, a1, 0x102u, 1);
LABEL_56:
      if ( v12 )
      {
        v59 = *((_QWORD *)a1 + 5);
        if ( !*(_QWORD *)(v59 + 136) && (*(_BYTE *)(v59 + 17) & 0x10) == 0 )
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
      v83 = *((_QWORD *)a1 + 5);
      v84 = *(_QWORD *)(v83 + 136);
      if ( !v84 )
      {
        goto LABEL_50;
      }
      LOBYTE(v83) = ~*(_BYTE *)(v83 + 17);
      if ( !(unsigned int)CalcWindowRgn((__int64)a1, v84, ((unsigned int)v83 >> 3) & 1) )
      {
        goto LABEL_50;
      }
    }
    v61 = GreCombineRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), v4, 4LL);
    if ( !v61 )
    {
      goto LABEL_50;
    }
    if ( v61 != 1 )
    {
      goto LABEL_56;
    }
    goto LABEL_70;
  }
}
