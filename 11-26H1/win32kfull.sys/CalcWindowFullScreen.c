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
  struct tagMONITOR *v4; // r14
  __int64 v5; // rcx
  char v6; // dl
  __m128i v7; // xmm6
  int v8; // edi
  unsigned int WindowCompositedDpiContext; // eax
  int v10; // r11d
  int v11; // r10d
  int v12; // r14d
  BOOL v13; // r9d
  BOOL v14; // eax
  __int32 v15; // eax
  unsigned __int64 v16; // rdx
  __int32 v17; // eax
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // edx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v26; // rax
  __m128i Buf1; // [rsp+20h] [rbp-40h] BYREF
  __m128i Buf2; // [rsp+30h] [rbp-30h] BYREF
  __m128i v29; // [rsp+40h] [rbp-20h] BYREF

  Buf1 = 0LL;
  v2 = 0;
  if ( !IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) == 0 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x400) != 0 )
    {
      RemoveWindowFullScreen((__int64)a1);
    }
    return;
  }
  v4 = _MonitorFromWindowInternal(a1, 2u, 0);
  if ( v4 )
  {
    v5 = *((_QWORD *)a1 + 5);
    v6 = *(_BYTE *)(v5 + 30);
    if ( (v6 & 0x40) != 0 && v6 < 0 && (v6 & 4) != 0 )
    {
      v7 = *(__m128i *)(v5 + 104);
      v22 = *(_QWORD *)(v5 + 88);
      Buf2 = v7;
      v23 = v22 - *(_QWORD *)(v5 + 104);
      if ( !v23 )
      {
        v23 = *(_QWORD *)(v5 + 96) - *(_QWORD *)(v5 + 112);
      }
      if ( v23 )
      {
        v24 = *(_DWORD *)(v5 + 288) & 0xF;
        if ( v24 == 3 )
        {
          WindowDpiLastNotify = (*(_DWORD *)(v5 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v5 + 232) & 0x400) != 0 )
        {
          WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
        }
        else if ( !v24
               && (v26 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v26 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
        }
        v8 = GetDpiDependentMetric(2, WindowDpiLastNotify) + *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL);
        Buf2.m128i_i32[1] = v8;
        v7 = Buf2;
        goto LABEL_9;
      }
    }
    else
    {
      v7 = *(__m128i *)(v5 + 88);
      Buf2 = v7;
    }
    v8 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
LABEL_9:
    WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
    GetMonitorRectForDpi(&v29, (__int64)v4, (WindowCompositedDpiContext >> 8) & 0x1FF);
    v10 = _mm_cvtsi128_si32(v7);
    v11 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 12));
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
    v13 = v10 >= v12 || v8 >= v11;
    v14 = v29.m128i_i32[0] >= v29.m128i_i32[2] || v29.m128i_i32[1] >= v29.m128i_i32[3];
    if ( v13 )
    {
      if ( !v14 )
      {
        Buf1 = v29;
      }
    }
    else if ( v14 )
    {
      Buf1 = v7;
    }
    else
    {
      v15 = v29.m128i_i32[0];
      if ( v10 < v29.m128i_i32[0] )
      {
        v15 = v10;
      }
      v16 = HIDWORD(v29.m128i_i64[0]);
      Buf1.m128i_i32[0] = v15;
      v17 = v29.m128i_i32[2];
      if ( v8 < v29.m128i_i32[1] )
      {
        LODWORD(v16) = v8;
      }
      Buf1.m128i_i32[1] = v16;
      if ( v12 > v29.m128i_i32[2] )
      {
        v17 = v12;
      }
      v18 = HIDWORD(v29.m128i_i64[1]);
      Buf1.m128i_i32[2] = v17;
      if ( v11 > v29.m128i_i32[3] )
      {
        LODWORD(v18) = v11;
      }
      Buf1.m128i_i32[3] = v18;
    }
    v2 = memcmp(&Buf1, &Buf2, 0x10uLL) == 0;
  }
  v19 = *((unsigned int *)a1 + 95);
  if ( v2 != ((*((_DWORD *)a1 + 95) & 0x400) != 0) )
  {
    LODWORD(v19) = v19 ^ 0x400;
    *((_DWORD *)a1 + 95) = v19;
    if ( *(_QWORD *)(W32GetUserSessionState(v19, v3) + 20056)
      && *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 20056) + 144LL) == a1 )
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
    PostShellHookMessagesEx((LastWokenThread *)(!v2 + 53), *(_QWORD *)a1);
  }
}
