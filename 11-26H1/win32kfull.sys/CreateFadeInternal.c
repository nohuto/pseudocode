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

HDC __fastcall CreateFadeInternal(struct tagWND *a1, struct _POINTL *a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v5; // r13d
  struct _POINTL *v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // ebx
  unsigned int v22; // r12d
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v30; // rax
  __int64 CompatibleDC; // rax
  __m128i v32; // xmm0
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  Gre::Base *v45; // rcx
  Gre::Base *v46; // rbx
  __int64 v47; // r12
  struct SPRITE *SpriteInternal; // rbx
  __int64 v49; // rax
  __int64 v50; // rax
  __int32 v51; // r10d
  __int32 v52; // r8d
  LONG y; // r9d
  __int32 v54; // edx
  LONG x; // eax
  __int32 v56; // ecx
  __int64 v57; // rcx
  __int64 v58; // rcx
  LONG v59; // eax
  unsigned __int16 ScaledLogPixels; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v61; // [rsp+68h] [rbp-98h] BYREF
  int v62; // [rsp+70h] [rbp-90h]
  __int64 v63; // [rsp+78h] [rbp-88h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h]
  __int128 v65[5]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v66[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+110h] [rbp+10h]
  __m128i v68; // [rsp+170h] [rbp+70h] BYREF

  v5 = a4;
  v62 = a3;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v12 = UserSessionState;
  if ( *(_QWORD *)(UserSessionState + 44160) )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)(UserSessionState + 44152);
  if ( v13 )
  {
    GreCleanDC(v13);
    GreSetLayout(*(_QWORD *)(v12 + 44152), 0xFFFFFFFFLL, 0LL);
  }
  else
  {
    v30 = W32GetUserSessionState(0LL, v9, v10, v11);
    CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v30 + 58104) + 56LL));
    *(_QWORD *)(v12 + 44152) = CompatibleDC;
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
    *(_DWORD *)(v12 + 44192) |= 8u;
    *(_QWORD *)(v12 + 44144) = *(_QWORD *)a1;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
        {
          v57 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v57 + 288) & 0x4000000F) == 0x40000000 )
          {
            v58 = *(unsigned __int16 *)(v57 + 284);
            if ( (_WORD)v58 != 96 )
            {
              ScaledLogPixels = GreGetScaledLogPixels(v58);
            }
          }
        }
      }
    }
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v68, v14, v15, v16);
    xxxSetLayeredWindow(a1, 0, 0LL);
    if ( v68.m128i_i8[0] )
    {
      --*(_DWORD *)(v68.m128i_i64[1] + 28);
    }
  }
  else
  {
    v32 = *(__m128i *)&v6->x;
    v61 = 0LL;
    v68 = v32;
    if ( (a5 & 0xF) == 2 )
    {
      v61 = (_QWORD *)MonitorFromRect((__int64)v6, 2u, a5);
    }
    else
    {
      v63 = 0LL;
      LogicalToPhysicalDPIPoint((__int64)&v63, (__int64)v6, a5, (__int64)&v61);
      if ( *(_WORD *)(v61[5] + 60LL) != 96
        && PtiCurrent()
        && *((_QWORD *)PtiCurrent() + 61)
        && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
        && (a5 & 0xF) == 0
        && (a5 & 0x40000000) != 0 )
      {
        v64 = 0LL;
        ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v61[5] + 60LL));
        ScaleDPIRect(&v68, &v68, ScaledLogPixels, 0x60u, v64, v64);
        v51 = v68.m128i_i32[1];
        v52 = v68.m128i_i32[0];
        y = v6->y;
        v54 = v68.m128i_i32[1] - y;
        x = v6->x;
        v56 = v68.m128i_i32[0] - v6->x;
        v6[1].x += v56;
        v6[1].y += v54;
        v68.m128i_i32[2] += v52;
        v68.m128i_i32[3] += v51;
        v6->x = v56 + x;
        v6->y = y + v54;
        v68.m128i_i32[0] = 2 * v52;
        v68.m128i_i32[1] = 2 * v51;
      }
    }
    memset_0(v65, 0, 0x48uLL);
    InitializeMonitorInfo((__int64)v65, a5, v61, 0LL);
    *(_DWORD *)(v12 + 44192) &= ~8u;
    if ( (v5 & 0x100) != 0 )
    {
      memset_0(v66, 0, 0x88uLL);
      v5 &= ~0x100u;
      v66[0] = v68;
      v66[1] = v68;
      v41 = **(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 20312) + 8LL);
      v67 = *v41;
      v45 = *(Gre::Base **)(W32GetUserSessionState(v41, v42, v43, v44) + 58104);
      v46 = (Gre::Base *)*((_QWORD *)v45 + 5);
      v47 = *(_QWORD *)Gre::Base::Globals(v45) + 1144LL;
      GreAcquireSemaphoreInternal(v47);
      GrepAcquireLockValidate<2>();
      SpriteInternal = GreCreateSpriteInternal(
                         v46,
                         0LL,
                         v6,
                         (struct tagMINIWINDOWINFO *)v66,
                         0x9900u,
                         1,
                         1,
                         0,
                         0,
                         0,
                         0,
                         (struct REGION *)&ScaledLogPixels);
      if ( v47 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v47);
      }
    }
    else
    {
      v50 = W32GetUserSessionState(v34, v33, v35, v36);
      SpriteInternal = GreCreateSprite(
                         *(Gre::Base **)(*(_QWORD *)(v50 + 58104) + 40LL),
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
    *(_QWORD *)(v12 + 44144) = SpriteInternal;
    if ( SpriteInternal )
    {
      v49 = W32GetUserSessionState(v18, v17, v19, v20);
      GreDwmNotifySpriteMonitorChange(
        *(Gre::Base **)(*(_QWORD *)(v49 + 58104) + 40LL),
        0LL,
        (__int64)SpriteInternal,
        v65);
    }
  }
  if ( !*(_QWORD *)(v12 + 44144) )
  {
    return 0LL;
  }
  v21 = v6[1].x - v6->x;
  v22 = v6[1].y - v6->y;
  v23 = W32GetUserSessionState(v18, v17, v19, v20);
  v24 = GreCreateCompatibleBitmapEx(
          *(Gre::Base **)(*(_QWORD *)(v23 + 58104) + 56LL),
          v21,
          v22,
          0,
          0LL,
          &ScaledLogPixels);
  *(_QWORD *)(v12 + 44160) = v24;
  if ( !v24 )
  {
    DeleteFadeSprite(v26, v25, v27, v28);
    return 0LL;
  }
  GreSelectBitmap(*(_QWORD *)(v12 + 44152), v24);
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
    {
      GreSetLayout(*(_QWORD *)(v12 + 44152), 0xFFFFFFFFLL, 1LL);
    }
  }
  GreSetDCOwnerEx(*(_QWORD *)(v12 + 44152), 2147483650LL, 0LL, 1LL);
  *(_DWORD *)(v12 + 44168) = v6->x;
  v59 = v6->y;
  *(_DWORD *)(v12 + 44192) |= v5;
  *(_DWORD *)(v12 + 44172) = v59;
  *(_DWORD *)(v12 + 44184) = v62;
  LOBYTE(v59) = *(_DWORD *)(v12 + 44192) & 0x40;
  *(_DWORD *)(v12 + 44176) = v21;
  *(_DWORD *)(v12 + 44180) = v22;
  *(_DWORD *)(v12 + 44196) = (_BYTE)v59 != 0 ? 0xFF00FF : 0;
  return *(HDC *)(v12 + 44152);
}
