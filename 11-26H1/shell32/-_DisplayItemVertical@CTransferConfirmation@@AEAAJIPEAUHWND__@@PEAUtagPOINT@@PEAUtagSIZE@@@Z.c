/*
 * XREFs of ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803850F8
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x180381FE4 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x18042650C (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTransferConfirmation::_DisplayItemVertical(
        CTransferConfirmation *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct tagPOINT *a4,
        struct tagSIZE *a5)
{
  HWND v5; // r15
  int y; // ebx
  int v9; // r14d
  unsigned int v10; // esi
  HWND v11; // rdx
  int v12; // r12d
  HWND Window; // rax
  HWND v14; // rax
  int v15; // ecx
  const unsigned __int16 *v16; // r8
  int v17; // r15d
  HWND v18; // rax
  const unsigned __int16 *v19; // r8
  HWND v20; // rdx
  int v21; // r15d
  HWND v22; // rax
  int v23; // ecx
  struct tagSIZE *v25; // [rsp+20h] [rbp-E0h]
  struct tagSIZE *v26; // [rsp+20h] [rbp-E0h]
  struct tagSIZE *v27; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  LPARAM lParam; // [rsp+88h] [rbp-78h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-70h] BYREF
  struct HWND__ chText; // [rsp+A0h] [rbp-60h] BYREF

  v5 = 0LL;
  y = a4->y;
  v9 = (int)*a4;
  v30 = (__int64)*a4;
  v29 = a2;
  v10 = *((_DWORD *)this + 51) - 2 * *((_DWORD *)this + 46) - *((_DWORD *)this + 49) - v9;
  v28 = 48LL * a2;
  v11 = *(HWND *)((char *)this + v28 + 352);
  if ( v11 )
  {
    lParam = v10;
    ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v11, a3, (unsigned int)&lParam, v25);
    v12 = *((_DWORD *)this + 48);
    if ( SHIDWORD(lParam) >= v12 )
      v12 = HIDWORD(lParam);
    Window = SHFusionCreateWindowEx(
               0,
               L"STATIC",
               *(LPCWSTR *)((char *)this + v28 + 352),
               0x50000080u,
               v9,
               y,
               v10,
               v12,
               (HWND)a3,
               0LL,
               hInstance,
               0LL);
    v5 = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 27), 0LL);
      v9 += *((_DWORD *)this + 46);
      y += v12 + *((_DWORD *)this + 47);
    }
  }
  Rect = 0LL;
  if ( *((_QWORD *)this + 6 * v29 + 48) )
  {
    v14 = SHFusionCreateWindowEx(0, L"STATIC", 0LL, 0x5000008Eu, v9, y, 120, 120, (HWND)a3, 0LL, hInstance, 0LL);
    lParam = 0LL;
    v5 = v14;
    if ( v14 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPARAM *))(**((_QWORD **)this + 6 * v29 + 48) + 24LL))(
             *((_QWORD *)this + 6 * v29 + 48),
             &lParam) >= 0 )
      {
        SendMessageW(v5, 0x172u, 0LL, lParam);
        GetClientRect(v5, &Rect);
        v15 = *((_DWORD *)this + 46);
        v10 = v10 - v15 - Rect.right;
        v9 += v15 + Rect.right;
        Rect.bottom += y;
      }
    }
  }
  ClipName(
    v5,
    *((HFONT *)this + 27),
    v10,
    (unsigned __int16 *)&chText,
    (unsigned int)v25,
    *(unsigned __int16 **)((char *)this + v28 + 360));
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, &chText, v16, (unsigned int)&lParam, v26);
  v17 = HIDWORD(lParam);
  v18 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          (LPCWSTR)&chText,
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v18 )
  {
    SendMessageW(v18, 0x30u, *((_QWORD *)this + 27), 0LL);
    y += v17;
  }
  v20 = *(HWND *)((char *)this + v28 + 368);
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v20, v19, (unsigned int)&lParam, v27);
  v21 = HIDWORD(lParam);
  v22 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          *(LPCWSTR *)((char *)this + v28 + 368),
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v22 )
  {
    SendMessageW(v22, 0x30u, *((_QWORD *)this + 27), 0LL);
    y += v21;
  }
  if ( Rect.bottom > y )
    y = Rect.bottom;
  v23 = y + *((_DWORD *)this + 47) - HIDWORD(v30);
  a5->cy += v23;
  a4->y += v23;
  return 0LL;
}
