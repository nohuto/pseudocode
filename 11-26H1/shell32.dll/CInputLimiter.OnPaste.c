/*
 * XREFs of ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ
 *     __security_check_cookie
 *     DefSubclassProc
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CInputLimiter::OnPaste(CInputLimiter *this, HWND hWndNewOwner, WPARAM a3, LPARAM a4)
{
  int v5; // r12d
  HANDLE ClipboardData; // rax
  void *v7; // rdi
  HGLOBAL v8; // r15
  HGLOBAL v9; // rax
  void *v10; // rsi
  _WORD *v11; // rax
  _WORD *v12; // r13
  LONG WindowLongW; // eax
  HWND v14; // rcx
  WPARAM v15; // r8
  int v16; // eax
  WCHAR *v17; // rax
  int v18; // ebx
  __int64 v19; // rcx
  WCHAR v20; // ax
  int v21; // eax
  LONG v22; // eax
  HWND v23; // rcx
  unsigned __int16 *v25; // [rsp+20h] [rbp-B9h]
  unsigned int Size; // [rsp+28h] [rbp-B1h]
  size_t Sizea; // [rsp+28h] [rbp-B1h]
  void *Src; // [rsp+40h] [rbp-99h]
  LPARAM v32; // [rsp+58h] [rbp-81h] BYREF
  __int128 v33; // [rsp+60h] [rbp-79h]
  __int128 v34; // [rsp+70h] [rbp-69h]
  LPARAM lParam; // [rsp+80h] [rbp-59h] BYREF
  WPARAM v36; // [rsp+88h] [rbp-51h] BYREF
  int v37; // [rsp+90h] [rbp-49h]
  int v38; // [rsp+9Ch] [rbp-3Dh]
  __int64 v39; // [rsp+B0h] [rbp-29h]

  if ( !OpenClipboard(hWndNewOwner) )
  {
    return 1LL;
  }
  v5 = 0;
  ClipboardData = GetClipboardData(0xDu);
  v7 = ClipboardData;
  if ( !ClipboardData )
  {
    goto LABEL_39;
  }
  Src = GlobalLock(ClipboardData);
  if ( !Src )
  {
    goto LABEL_39;
  }
  Size = GlobalSize(v7);
  if ( Size + 2 < Size )
  {
    goto LABEL_38;
  }
  v8 = GlobalAlloc(0x42u, Size + 2);
  v9 = GlobalAlloc(0x42u, Size + 2);
  v10 = v9;
  if ( !v8 )
  {
    goto LABEL_35;
  }
  if ( !v9 )
  {
    goto LABEL_34;
  }
  v25 = (unsigned __int16 *)GlobalLock(v8);
  v11 = GlobalLock(v10);
  v12 = v11;
  if ( !v25 )
  {
LABEL_32:
    if ( v12 )
    {
      GlobalUnlock(v10);
    }
    goto LABEL_34;
  }
  if ( !v11 )
  {
    goto LABEL_31;
  }
  memcpy_0(v25, Src, Size);
  v25[(unsigned __int64)Size >> 1] = 0;
  GlobalUnlock(v7);
  v7 = 0LL;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    memset_0(&v36, 0, 0x58uLL);
    lParam = *((_QWORD *)this + 9);
    WindowLongW = GetWindowLongW((HWND)lParam, -12);
    v14 = (HWND)*((_QWORD *)this + 7);
    v15 = WindowLongW;
    v16 = *((_DWORD *)this + 24) & 2;
    v36 = v15;
    v38 = v16;
    v37 = 2;
    SendMessageW(v14, 0x4Eu, v15, (LPARAM)&lParam);
    *((_QWORD *)this + 3) = v39;
  }
  v17 = v25;
  v18 = 0;
  while ( 1 )
  {
    Sizea = (size_t)v17;
    if ( !*v17 )
    {
      break;
    }
    v19 = v18;
    if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
    {
      v20 = (unsigned __int16)CharUpperW((LPWSTR)*v17);
LABEL_17:
      v19 = v18;
      goto LABEL_19;
    }
    if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
    {
      v20 = (unsigned __int16)CharLowerW((LPWSTR)*v17);
      goto LABEL_17;
    }
    v20 = *v17;
LABEL_19:
    v12[v19] = v20;
    LOBYTE(v21) = CInputLimiter::IsValidChar(this, v20);
    if ( v21 )
    {
      ++v18;
    }
    else
    {
      if ( (*((_DWORD *)this + 2) & 0x100) != 0 )
      {
        v32 = *((_QWORD *)this + 9);
        v33 = 0LL;
        v34 = 0LL;
        v22 = GetWindowLongW((HWND)v32, -12);
        DWORD2(v33) = 3;
        *(_QWORD *)&v33 = v22;
        v23 = (HWND)*((_QWORD *)this + 7);
        *(_QWORD *)&v34 = v25[v18 + v5];
        *((_QWORD *)&v34 + 1) = a4;
        SendMessageW(v23, 0x4Eu, v22, (LPARAM)&v32);
      }
      ++v5;
      if ( (*((_DWORD *)this + 2) & 0x800) != 0 )
      {
        v18 = 0;
        break;
      }
      if ( (*((_DWORD *)this + 2) & 0x400) != 0 )
      {
        break;
      }
    }
    v17 = (WCHAR *)(Sizea + 2);
  }
  v12[v18] = 0;
  if ( !*v12 )
  {
LABEL_31:
    GlobalUnlock(v8);
    goto LABEL_32;
  }
  GlobalUnlock(v10);
  SetClipboardData(0xDu, v10);
  DefSubclassProc(hWndNewOwner, 0x302u, a3, a4);
  OpenClipboard(hWndNewOwner);
  GlobalUnlock(v8);
  if ( (*((_DWORD *)this + 2) & 0x1000) != 0 )
  {
    SetClipboardData(0xDu, v8);
    goto LABEL_39;
  }
  v10 = 0LL;
LABEL_34:
  GlobalFree(v8);
LABEL_35:
  if ( v10 )
  {
    GlobalFree(v10);
  }
  if ( v7 )
  {
LABEL_38:
    GlobalUnlock(v7);
  }
LABEL_39:
  CloseClipboard();
  if ( v5 )
  {
    if ( *((char *)this + 8) >= 0 )
    {
      MessageBeep(0);
    }
    if ( (*((_BYTE *)this + 8) & 0x10) == 0 )
    {
      CInputLimiter::ShowToolTip(this);
    }
  }
  else if ( (*((_DWORD *)this + 2) & 0x200) != 0 )
  {
    CInputLimiter::HideToolTip((HWND *)this);
  }
  return 1LL;
}
