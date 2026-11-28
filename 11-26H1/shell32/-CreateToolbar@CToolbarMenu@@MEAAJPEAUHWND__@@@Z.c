/*
 * XREFs of ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x180570500
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800BD1D0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 */

signed int __fastcall CToolbarMenu::CreateToolbar(CToolbarMenu *this, HWND a2)
{
  HWND v4; // rcx
  LRESULT v5; // rbx
  DWORD v6; // r9d
  HWND Window; // rax
  LRESULT v9; // rax
  unsigned int v10; // ebp
  int v11; // r14d
  LRESULT v12; // rax
  LRESULT v13; // rax
  int v14; // ebx

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v14 = 0;
    if ( GetParent(v4) != a2 )
      SetParent(*((HWND *)this + 2), a2);
  }
  else
  {
    v5 = SendMessageW(*((HWND *)this + 16), 0x43Du, 0LL, 0LL);
    if ( v5 <= 0 )
    {
      *((_DWORD *)this + 30) |= 0x40000u;
      v6 = 1442859852;
    }
    else
    {
      v6 = 1442863436;
    }
    Window = SHFusionCreateWindowEx(0x80u, L"ToolbarWindow32", L"Menu", v6, 0, 0, 0, 0, a2, (HMENU)0xA000, g_hinst, 0LL);
    *((_QWORD *)this + 2) = Window;
    if ( !Window )
      return ResultFromKnownLastError();
    v9 = SendMessageW(Window, 0x423u, 0LL, 0LL);
    SHSetWindowBits(v9, 4294967280LL, 1LL);
    SendMessageW(*((HWND *)this + 2), 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x43Cu, v5, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x454u, 1uLL, 1LL);
    v10 = 0;
    v11 = SendMessageW(*((HWND *)this + 16), 0x462u, 0LL, 0LL);
    if ( v11 > 0 )
    {
      do
      {
        v12 = SendMessageW(*((HWND *)this + 16), 0x431u, v10, 0LL);
        SendMessageW(*((HWND *)this + 2), 0x430u, v10, v12);
        v13 = SendMessageW(*((HWND *)this + 16), 0x435u, v10, 0LL);
        SendMessageW(*((HWND *)this + 2), 0x434u, v10++, v13);
      }
      while ( (int)v10 < v11 );
    }
    SendMessageW(*((HWND *)this + 2), 0x2005u, 0LL, 0LL);
    SetWindowTheme(*((HWND *)this + 2), &pszStart, &pszStart);
    return CMenuToolbarBase::CreateToolbar(this, a2);
  }
  return v14;
}
