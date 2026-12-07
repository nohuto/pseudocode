/*
 * XREFs of BgkInitialize
 * Callers:
 *     InbvDriverInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgConsoleGetInterface
 *     BgkDestroy
 *     BgkpLockBgfxCodeSection
 *     BgkpTryEnableConsole
 *     BgLibraryInitialize
 */

__int64 __fastcall BgkInitialize(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  if ( a2 == 1 )
  {
    return byte_140E661D9 == 0 ? 0xC0000001 : 0;
  }
  if ( !a2 )
  {
    BgkDestroy();
    qword_140E3F090 = 0LL;
    BgkpLockBgfxCodeSection(v6, v5, v7, v8);
  }
  result = BgLibraryInitialize(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 288LL), a2);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      qword_140E66198 = (__int64)BgConsoleGetInterface();
      if ( qword_140E66198 )
      {
        guard_dispatch_icall_no_overrides(
          (unsigned int)InitConsoleFlags,
          4291217094LL,
          (unsigned int)dword_140E661DC,
          0LL);
      }
      if ( (int)guard_dispatch_icall_no_overrides(9LL, 4LL, &dword_140E3F088, &v9) < 0 )
      {
        dword_140E3F088 = 2;
      }
    }
    byte_140E661D9 = 1;
    byte_140E661DA = 1;
    BgkpTryEnableConsole();
    return 0LL;
  }
  return result;
}
