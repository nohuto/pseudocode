/*
 * XREFs of ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800BE510
 * Callers:
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x1800BC894 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800BD1D0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CMenuToolbarBase::_InitParentsTheme(CMenuToolbarBase *this)
{
  HWND v2; // rcx
  HWND Parent; // rax
  HWND v4; // rbx
  int v5; // eax
  WCHAR ClassName[200]; // [rsp+20h] [rbp-1A8h] BYREF

  if ( *((_QWORD *)this + 3) && (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 2);
    while ( 1 )
    {
      Parent = GetParent(v2);
      v4 = Parent;
      if ( !Parent )
        break;
      GetClassNameW(Parent, ClassName, 200);
      v5 = StrCmpW(ClassName, L"BaseBar");
      v2 = v4;
      if ( !v5 )
      {
        SetWindowTheme(v4, *((LPCWSTR *)this + 3), 0LL);
        *((_QWORD *)this + 14) = v4;
        return;
      }
    }
  }
}
