/*
 * XREFs of ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?FindValidWindowPos@@YAPEAUtagWINDOWPOS@@PEAUtagSMWP@@@Z
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 *     ?TrackZorder@@YAPEAUtagWND@@PEAUtagWINDOWPOS@@PEAU1@11PEAPEAUHWND__@@2@Z
 *     ?ZOrderByOwner2@@YAPEAUtagSMWP@@PEAU1@H@Z
 *     _GetDesktopWindow
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetLastTopMostWindow
 *     memmove
 *     SetWindowGroupBand
 */

struct tagSMWP *__fastcall ZOrderByOwner(struct tagSMWP *a1)
{
  struct tagSMWP *v1; // rbx
  int v2; // r13d
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // ebp
  int v6; // eax
  __int128 *v7; // rcx
  int v8; // r12d
  __int64 v9; // r14
  _OWORD *v10; // rdx
  unsigned int v11; // esi
  struct tagWND *v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r14
  _QWORD *LastTopMostWindow; // rax
  struct tagWND *WindowWorker; // rax
  int v17; // ecx
  unsigned int v18; // r8d
  int v19; // r14d
  struct tagWND *v20; // rcx
  int v21; // r9d
  __int64 v22; // rax
  struct tagWND *v23; // r15
  struct tagWND *v24; // r14
  HWND *v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // r10
  int v28; // edx
  int v29; // eax
  __int128 v31; // [rsp+30h] [rbp-E8h]
  __int128 v32; // [rsp+40h] [rbp-D8h]
  __int128 v33; // [rsp+50h] [rbp-C8h]
  __int128 v34; // [rsp+60h] [rbp-B8h]
  __int128 v35; // [rsp+70h] [rbp-A8h]
  __int128 v36; // [rsp+80h] [rbp-98h]
  __int128 v37; // [rsp+90h] [rbp-88h]
  __int128 v38; // [rsp+A0h] [rbp-78h]
  __int128 v39; // [rsp+B0h] [rbp-68h]
  __int128 v40; // [rsp+C0h] [rbp-58h]
  __int64 v41; // [rsp+D0h] [rbp-48h]
  HWND v42; // [rsp+130h] [rbp+18h] BYREF
  HWND v43; // [rsp+138h] [rbp+20h] BYREF

  v1 = a1;
  if ( FindValidWindowPos(a1) )
  {
    Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
    v2 = *((_DWORD *)v1 + 7);
    while ( v2 )
    {
      v3 = *((_QWORD *)v1 + 5);
      --v2;
      v4 = *((int *)v1 + 7);
      v5 = v4 - 1;
      if ( *(_QWORD *)v3 )
      {
        v42 = *(HWND *)(v3 + 8);
        v6 = CheckTopmost((struct tagCVR *)v3);
        v7 = (__int128 *)*((_QWORD *)v1 + 5);
        v8 = v6;
        v9 = v4;
        v31 = *v7;
        v32 = v7[1];
        v33 = v7[2];
        v34 = v7[3];
        v35 = v7[4];
        v36 = v7[5];
        v37 = v7[6];
        v38 = v7[7];
        v39 = v7[8];
        v40 = v7[9];
        v41 = *((_QWORD *)v7 + 20);
        if ( (_DWORD)v4 != 1 )
        {
          memmove(v7, (char *)v7 + 168, 168 * v4 - 168);
          v10 = (_OWORD *)(168 * v4 + *((_QWORD *)v1 + 5) - 168LL);
          *v10 = v31;
          v10[1] = v32;
          v10[2] = v33;
          v10[3] = v34;
          v10[4] = v35;
          v10[5] = v36;
          v10[6] = v37;
          v10 += 8;
          *(v10 - 1) = v38;
          *v10 = v39;
          v10[1] = v40;
          *((_QWORD *)v10 + 4) = v41;
        }
        v1 = ZOrderByOwner2(v1, v5);
        if ( !v1 )
        {
          return v1;
        }
        if ( v8 )
        {
          v11 = 0;
          v12 = (struct tagWND *)_HMObjectFromHandle(v31);
          if ( v8 == 2 )
          {
            v13 = *((_QWORD *)v1 + 5);
            v14 = 168 * v9;
            v43 = (HWND)_HMObjectFromHandle(*(_QWORD *)(v14 + v13 - 168));
            if ( (*(_BYTE *)(*((_QWORD *)v43 + 5) + 24LL) & 8) != 0 && v42 == (HWND)-2LL )
            {
              LastTopMostWindow = (_QWORD *)GetLastTopMostWindow((__int64)v12);
              if ( LastTopMostWindow )
              {
                LastTopMostWindow = (_QWORD *)*LastTopMostWindow;
              }
              *(_QWORD *)(v14 + v13 - 160) = LastTopMostWindow;
              if ( LastTopMostWindow == *(_QWORD **)(v14 + v13 - 168) )
              {
                WindowWorker = GetWindowWorker((struct tagWND *)v43, 3);
                if ( WindowWorker )
                {
                  WindowWorker = *(struct tagWND **)WindowWorker;
                }
                *(_QWORD *)(v14 + v13 - 160) = WindowWorker;
              }
            }
          }
          if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)&v37 + 1) + 456LL) + 808LL) & 2) != 0
            && ((v17 = *(_DWORD *)(*((_QWORD *)v12 + 5) + 236LL), v17 == 2) || v17 == 1) )
          {
            v18 = 0;
            v19 = 1;
            LOBYTE(v11) = v8 == 1;
            ++v11;
          }
          else
          {
            v19 = 0;
            v18 = ((unsigned int)v33 >> 9) & 1;
          }
          if ( *(_DWORD *)(*((_QWORD *)v12 + 5) + 236LL) == 1 || v11 == 1 )
          {
            SetTopmostEnum(v12, v8 == 1, v18);
          }
          if ( v19
            && *(_DWORD *)(*((_QWORD *)v12 + 5) + 236LL) != v11
            && *((_QWORD *)v12 + 13) == GetDesktopWindow((__int64)v12) )
          {
            SetWindowGroupBand(v20, v11, v21);
          }
        }
        v22 = *((int *)v1 + 7);
        v23 = 0LL;
        v43 = 0LL;
        v42 = 0LL;
        if ( (int)v22 <= 0 )
        {
          v24 = 0LL;
        }
        else
        {
          v24 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(168 * v22 + *((_QWORD *)v1 + 5) - 168));
        }
        v25 = 0LL;
        if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
          && (v33 & 0x200000) != 0 )
        {
          v25 = (HWND *)_HMObjectFromHandle(*((__int64 *)&v31 + 1));
        }
        if ( v5 != *((_DWORD *)v1 + 7) )
        {
          v26 = 168LL * v5;
          do
          {
            v27 = v26 + *((_QWORD *)v1 + 5);
            if ( *(_QWORD *)v27 == (_QWORD)v31 )
            {
              v28 = *(_DWORD *)(v27 + 32);
              *(_OWORD *)v27 = v31;
              *(_OWORD *)(v27 + 16) = v32;
              *(_OWORD *)(v27 + 32) = v33;
              *(_OWORD *)(v27 + 48) = v34;
              *(_OWORD *)(v27 + 64) = v35;
              *(_OWORD *)(v27 + 80) = v36;
              *(_OWORD *)(v27 + 96) = v37;
              *(_OWORD *)(v27 + 112) = v38;
              *(_OWORD *)(v27 + 128) = v39;
              *(_OWORD *)(v27 + 144) = v40;
              *(_QWORD *)(v27 + 160) = v41;
              v29 = v28 ^ (v33 ^ v28) & 0xFFFFFFFB;
              *(_DWORD *)(v27 + 32) = v29;
              if ( (v29 & 0x20000) != 0 )
              {
                *(_DWORD *)(v27 + 32) = v29 & 0xFFFDFBFF | 0x400;
              }
            }
            ++v5;
            v26 += 168LL;
            v23 = TrackZorder((struct tagWINDOWPOS *)v27, v23, v25, v24, &v43, &v42);
          }
          while ( v5 != *((_DWORD *)v1 + 7) );
        }
      }
      else
      {
        if ( (_DWORD)v4 != 1 )
        {
          memmove((void *)v3, (const void *)(v3 + 168), 168 * v4 - 168);
        }
        --*((_DWORD *)v1 + 7);
      }
    }
  }
  return v1;
}
