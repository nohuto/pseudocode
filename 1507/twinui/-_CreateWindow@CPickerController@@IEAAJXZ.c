/*
 * XREFs of ?_CreateWindow@CPickerController@@IEAAJXZ @ 0x18041A410
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18000F054 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_CalculateCallingAppSize@CPickerController@@AEAA?AW4PICKER_CALLING_APP_SIZE@@PEAUIImmersiveApplication@@@Z @ 0x180418CE4 (-_CalculateCallingAppSize@CPickerController@@AEAA-AW4PICKER_CALLING_APP_SIZE@@PEAUIImmersiveAppl.c)
 *     ?s_DetermineInitialPickerPositionFromOwner@CPickerController@@CAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180420300 (-s_DetermineInitialPickerPositionFromOwner@CPickerController@@CAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_CreateWindow(CPickerController *this)
{
  __int64 v2; // rcx
  unsigned int v3; // r15d
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  int Error; // edi
  __int64 v9; // rcx
  __int64 WindowInBand; // rax
  HWND v11; // rax
  signed int LastError; // eax
  __int64 *v13; // r15
  CallerIdentity *v14; // rbx
  struct IUnknown *Ancestor; // rax
  struct IImmersiveApplication **v16; // r9
  int v17; // ebx
  __int64 v18; // rdi
  int v20; // [rsp+78h] [rbp-49h] BYREF
  __int64 v21; // [rsp+80h] [rbp-41h] BYREF
  HLOCAL hMem[2]; // [rsp+88h] [rbp-39h] BYREF
  WNDCLASSEXW v23; // [rsp+98h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+E8h] [rbp+27h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  memset_0(&v23, 0, sizeof(v23));
  v23.cbSize = 80;
  v23.style = 3;
  v23.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v23.hInstance = (HINSTANCE)&_ImageBase;
  v23.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v23.lpszClassName = (LPCWSTR)L"Item Picker Window";
  v23.cbWndExtra = 8;
  RegisterClassExW(&v23);
  v2 = *((_QWORD *)this + 85);
  if ( !v2 )
  {
    v20 = 1;
    goto LABEL_4;
  }
  GetWindowBand(v2, &v20);
  if ( v20 == 1 )
  {
LABEL_4:
    v3 = 13369344;
    v4 = *((_QWORD *)this + 47);
    if ( (*(_BYTE *)(v4 + 12) & 0x10) != 0 )
      v5 = 1323;
    else
      v5 = 1322 - (*(_DWORD *)v4 != 1);
    goto LABEL_8;
  }
  v5 = 1320;
  v3 = 0x80000000;
LABEL_8:
  hMem[0] = 0LL;
  LocalFree(0LL);
  Error = ConstructStringFromCurrentDll(hMem, v5, v6, v7);
  if ( Error < 0 )
    goto LABEL_35;
  v9 = 0LL;
  if ( **((_DWORD **)this + 47) == 3 )
    v9 = 0x8000000LL;
  LODWORD(v9) = v9 | 0x200000;
  WindowInBand = CreateWindowInBandEx(
                   v9,
                   L"Item Picker Window",
                   L"Item Picker",
                   v3,
                   0,
                   0,
                   1,
                   1,
                   *((_QWORD *)this + 85),
                   0LL,
                   &_ImageBase,
                   this,
                   v20,
                   1);
  *((_QWORD *)this + 86) = WindowInBand;
  if ( WindowInBand )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_35;
  }
  if ( (*(unsigned __int8 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 56LL))(this) )
    goto LABEL_35;
  v11 = (HWND)*((_QWORD *)this + 86);
  byte_18072D06A = 1;
  nNumerator = 0;
  qword_18072D080 = v11;
  if ( !SetPropW(*((HWND *)this + 86), L"ImmersiveComponentOwnedWindow", HANDLE_FLAG_INHERIT) )
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
    if ( Error < 0 )
      goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 105);
  Error = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            0x404u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            (LPVOID *)this + 105);
  if ( Error < 0 )
    goto LABEL_35;
  Rect = 0LL;
  if ( *((_QWORD *)this + 37) )
  {
    if ( *((_QWORD *)this + 85) )
    {
      v13 = (__int64 *)((char *)this + 856);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 107);
      v14 = (CallerIdentity *)*((_QWORD *)this + 105);
      Ancestor = (struct IUnknown *)GetAncestor(*((HWND *)this + 85), 3u);
      if ( (int)CallerIdentity::FindApplication(v14, Ancestor, (_QWORD *)this + 107, v16) >= 0 )
      {
        if ( v20 != 1 )
        {
          v21 = 0LL;
          v18 = *v13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          v17 = (*(__int64 (__fastcall **)(__int64, __int64 *, tagRECT *))(*(_QWORD *)v18 + 192LL))(v18, &v21, &Rect);
          if ( v17 >= 0 )
            *((_DWORD *)this + 129) = CPickerController::_CalculateCallingAppSize(this, *v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_29:
          if ( v17 >= 0 )
          {
LABEL_32:
            if ( SetWindowPos(
                   *((HWND *)this + 86),
                   0LL,
                   Rect.left,
                   Rect.top,
                   Rect.right - Rect.left,
                   Rect.bottom - Rect.top,
                   0x14u) )
            {
              Error = 0;
            }
            else
            {
              Error = ResultFromKnownLastError();
            }
            goto LABEL_35;
          }
          goto LABEL_30;
        }
        v17 = CPickerController::s_DetermineInitialPickerPositionFromOwner(*((HWND *)this + 85), &Rect);
        if ( v17 >= 0 )
        {
          *((_DWORD *)this + 129) = -1;
          goto LABEL_29;
        }
      }
    }
  }
LABEL_30:
  if ( GetWindowRect(*((HWND *)this + 85), &Rect) )
    goto LABEL_32;
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_32;
LABEL_35:
  LocalFree(hMem[0]);
  return (unsigned int)Error;
}
