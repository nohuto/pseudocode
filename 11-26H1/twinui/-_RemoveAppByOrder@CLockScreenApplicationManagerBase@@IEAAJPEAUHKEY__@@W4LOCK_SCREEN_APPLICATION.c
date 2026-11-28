/*
 * XREFs of ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x18039577C
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803958A4 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803955D0 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByOrder(
        __int64 a1,
        HKEY a2,
        unsigned int a3,
        int a4,
        _QWORD *a5,
        void **a6)
{
  int v9; // edi
  DWORD v10; // ebp
  DWORD v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v16; // [rsp+30h] [rbp-258h] BYREF
  DWORD pcchName[3]; // [rsp+34h] [rbp-254h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-248h] BYREF

  *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v9 = -2147023728;
  v10 = 0;
  while ( 1 )
  {
    v11 = v10;
    pcchName[0] = 260;
    ++v10;
    if ( SHEnumKeyExW(a2, v11, pszName, pcchName) )
      break;
    v16 = 0;
    if ( SHRegGetDWORD(a2, pszName, (const WCHAR *)L"UiOrder", &v16) >= 0 && a4 == v16 )
    {
      v9 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v12, a2, a3, pszName, a6);
      if ( v9 >= 0 )
      {
        v9 = _AllocString<CTCoAllocPolicy>(v14, v13, pszName, a5);
        if ( v9 < 0 )
        {
          if ( a6 )
          {
            CoTaskMemFree_0(*a6);
            *a6 = 0LL;
          }
        }
      }
      return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
