/*
 * XREFs of ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 * Callers:
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     UpdateMonitorForWindowAndChildren
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 */

struct tagWLDBI *__fastcall BuildWindowListWithDpiBoundaryInfo(
        struct tagWND *a1,
        struct tagWND *a2,
        struct tagBWL *a3,
        int *a4)
{
  __int64 v4; // rdi
  unsigned __int8 v5; // si
  char v6; // r12
  int *v7; // r15
  struct tagBWL *v8; // rbx
  struct tagWND *v9; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  _QWORD *v26; // r14
  __int64 v27; // rax
  __int64 *v28; // r15
  __int64 v29; // rax
  struct tagWND *v30; // rsi
  __int64 v31; // rax
  _DWORD *v32; // rdi
  struct tagWND *v33; // r9
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rax
  __int128 v37; // [rsp+20h] [rbp-58h] BYREF
  __int128 v38; // [rsp+30h] [rbp-48h]
  char v39; // [rsp+80h] [rbp+8h]
  __int64 v40; // [rsp+90h] [rbp+18h] BYREF
  int *v41; // [rsp+98h] [rbp+20h]

  v41 = a4;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v40 = 0LL;
  v39 = 0;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( a3 )
  {
    goto LABEL_10;
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(a1, a2, 0LL, a4) + 64560);
  if ( v13 )
  {
    *(_QWORD *)(W32GetUserSessionState(v12, v11, v14, v15) + 64560) = 0LL;
  }
  else
  {
    v36 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v13 = v36;
    if ( !v36 )
    {
      goto LABEL_6;
    }
    *(_QWORD *)(v36 + 16) = v36 + 280;
  }
  *(_QWORD *)(v13 + 24) = 0LL;
  *(_QWORD *)(v13 + 8) = v13 + 32;
  v8 = InternalBuildHwndList((struct tagBWL *)v13, a1, 1);
  v16 = (_QWORD *)*((_QWORD *)v8 + 1);
  if ( (unsigned __int64)v16 >= *((_QWORD *)v8 + 2) )
  {
    Win32FreePool(v8);
    goto LABEL_6;
  }
  *v16 = 1LL;
  *((_QWORD *)v8 + 3) = PtiCurrent();
  *((_QWORD *)v8 + 3) = PtiCurrent();
  v22 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 64368);
  *(_QWORD *)v8 = v22;
  v6 = 1;
  *(_QWORD *)(W32GetUserSessionState(v22, v23, v24, v25) + 64368) = v8;
  if ( v8 )
  {
LABEL_10:
    v26 = (_QWORD *)((char *)v8 + 32);
    v27 = *((_QWORD *)v8 + 4);
    if ( v27 != 1 )
    {
      v28 = &v40;
      do
      {
        v29 = HMValidateHandleNoSecure(v27, 1);
        v30 = (struct tagWND *)v29;
        if ( v29 )
        {
          a4 = *(int **)(v29 + 104);
          if ( a4 )
          {
            if ( v9 && !IsTopLevelWindow(v29) )
            {
              a3 = (struct tagBWL *)(*(_DWORD *)(*((_QWORD *)v30 + 5) + 288LL) >> 8);
              LOWORD(a3) = (unsigned __int16)a3 & 0x1FF;
              LOBYTE(a2) = (_WORD)a3 != ((*(_DWORD *)(*((_QWORD *)a4 + 5) + 288LL) >> 8) & 0x1FF);
              if ( v30 == a1 )
              {
                LOBYTE(a2) = ((_WORD)a3 != ((*(_DWORD *)(*((_QWORD *)v9 + 5) + 288LL) >> 8) & 0x1FF)) | (unsigned __int8)a2;
              }
              if ( (_BYTE)a2 )
              {
                v31 = Win32AllocPoolZInit(32LL, 1819767637LL);
                v32 = (_DWORD *)v31;
                if ( v31 )
                {
                  *v28 = v31;
                  v28 = (__int64 *)v31;
                  *(_QWORD *)v31 = 0LL;
                  *(_QWORD *)(v31 + 8) = *(_QWORD *)v30;
                  if ( v30 == a1 )
                  {
                    v33 = v9;
                    v39 = 1;
                  }
                  else
                  {
                    v33 = (struct tagWND *)*((_QWORD *)v30 + 13);
                  }
                  *(_DWORD *)(v31 + 28) = v30 == a1;
                  v34 = *((_QWORD *)v30 + 5);
                  v37 = *(_OWORD *)(*((_QWORD *)v33 + 5) + 104LL);
                  v38 = *(_OWORD *)(v34 + 88);
                  if ( IsDpiBoundaryBetweenWindows(v30, v33) )
                  {
                    LogicalToPhysicalInPlaceRectWithSubpixel((const struct tagWND *)a4, (int *)&v37, 0LL);
                    PhysicalToLogicalInPlaceRectWithSubpixel(v30, (int *)&v37, 0LL);
                    v35 = 1;
                  }
                  else
                  {
                    v35 = 0;
                  }
                  v32[6] = v35;
                  v32[4] = v38 - v37;
                  v32[5] = DWORD1(v38) - DWORD1(v37);
                }
              }
            }
          }
        }
        v27 = *++v26;
      }
      while ( *v26 != 1LL );
      v4 = v40;
      v7 = v41;
      v5 = v39;
    }
    if ( v6 )
    {
      FreeHwndList(v8, (__int64)a2, (__int64)a3, (__int64)a4);
    }
  }
LABEL_6:
  if ( v7 )
  {
    *v7 = v5;
  }
  return (struct tagWLDBI *)v4;
}
