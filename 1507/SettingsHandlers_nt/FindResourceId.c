/*
 * XREFs of FindResourceId @ 0x180201B08
 * Callers:
 *     GetLocalizedName @ 0x180201EFC (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall FindResourceId(char *a1, int *a2)
{
  int v4; // ebx
  wchar_t *v5; // rax
  wchar_t *v6; // rdi
  int v7; // eax
  wchar_t Str; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[6]; // [rsp+32h] [rbp-36h] BYREF

  Str = 0;
  memset_0(v10, 0, 0x22uLL);
  v4 = StringCchCopyW((char *)&Str, 18LL, a1);
  if ( v4 >= 0 )
  {
    v5 = wcschr(&Str, 0x2Du);
    v6 = v5;
    v4 = -2147467259;
    if ( v5 )
    {
      *v5 = 0;
      if ( CompareStringW(0x7Fu, 0, (PCNZWCH)&Str, -1, L"@tzres.dll,", -1) == 2 )
      {
        v7 = _wtoi(v6 + 1);
        if ( v7 )
        {
          *a2 = v7;
          return 0;
        }
      }
    }
  }
  return (unsigned int)v4;
}
