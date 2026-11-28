/*
 * XREFs of ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x18053E68C
 * Callers:
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x18053FB30 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SetICIKeyModifiers @ 0x1804EA344 (SetICIKeyModifiers.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x18053F798 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 */

__int64 __fastcall CSFToolbar::_DoContextMenu(
        CSFToolbar *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        int a4,
        const struct tagRECT *a5)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  HMENU v10; // rbx
  HWND v11; // rcx
  TPMPARAMS *lptpm; // rax
  __int128 v13; // xmm0
  BOOL v14; // eax
  HWND v15; // rcx
  unsigned int v16; // edi
  int v17; // edi
  HWND v18; // rax
  HMENU v21; // [rsp+48h] [rbp-69h]
  _QWORD v22[3]; // [rsp+50h] [rbp-61h] BYREF
  __int128 v23; // [rsp+68h] [rbp-49h]
  __m128i si128; // [rsp+78h] [rbp-39h]
  int v25; // [rsp+88h] [rbp-29h] BYREF
  ULONG_PTR Cookie; // [rsp+90h] [rbp-21h] BYREF
  int v27; // [rsp+98h] [rbp-19h] BYREF
  __int128 v28; // [rsp+9Ch] [rbp-15h]

  v5 = *(_QWORD *)this;
  v6 = 0LL;
  v25 = 1;
  v21 = (HMENU)(*(__int64 (__fastcall **)(CSFToolbar *, struct IContextMenu *, bool, int *))(v5 + 264))(
                 this,
                 a2,
                 a4 == -1,
                 &v25);
  v10 = v21;
  if ( v21 )
  {
    v11 = (HWND)*((_QWORD *)this + 30);
    if ( v11 )
      SendMessageW(v11, 0x401u, 0LL, 0LL);
    lptpm = 0LL;
    if ( a5 )
    {
      v13 = (__int128)*a5;
      v27 = 20;
      lptpm = (TPMPARAMS *)&v27;
      v28 = v13;
    }
    v14 = TrackPopupMenuEx(v21, 0x102u, a3->x, a3->y, *((HWND *)this + 29), lptpm);
    v15 = (HWND)*((_QWORD *)this + 30);
    v16 = v14;
    if ( v15 )
      SendMessageW(v15, 0x401u, 1uLL, 0LL);
    if ( !v16 )
      goto LABEL_17;
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    if ( (int)v16 >= v25 )
    {
      v17 = v16 - v25;
      if ( a4 != -1 && !CSFToolbar::_HandleSpecialCommand(this, a2, a3, a4, v17) )
      {
LABEL_15:
        if ( Cookie )
          DeactivateActCtx(0, Cookie);
LABEL_17:
        v6 = 1LL;
        DestroyMenu(v10);
        return v6;
      }
      v18 = (HWND)(*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 304LL))(this);
      *((_QWORD *)this + 44) = v18;
      SetWindowPos(v18, 0LL, a3->x, a3->y, 0, 0, 0x15u);
      v22[1] = *((_QWORD *)this + 44);
      v22[2] = (unsigned __int16)v17;
      v22[0] = 56LL;
      v23 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      SetICIKeyModifiers((_DWORD *)v22 + 1);
      ((void (__fastcall *)(struct IContextMenu *, _QWORD *))a2->lpVtbl->InvokeCommand)(a2, v22);
    }
    else
    {
      (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 272LL))(this, v16);
    }
    v10 = v21;
    goto LABEL_15;
  }
  return v6;
}
