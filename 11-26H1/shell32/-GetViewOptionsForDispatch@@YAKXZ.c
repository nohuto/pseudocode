/*
 * XREFs of ?GetViewOptionsForDispatch@@YAKXZ @ 0x18054D9C0
 * Callers:
 *     ?get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z @ 0x18054EAC0 (-get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 GetViewOptionsForDispatch(void)
{
  int v0; // edx
  int v1; // ecx
  int v2; // edx
  unsigned int v3; // ecx
  __int64 result; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-38h] BYREF

  memset(&v5, 0, sizeof(v5));
  SHGetSetSettings(&v5, 0x4ABu, 0);
  v0 = (*(_BYTE *)&v5 & 1) != 0;
  if ( __CFSHR__(*(_DWORD *)&v5, 2) )
    v0 = ((*(_BYTE *)&v5 & 1) != 0) + 2;
  v1 = v0 | 8;
  if ( !__CFSHR__(*(_DWORD *)&v5, 5) )
    v1 = v0;
  v2 = v1 | 0x20;
  if ( !__CFSHR__(*(_DWORD *)&v5, 4) )
    v2 = v1;
  v3 = v2 | 0x80;
  if ( !__CFSHR__(*(_DWORD *)&v5, 6) )
    v3 = v2;
  result = v3 | 0x40;
  if ( !__CFSHR__(*(_DWORD *)&v5, 8) )
    return v3;
  return result;
}
