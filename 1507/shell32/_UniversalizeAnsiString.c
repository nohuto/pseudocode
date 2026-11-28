/*
 * XREFs of _UniversalizeAnsiString @ 0x1804E247C
 * Callers:
 *     _UniversalizeProperty @ 0x1804E25BC (_UniversalizeProperty.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall UniversalizeAnsiString(LPVOID *a1, unsigned int a2)
{
  const CHAR *v3; // rcx
  unsigned int v6; // ebx
  _WORD *v7; // rdi
  unsigned int v8; // esi
  __int64 v9; // rax
  unsigned int v10; // ebp
  LPVOID v11; // rax
  void *v12; // rsi
  _WORD Mem[264]; // [rsp+20h] [rbp-248h] BYREF

  v3 = (const CHAR *)*a1;
  if ( !v3 )
    return 1LL;
  if ( !*v3 )
    return 0LL;
  v6 = -2147467259;
  Mem[0] = 0;
  v7 = Mem;
  v8 = lstrlenA(v3) + 1;
  if ( v8 <= 0x104 )
    goto LABEL_21;
  v9 = 2LL * v8;
  if ( !is_mul_ok(v8, 2uLL) )
    v9 = -1LL;
  v7 = operator new[]((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
LABEL_21:
    if ( (unsigned int)SHAnsiToUnicodeCP(a2, *a1, v7, v8) )
    {
      v10 = 3 * v8;
      v11 = CoTaskMemAlloc((int)(3 * v8));
      v12 = v11;
      if ( v11 )
      {
        if ( (unsigned int)SHUnicodeToAnsiCP(65001LL, v7, v11, v10) )
        {
          CoTaskMemFree(*a1);
          *a1 = v12;
          v6 = 0;
        }
        else
        {
          CoTaskMemFree(v12);
        }
      }
      else
      {
        v6 = -2147024882;
      }
    }
    if ( v7 != Mem )
      CZeroInitNew::operator delete(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
