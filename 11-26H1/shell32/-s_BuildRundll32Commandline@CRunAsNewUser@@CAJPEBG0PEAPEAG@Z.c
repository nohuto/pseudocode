/*
 * XREFs of ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x1802BE5B4
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1802BEB30 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800EDD44 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801D9BD4 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1801D9BD4.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRunAsNewUser::s_BuildRundll32Commandline(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  DWORD ModuleFileNameW; // eax
  int Error; // ebx
  void *v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+260h] [rbp+160h] BYREF

  *a3 = 0LL;
  ModuleFileNameW = GetModuleFileNameW(g_hinst, Filename, 0x104u);
  if ( ModuleFileNameW - 1 > 0x102 )
  {
    Filename[0] = 0;
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  else
  {
    Filename[ModuleFileNameW] = 0;
  }
  if ( ExpandEnvironmentStringsForUserW(0LL, L"%systemroot%\\system32\\RunDll32.exe", Dest, 0x104u) )
  {
    memset(v7, 0, 24);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(v7);
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                (__int64 *)v7,
                a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Error;
}
