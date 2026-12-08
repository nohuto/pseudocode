/*
 * XREFs of CreateOrGetRedirectionBitmap
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 * Callees:
 *     ?GetDisplayAdapterLuidForMonitor@@YAHPEAUtagWND@@PEAU_LUID@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetTopLevelWindow
 *     DesktopFromDesktopWindow
 *     GreCreateCompatibleBitmapEx
 *     GreGetDxSharedSurface
 *     GreGetSpriteAttributes
 *     GreSetBitmapContentOwner
 *     GreSetRedirection
 *     IsDesktopWindow
 *     IsWindowContentProtected
 */

__int64 __fastcall CreateOrGetRedirectionBitmap(struct tagWND *a1, int a2, int a3, __int64 *a4)
{
  __int64 v4; // r13
  __int64 v6; // rcx
  int v8; // edi
  int v10; // eax
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  Gre::Base *v16; // rbx
  __int64 UserSessionState; // rax
  __int64 v18; // r8
  _DWORD *v19; // rdx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  bool v23; // zf
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r15
  int v27; // r12d
  struct tagWND *TopLevelWindow; // r14
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rax
  unsigned __int64 v35; // [rsp+40h] [rbp-20h] BYREF
  struct _BLENDFUNCTION v36; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v37; // [rsp+4Ch] [rbp-14h] BYREF
  struct _LUID v38; // [rsp+50h] [rbp-10h] BYREF
  __int64 v39; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v40; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v41; // [rsp+B8h] [rbp+58h]

  v41 = a4;
  v4 = 0LL;
  v6 = *((_QWORD *)a1 + 5);
  v38 = 0LL;
  v8 = 0;
  LODWORD(v35) = 0;
  if ( (*(_BYTE *)(v6 + 26) & 0x20) != 0 )
  {
    *a4 = 0LL;
    return 0LL;
  }
  v10 = *((_DWORD *)a1 + 95);
  v11 = 0x4000000;
  if ( (v10 & 0x20000) == 0 )
  {
    if ( !a3 )
    {
      goto LABEL_5;
    }
    *((_DWORD *)a1 + 95) = v10 | 0x20000;
  }
  v11 = 201326592;
LABEL_5:
  v12 = 1;
  if ( (*(_BYTE *)(v6 + 26) & 8) == 0
    || (LOBYTE(v13) = IsDesktopWindow((__int64)a1), v13)
    || (v16 = *(Gre::Base **)a1,
        v36 = 0,
        v40 = 0,
        UserSessionState = W32GetUserSessionState(v15, v14),
        (unsigned int)GreGetSpriteAttributes(
                        *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                        v16,
                        v18,
                        &v37,
                        &v36,
                        &v40,
                        1))
    && (v40 & 1) != 0 )
  {
    v11 |= 0x1000000u;
  }
  v19 = (_DWORD *)*((_QWORD *)a1 + 5);
  v20 = 1;
  if ( v19[24] - v19[22] > 1 )
  {
    v20 = v19[24] - v19[22];
  }
  if ( v19[25] - v19[23] > 1 )
  {
    v12 = v19[25] - v19[23];
  }
  if ( a2 || (LOBYTE(v33) = IsDesktopWindow((__int64)a1), !v33) )
  {
    LOWORD(v40) = 96;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        v22 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
        if ( (*(_DWORD *)(v22 + 64) & 1) != 0 )
        {
          v22 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v22 + 288) & 0x4000000F) == 0x40000000 )
          {
            v22 = *(unsigned __int16 *)(v22 + 284);
            if ( (_WORD)v22 != 96 )
            {
              LOWORD(v40) = GreGetScaledLogPixels(v22);
            }
          }
        }
      }
    }
    if ( (v11 & 0x1000000) == 0 )
    {
      v23 = (*((_DWORD *)a1 + 95) & 0x20000) == 0;
      v36 = 0;
      if ( v23 || (int)GreGetDxSharedSurface(*(Gre::Base **)a1, &v39, &v38, &v37, &v36, &v35) < 0 )
      {
        GetDisplayAdapterLuidForMonitor(a1, &v38);
      }
    }
    v24 = W32GetUserSessionState(v22, v21);
    v25 = GreCreateCompatibleBitmapEx(
            *(Gre::Base **)(*(_QWORD *)(v24 + 58104) + 56LL),
            v20,
            v12,
            v11,
            &v38,
            (unsigned __int16 *)&v40);
    LODWORD(v35) = 1;
  }
  else
  {
    v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 40LL) + 88LL);
  }
  if ( !v25 )
  {
    v8 = -2143354872;
    goto LABEL_36;
  }
  v26 = *((_QWORD *)a1 + 2);
  v27 = 0;
  TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
  if ( (unsigned int)IsWindowContentProtected((__int64)a1, v29) )
  {
    goto LABEL_39;
  }
  if ( TopLevelWindow && a1 != TopLevelWindow && (unsigned int)IsWindowContentProtected((__int64)TopLevelWindow, v30) )
  {
    if ( *(_QWORD *)(*((_QWORD *)TopLevelWindow + 2) + 456LL) != *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) )
    {
      GreDeleteObject(v25);
      v25 = 0LL;
      v8 = -1073741790;
      goto LABEL_36;
    }
LABEL_39:
    v27 = *(_DWORD *)(*(_QWORD *)(v26 + 456) + 56LL);
  }
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29D )
  {
    v34 = DesktopFromDesktopWindow((__int64)a1);
    if ( v34 )
    {
      v4 = ***(_QWORD ***)(v34 + 8);
    }
  }
  else
  {
    v4 = ***(_QWORD ***)(*(_QWORD *)(v26 + 488) + 8LL);
  }
  GreLockVisRgn();
  if ( !(_DWORD)v35 || (LOBYTE(v31) = 5, v8 = GreReferenceObjectIgnoreOwner(v25, v31), v8 >= 0) )
  {
    if ( (unsigned int)GreMarkUndeletableBitmap(v25) )
    {
      if ( !(unsigned int)GreSetRedirection(v25, 1) || !(unsigned int)GreSetBitmapContentOwner(v25, v4, v27) )
      {
        GreMarkDeletableBitmap(v25);
        v8 = -2143354871;
      }
      if ( v8 >= 0 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      v8 = -2143354871;
    }
    LOBYTE(v32) = 5;
    GreDereferenceObject(v25, v32, 0LL);
    GreUnlockVisRgn();
    goto LABEL_47;
  }
LABEL_35:
  GreUnlockVisRgn();
  if ( v8 < 0 )
  {
LABEL_47:
    GreDeleteObject(v25);
    v25 = 0LL;
  }
LABEL_36:
  *v41 = v25;
  return (unsigned int)v8;
}
