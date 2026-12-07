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
  __int64 v16; // r8
  __int64 v17; // r9
  Gre::Base *v18; // rbx
  __int64 UserSessionState; // rax
  __int64 v20; // r8
  _DWORD *v21; // rdx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  bool v27; // zf
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // r15
  int v31; // r12d
  struct tagWND *TopLevelWindow; // r14
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rax
  unsigned __int64 v43; // [rsp+40h] [rbp-20h] BYREF
  struct _BLENDFUNCTION v44; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v45; // [rsp+4Ch] [rbp-14h] BYREF
  struct _LUID v46; // [rsp+50h] [rbp-10h] BYREF
  __int64 v47; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v48; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v49; // [rsp+B8h] [rbp+58h]

  v49 = a4;
  v4 = 0LL;
  v6 = *((_QWORD *)a1 + 5);
  v46 = 0LL;
  v8 = 0;
  LODWORD(v43) = 0;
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
    || (v18 = *(Gre::Base **)a1,
        v44 = 0,
        v48 = 0,
        UserSessionState = W32GetUserSessionState(v15, v14, v16, v17),
        (unsigned int)GreGetSpriteAttributes(
                        *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                        v18,
                        v20,
                        &v45,
                        &v44,
                        &v48,
                        1))
    && (v48 & 1) != 0 )
  {
    v11 |= 0x1000000u;
  }
  v21 = (_DWORD *)*((_QWORD *)a1 + 5);
  v22 = 1;
  if ( v21[24] - v21[22] > 1 )
  {
    v22 = v21[24] - v21[22];
  }
  if ( v21[25] - v21[23] > 1 )
  {
    v12 = v21[25] - v21[23];
  }
  if ( a2 || (LOBYTE(v41) = IsDesktopWindow((__int64)a1), !v41) )
  {
    LOWORD(v48) = 96;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        v24 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
        if ( (*(_DWORD *)(v24 + 64) & 1) != 0 )
        {
          v24 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v24 + 288) & 0x4000000F) == 0x40000000 )
          {
            v24 = *(unsigned __int16 *)(v24 + 284);
            if ( (_WORD)v24 != 96 )
            {
              LOWORD(v48) = GreGetScaledLogPixels(v24);
            }
          }
        }
      }
    }
    if ( (v11 & 0x1000000) == 0 )
    {
      v27 = (*((_DWORD *)a1 + 95) & 0x20000) == 0;
      v44 = 0;
      if ( v27 || (int)GreGetDxSharedSurface(*(Gre::Base **)a1, &v47, &v46, &v45, &v44, &v43) < 0 )
      {
        GetDisplayAdapterLuidForMonitor(a1, &v46);
      }
    }
    v28 = W32GetUserSessionState(v24, v23, v25, v26);
    v29 = GreCreateCompatibleBitmapEx(
            *(Gre::Base **)(*(_QWORD *)(v28 + 58104) + 56LL),
            v22,
            v12,
            v11,
            &v46,
            (unsigned __int16 *)&v48);
    LODWORD(v43) = 1;
  }
  else
  {
    v29 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 40LL) + 88LL);
  }
  if ( !v29 )
  {
    v8 = -2143354872;
    goto LABEL_36;
  }
  v30 = *((_QWORD *)a1 + 2);
  v31 = 0;
  TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
  if ( (unsigned int)IsWindowContentProtected((__int64)a1, v33, v34, v35) )
  {
    goto LABEL_39;
  }
  if ( TopLevelWindow
    && a1 != TopLevelWindow
    && (unsigned int)IsWindowContentProtected((__int64)TopLevelWindow, v36, v37, v38) )
  {
    if ( *(_QWORD *)(*((_QWORD *)TopLevelWindow + 2) + 456LL) != *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) )
    {
      GreDeleteObject(v29);
      v29 = 0LL;
      v8 = -1073741790;
      goto LABEL_36;
    }
LABEL_39:
    v31 = *(_DWORD *)(*(_QWORD *)(v30 + 456) + 56LL);
  }
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29D )
  {
    v42 = DesktopFromDesktopWindow((__int64)a1);
    if ( v42 )
    {
      v4 = ***(_QWORD ***)(v42 + 8);
    }
  }
  else
  {
    v4 = ***(_QWORD ***)(*(_QWORD *)(v30 + 488) + 8LL);
  }
  GreLockVisRgn();
  if ( !(_DWORD)v43 || (LOBYTE(v39) = 5, v8 = GreReferenceObjectIgnoreOwner(v29, v39), v8 >= 0) )
  {
    if ( (unsigned int)GreMarkUndeletableBitmap(v29) )
    {
      if ( !(unsigned int)GreSetRedirection(v29, 1) || !(unsigned int)GreSetBitmapContentOwner(v29, v4, v31) )
      {
        GreMarkDeletableBitmap(v29);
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
    LOBYTE(v40) = 5;
    GreDereferenceObject(v29, v40, 0LL);
    GreUnlockVisRgn();
    goto LABEL_47;
  }
LABEL_35:
  GreUnlockVisRgn();
  if ( v8 < 0 )
  {
LABEL_47:
    GreDeleteObject(v29);
    v29 = 0LL;
  }
LABEL_36:
  *v49 = v29;
  return (unsigned int)v8;
}
