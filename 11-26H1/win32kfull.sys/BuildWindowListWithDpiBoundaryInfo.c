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
  _QWORD *v14; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // r14
  __int64 v21; // rax
  __int64 *v22; // r15
  __int64 v23; // rax
  struct tagWND *v24; // rsi
  __int64 v25; // r9
  __int16 v26; // r8
  __int64 v27; // rax
  _DWORD *v28; // rdi
  struct tagWND *v29; // r9
  __int64 v30; // rax
  const struct tagWND *v31; // r9
  int v32; // eax
  __int64 v33; // rax
  __int128 v34; // [rsp+20h] [rbp-58h] BYREF
  __int128 v35; // [rsp+30h] [rbp-48h]
  char v36; // [rsp+80h] [rbp+8h]
  __int64 v37; // [rsp+90h] [rbp+18h] BYREF
  int *v38; // [rsp+98h] [rbp+20h]

  v38 = a4;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v37 = 0LL;
  v36 = 0;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( a3 )
  {
    goto LABEL_10;
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 64560);
  if ( v13 )
  {
    *(_QWORD *)(W32GetUserSessionState(v12, v11) + 64560) = 0LL;
  }
  else
  {
    v33 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v13 = v33;
    if ( !v33 )
    {
      goto LABEL_6;
    }
    *(_QWORD *)(v33 + 16) = v33 + 280;
  }
  *(_QWORD *)(v13 + 24) = 0LL;
  *(_QWORD *)(v13 + 8) = v13 + 32;
  v8 = InternalBuildHwndList((struct tagBWL *)v13, a1, 1);
  v14 = (_QWORD *)*((_QWORD *)v8 + 1);
  if ( (unsigned __int64)v14 >= *((_QWORD *)v8 + 2) )
  {
    Win32FreePool(v8);
    goto LABEL_6;
  }
  *v14 = 1LL;
  *((_QWORD *)v8 + 3) = PtiCurrent();
  *((_QWORD *)v8 + 3) = PtiCurrent();
  v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 64368);
  *(_QWORD *)v8 = v18;
  v6 = 1;
  *(_QWORD *)(W32GetUserSessionState(v18, v19) + 64368) = v8;
  if ( v8 )
  {
LABEL_10:
    v20 = (_QWORD *)((char *)v8 + 32);
    v21 = *((_QWORD *)v8 + 4);
    if ( v21 != 1 )
    {
      v22 = &v37;
      do
      {
        v23 = HMValidateHandleNoSecure(v21, 1);
        v24 = (struct tagWND *)v23;
        if ( v23 && *(_QWORD *)(v23 + 104) && v9 && !IsTopLevelWindow(v23) )
        {
          v26 = (*(_DWORD *)(*((_QWORD *)v24 + 5) + 288LL) >> 8) & 0x1FF;
          LOBYTE(a2) = v26 != ((*(_DWORD *)(*(_QWORD *)(v25 + 40) + 288LL) >> 8) & 0x1FF);
          if ( v24 == a1 )
          {
            LOBYTE(a2) = (v26 != ((*(_DWORD *)(*((_QWORD *)v9 + 5) + 288LL) >> 8) & 0x1FF)) | (unsigned __int8)a2;
          }
          if ( (_BYTE)a2 )
          {
            v27 = Win32AllocPoolZInit(32LL, 1819767637LL);
            v28 = (_DWORD *)v27;
            if ( v27 )
            {
              *v22 = v27;
              v22 = (__int64 *)v27;
              *(_QWORD *)v27 = 0LL;
              *(_QWORD *)(v27 + 8) = *(_QWORD *)v24;
              if ( v24 == a1 )
              {
                v29 = v9;
                v36 = 1;
              }
              else
              {
                v29 = (struct tagWND *)*((_QWORD *)v24 + 13);
              }
              *(_DWORD *)(v27 + 28) = v24 == a1;
              v30 = *((_QWORD *)v24 + 5);
              v34 = *(_OWORD *)(*((_QWORD *)v29 + 5) + 104LL);
              v35 = *(_OWORD *)(v30 + 88);
              if ( IsDpiBoundaryBetweenWindows(v24, v29) )
              {
                LogicalToPhysicalInPlaceRectWithSubpixel(v31, (int *)&v34, 0LL);
                PhysicalToLogicalInPlaceRectWithSubpixel(v24, (int *)&v34, 0LL);
                v32 = 1;
              }
              else
              {
                v32 = 0;
              }
              v28[6] = v32;
              v28[4] = v35 - v34;
              v28[5] = DWORD1(v35) - DWORD1(v34);
            }
          }
        }
        v21 = *++v20;
      }
      while ( *v20 != 1LL );
      v4 = v37;
      v7 = v38;
      v5 = v36;
    }
    if ( v6 )
    {
      FreeHwndList(v8, (__int64)a2);
    }
  }
LABEL_6:
  if ( v7 )
  {
    *v7 = v5;
  }
  return (struct tagWLDBI *)v4;
}
