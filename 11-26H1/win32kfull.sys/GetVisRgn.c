/*
 * XREFs of ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 * Callers:
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     __security_check_cookie
 *     _GetClientRect
 *     _GetTopLevelWindow
 */

char __fastcall GetVisRgn(struct tagWND *a1, char a2, HRGN a3)
{
  char v5; // bl
  const struct tagWND *TopLevelWindow; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __m128i v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int32 v13; // [rsp+38h] [rbp-28h]
  __int32 v14; // [rsp+3Ch] [rbp-24h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF

  v5 = 0;
  if ( !(unsigned int)GetWindowRgn(a1, a3, a2) )
  {
    v11 = 0LL;
    GetClientRect((__int64)a1, &v11);
    v13 = v11.m128i_i32[2] - v11.m128i_i32[0];
    v14 = v11.m128i_i32[3] - v11.m128i_i32[1];
    v12 = 0LL;
    SetRectRgnIndirect((__int64)a3, (__int64)&v12);
  }
  v15 = 0LL;
  if ( (unsigned int)GreGetRgnBox((__int64)a3, (__int64)&v15) == 1 )
  {
    TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      return _GhostWindowFromHungWindow(TopLevelWindow, v8, v9, v10) != 0LL;
    }
  }
  return v5;
}
