/*
 * XREFs of ConstructMessageStringW @ 0x18000FBC0
 * Callers:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x18000FC40 (ResourceCStrToStrW.c)
 *     FormatMessageW_0 @ 0x18013B3F0 (FormatMessageW_0.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 */

_WORD *__fastcall ConstructMessageStringW(__int64 a1, __int64 a2, va_list *a3)
{
  _WORD *v4; // rax
  void *v5; // rbx
  _WORD *Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0LL;
  v4 = (_WORD *)ResourceCStrToStrW();
  v5 = v4;
  if ( v4 )
  {
    if ( *v4 )
    {
      FormatMessageW_0(0x500u, v4, 0, 0, (LPWSTR)&Buffer, 0, a3);
    }
    else
    {
      Buffer = v4;
      v5 = 0LL;
    }
    LocalFree_0(v5);
  }
  return Buffer;
}
