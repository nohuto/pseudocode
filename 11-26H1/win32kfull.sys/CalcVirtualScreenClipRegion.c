/*
 * XREFs of ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 * Callers:
 *     _ExcludeUpdateRgn
 * Callees:
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 */

void __fastcall CalcVirtualScreenClipRegion(HRGN a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  HRGN v5; // rsi
  __int64 v6; // rax
  unsigned __int16 v7; // di
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD **v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 EmptyRgn; // rbp
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 i; // rbx
  __int64 DispInfo; // rax
  __m128i *MonitorRectForDpi; // rax
  __m128i *v24; // rdx
  unsigned int WindowCompositedDpiContext; // eax
  __m128i v26; // [rsp+20h] [rbp-48h] BYREF
  __m128i v27; // [rsp+30h] [rbp-38h] BYREF

  v5 = a1;
  v6 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 488LL);
  if ( !v6
    || (a1 = **(HRGN **)(v6 + 8), ((_DWORD)a1[16] & 1) == 0)
    || (v7 = (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) >> 8) & 0x1FF) == 0 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    GreCombineRgn((__int64)v5, *(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 120LL), 0LL, 5LL);
    return;
  }
  SetEmptyRgn((__int64)v5);
  v13 = *(_DWORD ***)(W32GetUserSessionState(v10, v9, v11, v12) + 58104);
  if ( **v13 == 1 )
  {
    DispInfo = GetDispInfo(v14, v13);
    MonitorRectForDpi = GetMonitorRectForDpi(&v27, *(_QWORD *)(DispInfo + 96), v7);
    v24 = &v26;
    v26 = *MonitorRectForDpi;
LABEL_13:
    SetRectRgnIndirect((__int64)v5, (__int64)v24);
    return;
  }
  EmptyRgn = CreateEmptyRgn(v14, v13, v15);
  if ( !EmptyRgn )
  {
    WindowCompositedDpiContext = GetWindowCompositedDpiContext(a2);
    GetScreenRectForDpi(&v26, (WindowCompositedDpiContext >> 8) & 0x1FF);
    v24 = &v27;
    v27 = v26;
    goto LABEL_13;
  }
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16, v19, v20) + 58104) + 104LL); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(i + 40) + 24LL) & 1) != 0 )
    {
      v26 = *GetMonitorRectForDpi(&v27, i, v7);
      SetRectRgnIndirect(EmptyRgn, (__int64)&v26);
      GreCombineRgn((__int64)v5, (__int64)v5, EmptyRgn, 2LL);
    }
  }
  GreDeleteObject(EmptyRgn);
}
