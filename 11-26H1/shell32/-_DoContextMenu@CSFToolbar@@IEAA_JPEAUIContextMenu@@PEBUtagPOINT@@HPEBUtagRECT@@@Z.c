/*
 * XREFs of ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x180573028
 * Callers:
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180574130 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802395C4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x180573D90 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_DoContextMenu(
        CSFToolbar *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        int a4,
        const struct tagRECT *a5)
{
  __int64 v5; // rax
  __int64 v8; // rsi
  HMENU v11; // r12
  HWND v12; // rcx
  __int128 v13; // xmm0
  BOOL v14; // eax
  HWND v15; // rcx
  unsigned int v16; // ebx
  int v17; // ebx
  HWND v18; // rax
  _QWORD v20[3]; // [rsp+40h] [rbp-61h] BYREF
  __int128 v21; // [rsp+58h] [rbp-49h]
  __m128i si128; // [rsp+68h] [rbp-39h]
  int v23; // [rsp+78h] [rbp-29h] BYREF
  ULONG_PTR Cookie; // [rsp+80h] [rbp-21h] BYREF
  _BYTE v25[20]; // [rsp+88h] [rbp-19h] BYREF

  v5 = *(_QWORD *)this;
  v23 = 1;
  v8 = 0LL;
  v11 = (HMENU)(*(__int64 (__fastcall **)(CSFToolbar *, struct IContextMenu *, bool, int *))(v5 + 264))(
                 this,
                 a2,
                 a4 == -1,
                 &v23);
  if ( v11 )
  {
    v12 = (HWND)*((_QWORD *)this + 31);
    if ( v12 )
      SendMessageW(v12, 0x401u, 0LL, 0LL);
    memset(v25, 0, sizeof(v25));
    if ( a5 )
    {
      v13 = (__int128)*a5;
      *(_DWORD *)v25 = 20;
      *(_OWORD *)&v25[4] = v13;
    }
    v14 = TrackPopupMenuEx(
            v11,
            0x102u,
            a3->x,
            a3->y,
            *((HWND *)this + 30),
            (LPTPMPARAMS)((unsigned __int64)v25 & -(__int64)(a5 != 0LL)));
    v15 = (HWND)*((_QWORD *)this + 31);
    v16 = v14;
    if ( v15 )
      SendMessageW(v15, 0x401u, 1uLL, 0LL);
    if ( v16 )
    {
      Cookie = 0LL;
      ActivateActCtx(0LL, &Cookie);
      if ( (int)v16 >= v23 )
      {
        v17 = v16 - v23;
        if ( a4 == -1 || CSFToolbar::_HandleSpecialCommand(this, a2, a3, a4, v17) )
        {
          v18 = (HWND)(*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 304LL))(this);
          *((_QWORD *)this + 45) = v18;
          SetWindowPos(v18, 0LL, a3->x, a3->y, 0, 0, 0x15u);
          v20[1] = *((_QWORD *)this + 45);
          v20[2] = (unsigned __int16)v17;
          v20[0] = 56LL;
          v21 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          SetICIKeyModifiers((unsigned int *)v20 + 1);
          ((void (__fastcall *)(struct IContextMenu *, _QWORD *))a2->lpVtbl->InvokeCommand)(a2, v20);
        }
      }
      else
      {
        (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 272LL))(this, v16);
      }
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    v8 = 1LL;
    DestroyMenu(v11);
  }
  return v8;
}
