/*
 * XREFs of ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180597840
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPIDLowIL@@YAJK@Z @ 0x18001E9F4 (-IsPIDLowIL@@YAJK@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800D6C90 (-GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180598470 (-_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z.c)
 *     ?_ShouldCreateShortcutFromRelaunchProperties@CAppResolver@@AEAAJPEBG000H@Z @ 0x180599228 (-_ShouldCreateShortcutFromRelaunchProperties@CAppResolver@@AEAAJPEBG000H@Z.c)
 */

__int64 __fastcall CAppResolver::GenerateShortcutFromWindowProperties(
        CAppResolver *this,
        HWND a2,
        struct IShellItem **a3)
{
  signed int Error; // eax
  unsigned int v7; // ebx
  int RelaunchProperties; // eax
  const unsigned __int16 *v9; // r9
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rdx
  CAppResolver *v12; // rcx
  const unsigned __int16 *v13; // r8
  DWORD dwProcessId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v22; // [rsp+78h] [rbp-88h] BYREF
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  CAppResolver *v25; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  void *v28[10]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  AppResolverTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v28,
    "AppResolver_GenerateShortcutFromWindowProperties");
  *a3 = 0LL;
  if ( GetWindowThreadProcessId(a2, &dwProcessId) )
    Error = IsPIDLowIL(dwProcessId);
  else
    Error = ResultFromKnownLastError();
  if ( Error )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    RelaunchProperties = CAppResolver::GetRelaunchProperties(
                           this,
                           a2,
                           &v22,
                           &v19,
                           &v16,
                           (unsigned __int16 **)&v25,
                           (int *)&dwProcessId);
    v7 = RelaunchProperties;
    if ( RelaunchProperties >= 0 )
    {
      RelaunchProperties = CAppResolver::_ShouldCreateShortcutFromRelaunchProperties(
                             v25,
                             v22,
                             v19,
                             v9,
                             (const unsigned __int16 *)v25,
                             dwProcessId);
      v7 = RelaunchProperties;
      if ( RelaunchProperties >= 0 )
      {
        RelaunchProperties = CAppResolver::_CreateShortcutFromProperties(
                               v12,
                               v11,
                               v13,
                               v16,
                               (const unsigned __int16 *)v12,
                               a3);
        v7 = RelaunchProperties;
        if ( RelaunchProperties >= 0 )
        {
          v7 = 0;
          goto LABEL_14;
        }
        v10 = 1444LL;
      }
      else
      {
        v10 = 1442LL;
      }
    }
    else
    {
      v10 = 1439LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)RelaunchProperties);
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    goto LABEL_15;
  }
  v7 = -2147024891;
LABEL_15:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v28);
  return v7;
}
