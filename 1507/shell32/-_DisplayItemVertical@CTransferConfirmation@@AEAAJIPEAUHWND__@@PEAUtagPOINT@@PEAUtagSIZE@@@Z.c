/*
 * XREFs of ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803B2C30
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803B4A40 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x1803575E4 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x1803B0470 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_DisplayItemVertical(
        CTransferConfirmation *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct tagPOINT *a4,
        struct tagSIZE *a5)
{
  HWND v5; // r13
  HWND v6; // rdi
  int y; // esi
  int v9; // r12d
  unsigned int v10; // r15d
  __int64 v11; // rbx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // r8
  HWND Window; // rax
  bool v16; // zf
  HWND v17; // rax
  int v18; // edx
  const unsigned __int16 *v19; // r8
  int v20; // r13d
  HWND v21; // rax
  const unsigned __int16 *v22; // r8
  const WCHAR *v23; // rdx
  int v24; // edi
  HWND v25; // rax
  int v26; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h]
  HWND v29; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  LPARAM lParam; // [rsp+88h] [rbp-78h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-70h] BYREF
  struct HWND__ chText; // [rsp+A0h] [rbp-60h] BYREF

  v5 = 0LL;
  v6 = (HWND)a3;
  y = a4->y;
  v9 = (int)*a4;
  v10 = *((_DWORD *)this + 37) + -2 * *((_DWORD *)this + 32) - *((_DWORD *)this + 35) - v9;
  v31 = (__int64)*a4;
  v11 = 48LL * a2;
  v12 = *(const WCHAR **)((char *)this + v11 + 296);
  if ( v12 )
  {
    lParam = v10;
    ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v12, a3, (LONG *)&lParam);
    v13 = HIDWORD(lParam);
    v14 = *(const WCHAR **)((char *)this + v11 + 296);
    if ( SHIDWORD(lParam) < *((_DWORD *)this + 34) )
      v13 = *((_DWORD *)this + 34);
    LODWORD(lParam) = v13;
    Window = SHFusionCreateWindowEx(0, L"STATIC", v14, 0x50000080u, v9, y, v10, v13, v6, 0LL, hInstance, 0LL);
    v5 = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 20), 0LL);
      v9 += *((_DWORD *)this + 32);
      y += lParam + *((_DWORD *)this + 33);
    }
  }
  v16 = *(_QWORD *)((char *)this + v11 + 328) == 0LL;
  Rect = 0LL;
  if ( !v16 )
  {
    v17 = SHFusionCreateWindowEx(0, L"STATIC", 0LL, 0x5000008Eu, v9, y, 120, 120, v6, 0LL, hInstance, 0LL);
    lParam = 0LL;
    v5 = v17;
    if ( v17 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPARAM *))(**(_QWORD **)((char *)this + v11 + 328) + 24LL))(
             *(_QWORD *)((char *)this + v11 + 328),
             &lParam) >= 0 )
      {
        SendMessageW(v5, 0x172u, 0LL, lParam);
        GetClientRect(v5, &Rect);
        v18 = *((_DWORD *)this + 32);
        v9 += v18 + Rect.right;
        v10 -= v18 + Rect.right;
        Rect.bottom += y;
      }
      v6 = (HWND)a3;
    }
  }
  ClipName(
    v5,
    *((HFONT *)this + 20),
    v10,
    (char *)&chText,
    SecuritySet,
    *(unsigned __int16 **)((char *)this + v11 + 304));
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent(v6, (const WCHAR *)&chText, v19, (LONG *)&lParam);
  v20 = HIDWORD(lParam);
  v21 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          (LPCWSTR)&chText,
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          v6,
          0LL,
          hInstance,
          0LL);
  if ( v21 )
  {
    SendMessageW(v21, 0x30u, *((_QWORD *)this + 20), 0LL);
    y += v20;
  }
  v23 = *(const WCHAR **)((char *)this + v11 + 312);
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent(v6, v23, v22, (LONG *)&lParam);
  v29 = v6;
  v24 = HIDWORD(lParam);
  v25 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          *(LPCWSTR *)((char *)this + v11 + 312),
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          v29,
          0LL,
          hInstance,
          0LL);
  if ( v25 )
  {
    SendMessageW(v25, 0x30u, *((_QWORD *)this + 20), 0LL);
    y += v24;
  }
  if ( Rect.bottom > y )
    y = Rect.bottom;
  v26 = y + *((_DWORD *)this + 33) - HIDWORD(v31);
  a5->cy += v26;
  a4->y += v26;
  return 0LL;
}
