/*
 * XREFs of ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 * Callers:
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMenuWindowProc
 *     zzzStartSonar
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _MonitorFromRect
 *     DeleteFadeSprite
 *     GreCreateCompatibleBitmapEx
 *     GreCreateSprite
 *     GreDwmNotifySpriteMonitorChange
 *     InitializeMonitorInfo
 *     memset_0
 *     ScaleDPIRect
 *     xxxSetLayeredWindow
 */

HDC __fastcall CreateFadeInternal(struct tagWND *a1, struct _POINTL *a2, int a3, int a4, unsigned int a5)
{
  struct _POINTL *v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rax
  __int64 CompatibleDC; // rax
  __m128i v24; // xmm0
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  __int64 v30; // rdx
  Gre::Base *v31; // rcx
  Gre::Base *v32; // rbx
  __int64 v33; // r12
  struct SPRITE *SpriteInternal; // rbx
  __int64 v35; // rax
  __int64 v36; // rax
  __int32 v37; // r10d
  __int32 v38; // r8d
  LONG y; // r9d
  __int32 v40; // edx
  LONG x; // eax
  __int32 v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rcx
  LONG v45; // eax
  unsigned __int16 ScaledLogPixels; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int128 v51[5]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v52[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v53; // [rsp+110h] [rbp+10h]
  __m128i v54; // [rsp+170h] [rbp+70h] BYREF

  v48 = a3;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v10 = UserSessionState;
  if ( *(_QWORD *)(UserSessionState + 44160) )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(UserSessionState + 44152);
  if ( v11 )
  {
    GreCleanDC(v11);
    GreSetLayout(*(_QWORD *)(v10 + 44152), 0xFFFFFFFFLL, 0LL);
  }
  else
  {
    v22 = W32GetUserSessionState(0LL, v9);
    CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v22 + 58104) + 56LL));
    *(_QWORD *)(v10 + 44152) = CompatibleDC;
    if ( !CompatibleDC )
    {
      return 0LL;
    }
    GreSetDCOwnerEx(CompatibleDC, 0LL, 0LL, 0LL);
  }
  if ( a1 )
  {
    v6 = (struct _POINTL *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  ScaledLogPixels = 96;
  if ( a1 )
  {
    *(_DWORD *)(v10 + 44192) |= 8u;
    *(_QWORD *)(v10 + 44144) = *(_QWORD *)a1;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
        {
          v43 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v43 + 288) & 0x4000000F) == 0x40000000 )
          {
            v44 = *(unsigned __int16 *)(v43 + 284);
            if ( (_WORD)v44 != 96 )
            {
              ScaledLogPixels = GreGetScaledLogPixels(v44);
            }
          }
        }
      }
    }
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v54, v12);
    xxxSetLayeredWindow(a1, 0, 0LL);
    if ( v54.m128i_i8[0] )
    {
      --*(_DWORD *)(v54.m128i_i64[1] + 28);
    }
  }
  else
  {
    v24 = *(__m128i *)&v6->x;
    v47 = 0LL;
    v54 = v24;
    if ( (a5 & 0xF) == 2 )
    {
      v47 = (_QWORD *)MonitorFromRect((__int64)v6, 2u, a5);
    }
    else
    {
      v49 = 0LL;
      LogicalToPhysicalDPIPoint((__int64)&v49, (__int64)v6, a5, (__int64)&v47);
      if ( *(_WORD *)(v47[5] + 60LL) != 96
        && PtiCurrent()
        && *((_QWORD *)PtiCurrent() + 61)
        && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
        && (a5 & 0xF) == 0
        && (a5 & 0x40000000) != 0 )
      {
        v50 = 0LL;
        ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v47[5] + 60LL));
        ScaleDPIRect(&v54, &v54, ScaledLogPixels, 0x60u, v50, v50);
        v37 = v54.m128i_i32[1];
        v38 = v54.m128i_i32[0];
        y = v6->y;
        v40 = v54.m128i_i32[1] - y;
        x = v6->x;
        v42 = v54.m128i_i32[0] - v6->x;
        v6[1].x += v42;
        v6[1].y += v40;
        v54.m128i_i32[2] += v38;
        v54.m128i_i32[3] += v37;
        v6->x = v42 + x;
        v6->y = y + v40;
        v54.m128i_i32[0] = 2 * v38;
        v54.m128i_i32[1] = 2 * v37;
      }
    }
    memset_0(v51, 0, 0x48uLL);
    InitializeMonitorInfo((__int64)v51, a5, v47, 0LL);
    *(_DWORD *)(v10 + 44192) &= ~8u;
    if ( (a4 & 0x100) != 0 )
    {
      memset_0(v52, 0, 0x88uLL);
      a4 &= ~0x100u;
      v52[0] = v54;
      v52[1] = v54;
      v29 = **(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v28, v27) + 20312) + 8LL);
      v53 = *v29;
      v31 = *(Gre::Base **)(W32GetUserSessionState(v29, v30) + 58104);
      v32 = (Gre::Base *)*((_QWORD *)v31 + 5);
      v33 = *(_QWORD *)Gre::Base::Globals(v31) + 1144LL;
      GreAcquireSemaphoreInternal(v33);
      GrepAcquireLockValidate<2>();
      SpriteInternal = GreCreateSpriteInternal(
                         v32,
                         0LL,
                         v6,
                         (struct tagMINIWINDOWINFO *)v52,
                         0x9900u,
                         1,
                         1,
                         0,
                         0,
                         0,
                         0,
                         (struct REGION *)&ScaledLogPixels);
      if ( v33 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v33);
      }
    }
    else
    {
      v36 = W32GetUserSessionState(v26, v25);
      SpriteInternal = GreCreateSprite(
                         *(Gre::Base **)(*(_QWORD *)(v36 + 58104) + 40LL),
                         0LL,
                         v6,
                         0LL,
                         0x9900u,
                         1,
                         1,
                         0,
                         0,
                         0,
                         0,
                         &ScaledLogPixels);
    }
    *(_QWORD *)(v10 + 44144) = SpriteInternal;
    if ( SpriteInternal )
    {
      v35 = W32GetUserSessionState(v14, v13);
      GreDwmNotifySpriteMonitorChange(
        *(Gre::Base **)(*(_QWORD *)(v35 + 58104) + 40LL),
        0LL,
        (__int64)SpriteInternal,
        v51);
    }
  }
  if ( !*(_QWORD *)(v10 + 44144) )
  {
    return 0LL;
  }
  v15 = v6[1].x - v6->x;
  v16 = v6[1].y - v6->y;
  v17 = W32GetUserSessionState(v14, v13);
  v18 = GreCreateCompatibleBitmapEx(
          *(Gre::Base **)(*(_QWORD *)(v17 + 58104) + 56LL),
          v15,
          v16,
          0,
          0LL,
          &ScaledLogPixels);
  *(_QWORD *)(v10 + 44160) = v18;
  if ( !v18 )
  {
    DeleteFadeSprite(v20, v19);
    return 0LL;
  }
  GreSelectBitmap(*(_QWORD *)(v10 + 44152), v18);
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
    {
      GreSetLayout(*(_QWORD *)(v10 + 44152), 0xFFFFFFFFLL, 1LL);
    }
  }
  GreSetDCOwnerEx(*(_QWORD *)(v10 + 44152), 2147483650LL, 0LL, 1LL);
  *(_DWORD *)(v10 + 44168) = v6->x;
  v45 = v6->y;
  *(_DWORD *)(v10 + 44192) |= a4;
  *(_DWORD *)(v10 + 44172) = v45;
  *(_DWORD *)(v10 + 44184) = v48;
  LOBYTE(v45) = *(_DWORD *)(v10 + 44192) & 0x40;
  *(_DWORD *)(v10 + 44176) = v15;
  *(_DWORD *)(v10 + 44180) = v16;
  *(_DWORD *)(v10 + 44196) = (_BYTE)v45 != 0 ? 0xFF00FF : 0;
  return *(HDC *)(v10 + 44152);
}
