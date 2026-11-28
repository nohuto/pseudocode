/*
 * XREFs of ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180551A50
 * Callers:
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180550000 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x180551BDC (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPAB.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_SSSd @ 0x180552C00 (WPP_SF_SSSd.c)
 *     WPP_SF_SSSdd @ 0x180552D74 (WPP_SF_SSSdd.c)
 */

PVOID *__fastcall CLockScreenApplicationManagerBase::_RegisterUnregisterApp(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        char a5)
{
  char v5; // r14
  int v8; // r8d
  PVOID *result; // rax
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax

  v5 = a4;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, bool))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         0LL,
         a3,
         a4,
         a5 != 0);
  if ( v8 < 0 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      if ( a2 == 1 )
      {
        v11 = (const wchar_t *)L"Tile";
      }
      else if ( a2 == 2 )
      {
        v11 = L"Badge";
      }
      else
      {
        v11 = L"Alarm";
        if ( a2 != 16 )
          v11 = (const wchar_t *)L"Unknown";
      }
      return (PVOID *)WPP_SF_SSSdd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v11, a3, v5, v8);
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      if ( a2 == 1 )
      {
        v10 = (const wchar_t *)L"Tile";
      }
      else if ( a2 == 2 )
      {
        v10 = L"Badge";
      }
      else
      {
        v10 = L"Alarm";
        if ( a2 != 16 )
          v10 = (const wchar_t *)L"Unknown";
      }
      return (PVOID *)WPP_SF_SSSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v10, a3, v5);
    }
  }
  return result;
}
