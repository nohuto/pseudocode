/*
 * XREFs of _lambda_ce0624946f5f888d376c90466bf5a20a_::_helper_func_cdecl_ @ 0x18056DED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CAutoHandle@PEAX@@QEAA@PEAX@Z @ 0x1800230B0 (--0-$CAutoHandle@PEAX@@QEAA@PEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_ce0624946f5f888d376c90466bf5a20a_::_helper_func_cdecl_(HWND a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  HDC DC; // rax
  HDC v6; // rsi
  HANDLE v7; // rax
  __int64 v8; // r14
  BOOL pfProtected; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  tagRECT rect; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Filename[264]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[528]; // [rsp+280h] [rbp+180h] BYREF

  v3 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(a1, &pfProtected);
  if ( pfProtected )
  {
    DC = GetDC(a1);
    v6 = DC;
    if ( DC )
    {
      if ( GetClipBox(DC, &rect) != 1 )
      {
        GetWindowThreadProcessId(a1, &dwProcessId);
        v7 = OpenProcess(0x410u, 0, dwProcessId);
        CAutoHandle<void *>::CAutoHandle<void *>(&hProcess, (__int64)v7);
        if ( hProcess && K32GetModuleFileNameExW(hProcess, 0LL, Filename, 0x104u) )
        {
          v14 = 0LL;
          v8 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          if ( !PathIsNetworkPathW(Filename) )
          {
            v12 = 260;
            if ( (unsigned int)SHGetFileDescriptionW(Filename, 0LL, 0LL, v19, &v12) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v14,
                (__int64)v19,
                0xFFFFFFFFFFFFFFFFuLL);
              v8 = v14;
            }
          }
          v14 = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          *a2 = v8;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        }
        CAutoHandle<void *>::~CAutoHandle<void *>(&hProcess);
      }
      ReleaseDC(a1, v6);
    }
  }
  LOBYTE(v3) = *a2 == 0LL;
  return v3;
}
