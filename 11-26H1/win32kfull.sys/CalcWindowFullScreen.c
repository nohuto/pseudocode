/*
 * XREFs of CalcWindowFullScreen
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     CalcWindowsFullScreen
 *     xxxCreateWindowEx
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     _IsTopLevelWindow
 *     GetDpiDependentMetric
 *     GetMonitorRectForDpi
 *     GetWindowDpiLastNotify
 *     memcmp
 *     PostShellHookMessagesEx
 *     RemoveWindowFullScreen
 */

void __fastcall CalcWindowFullScreen(struct tagWND *a1)
{
  bool v2; // di
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagMONITOR *v9; // r14
  __int64 v10; // rcx
  char v11; // dl
  __m128i v12; // xmm6
  int v13; // edi
  unsigned int WindowCompositedDpiContext; // eax
  int v15; // r11d
  int v16; // r10d
  int v17; // r14d
  BOOL v18; // r9d
  BOOL v19; // eax
  __int32 v20; // eax
  unsigned __int64 v21; // rdx
  __int32 v22; // eax
  unsigned __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // edx
  int WindowDpiLastNotify; // eax
  __int64 v33; // rax
  __m128i Buf1; // [rsp+20h] [rbp-40h] BYREF
  __m128i Buf2; // [rsp+30h] [rbp-30h] BYREF
  __m128i v36; // [rsp+40h] [rbp-20h] BYREF

  Buf1 = 0LL;
  v2 = 0;
  if ( !IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) == 0 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x400) != 0 )
    {
      RemoveWindowFullScreen((__int64)a1, v3, v4, v5);
    }
    return;
  }
  v9 = _MonitorFromWindowInternal(a1, 2u, 0);
  if ( v9 )
  {
    v10 = *((_QWORD *)a1 + 5);
    v11 = *(_BYTE *)(v10 + 30);
    if ( (v11 & 0x40) != 0 && v11 < 0 && (v11 & 4) != 0 )
    {
      v12 = *(__m128i *)(v10 + 104);
      v29 = *(_QWORD *)(v10 + 88);
      Buf2 = v12;
      v30 = v29 - *(_QWORD *)(v10 + 104);
      if ( !v30 )
      {
        v30 = *(_QWORD *)(v10 + 96) - *(_QWORD *)(v10 + 112);
      }
      if ( v30 )
      {
        v31 = *(_DWORD *)(v10 + 288) & 0xF;
        if ( v31 == 3 )
        {
          WindowDpiLastNotify = (*(_DWORD *)(v10 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v10 + 232) & 0x400) != 0 )
        {
          WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
        }
        else if ( !v31
               && (v33 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v33 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
        }
        v13 = GetDpiDependentMetric(2, WindowDpiLastNotify) + *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL);
        Buf2.m128i_i32[1] = v13;
        v12 = Buf2;
        goto LABEL_9;
      }
    }
    else
    {
      v12 = *(__m128i *)(v10 + 88);
      Buf2 = v12;
    }
    v13 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 4));
LABEL_9:
    WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
    GetMonitorRectForDpi(&v36, (__int64)v9, (WindowCompositedDpiContext >> 8) & 0x1FF);
    v15 = _mm_cvtsi128_si32(v12);
    v16 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 12));
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
    v18 = v15 >= v17 || v13 >= v16;
    v19 = v36.m128i_i32[0] >= v36.m128i_i32[2] || v36.m128i_i32[1] >= v36.m128i_i32[3];
    if ( v18 )
    {
      if ( !v19 )
      {
        Buf1 = v36;
      }
    }
    else if ( v19 )
    {
      Buf1 = v12;
    }
    else
    {
      v20 = v36.m128i_i32[0];
      if ( v15 < v36.m128i_i32[0] )
      {
        v20 = v15;
      }
      v21 = HIDWORD(v36.m128i_i64[0]);
      Buf1.m128i_i32[0] = v20;
      v22 = v36.m128i_i32[2];
      if ( v13 < v36.m128i_i32[1] )
      {
        LODWORD(v21) = v13;
      }
      Buf1.m128i_i32[1] = v21;
      if ( v17 > v36.m128i_i32[2] )
      {
        v22 = v17;
      }
      v23 = HIDWORD(v36.m128i_i64[1]);
      Buf1.m128i_i32[2] = v22;
      if ( v16 > v36.m128i_i32[3] )
      {
        LODWORD(v23) = v16;
      }
      Buf1.m128i_i32[3] = v23;
    }
    v2 = memcmp(&Buf1, &Buf2, 0x10uLL) == 0;
  }
  v24 = *((unsigned int *)a1 + 95);
  if ( v2 != ((*((_DWORD *)a1 + 95) & 0x400) != 0) )
  {
    LODWORD(v24) = v24 ^ 0x400;
    *((_DWORD *)a1 + 95) = v24;
    if ( *(_QWORD *)(W32GetUserSessionState(v24, v6, v7, v8) + 20056)
      && *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 20056) + 144LL) == a1 )
    {
      if ( v2 )
      {
        EtwTraceForegroundWindowFullScreenStart(0LL);
      }
      else
      {
        EtwTraceForegroundWindowFullScreenStop(0LL);
      }
    }
    PostShellHookMessagesEx((LastWokenThread *)(!v2 + 53), *(_QWORD *)a1, v27, v28);
  }
}
