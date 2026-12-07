/*
 * XREFs of ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CInputLimiter::OnChar(CInputLimiter *this, HWND a2, unsigned __int64 *a3, __int64 a4)
{
  WCHAR *v5; // rdi
  LONG WindowLongW; // eax
  HWND v9; // rcx
  WPARAM v10; // r8
  int v11; // eax
  int v12; // eax
  LONG v14; // eax
  HWND v15; // rcx
  LPARAM v16; // [rsp+20h] [rbp-69h] BYREF
  __int128 v17; // [rsp+28h] [rbp-61h]
  __int128 v18; // [rsp+38h] [rbp-51h]
  LPARAM lParam; // [rsp+50h] [rbp-39h] BYREF
  WPARAM v20; // [rsp+58h] [rbp-31h] BYREF
  int v21; // [rsp+60h] [rbp-29h]
  int v22; // [rsp+6Ch] [rbp-1Dh]
  __int64 v23; // [rsp+80h] [rbp-9h]

  v5 = (WCHAR *)*(unsigned __int16 *)a3;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    memset_0(&v20, 0, 0x58uLL);
    lParam = *((_QWORD *)this + 9);
    WindowLongW = GetWindowLongW((HWND)lParam, -12);
    v9 = (HWND)*((_QWORD *)this + 7);
    v10 = WindowLongW;
    v11 = *((_DWORD *)this + 24) & 2;
    v20 = v10;
    v22 = v11;
    v21 = 2;
    SendMessageW(v9, 0x4Eu, v10, (LPARAM)&lParam);
    *((_QWORD *)this + 3) = v23;
  }
  if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharUpperW(v5);
  }
  else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharLowerW(v5);
  }
  LOBYTE(v12) = CInputLimiter::IsValidChar(this, (WCHAR)v5);
  if ( v12 )
  {
    if ( (*((_DWORD *)this + 2) & 0x200) != 0 )
    {
      CInputLimiter::HideToolTip((HWND *)this);
    }
    *a3 = (unsigned __int16)v5;
    return 1LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 2) & 0x100) != 0 )
    {
      v16 = *((_QWORD *)this + 9);
      v17 = 0LL;
      v18 = 0LL;
      v14 = GetWindowLongW((HWND)v16, -12);
      v15 = (HWND)*((_QWORD *)this + 7);
      *(_QWORD *)&v18 = *a3;
      *(_QWORD *)&v17 = v14;
      DWORD2(v17) = 3;
      *((_QWORD *)&v18 + 1) = a4;
      SendMessageW(v15, 0x4Eu, v14, (LPARAM)&v16);
    }
    if ( *((char *)this + 8) >= 0 )
    {
      MessageBeep(0);
    }
    if ( (*((_BYTE *)this + 8) & 0x10) == 0 )
    {
      CInputLimiter::ShowToolTip(this);
    }
    return 0LL;
  }
}
