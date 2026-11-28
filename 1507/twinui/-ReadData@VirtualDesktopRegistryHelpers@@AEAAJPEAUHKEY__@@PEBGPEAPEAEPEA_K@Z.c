/*
 * XREFs of ?ReadData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEAPEAEPEA_K@Z @ 0x1800EC364
 * Callers:
 *     ?ReadPersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z @ 0x1800EC250 (-ReadPersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z.c)
 *     ?ReadSessionData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z @ 0x1804EC980 (-ReadSessionData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

LSTATUS __fastcall VirtualDesktopRegistryHelpers::ReadData(
        VirtualDesktopRegistryHelpers *this,
        HKEY a2,
        const WCHAR *a3,
        unsigned __int8 **a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // rsi
  int v6; // ebx
  LSTATUS result; // eax
  unsigned __int8 *v11; // rax
  unsigned __int32 Value; // eax
  unsigned int lpData; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T cb; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 *v16; // [rsp+68h] [rbp+20h] BYREF

  cb = (SIZE_T)this;
  v5 = a5;
  v6 = 0;
  *a4 = 0LL;
  *v5 = 0LL;
  result = RegQueryValueExW(a2, a3, 0LL, (LPDWORD)&a5, 0LL, (LPDWORD)&cb);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    if ( (_DWORD)a5 == 3 )
    {
      v11 = (unsigned __int8 *)CoTaskMemAlloc((unsigned int)cb);
      v16 = v11;
      if ( v11 )
      {
        Value = RegQueryValueExW(a2, a3, 0LL, 0LL, v11, (LPDWORD)&cb);
        if ( Value )
        {
          v6 = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x42,
                 (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
                 (const char *)Value,
                 lpData);
        }
        else
        {
          *a4 = v16;
          *v5 = (unsigned int)cb;
          v16 = 0LL;
        }
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x41,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          (const char *)0x8007000ELL);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v16);
    }
    else
    {
      v6 = -2147023267;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
        (const char *)0x8007065DLL);
    }
    return v6;
  }
  return result;
}
