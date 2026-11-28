/*
 * XREFs of _lambda_c23031b159ec11ec0297862f729f939d_::operator() @ 0x180122ED0
 * Callers:
 *     _lambda_c23031b159ec11ec0297862f729f939d_::_lambda_invoker_cdecl_ @ 0x180122030 (_lambda_c23031b159ec11ec0297862f729f939d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_c23031b159ec11ec0297862f729f939d_::operator()(__int64 a1, HWND a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  HDC DC; // rax
  HDC v7; // r14
  HANDLE v8; // rax
  __int64 v9; // rdi
  BOOL pfProtected; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  void *v17; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT rect; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Filename[264]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[528]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(a2, &pfProtected);
  if ( pfProtected )
  {
    DC = GetDC(a2);
    v7 = DC;
    if ( DC )
    {
      rect = 0LL;
      if ( GetClipBox(DC, &rect) != 1 )
      {
        dwProcessId = 0;
        GetWindowThreadProcessId(a2, &dwProcessId);
        v8 = OpenProcess(0x410u, 0, dwProcessId);
        v17 = v8;
        if ( v8 && K32GetModuleFileNameExW(v8, 0LL, Filename, 0x104u) )
        {
          v14 = 0LL;
          v9 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          if ( !PathIsNetworkPathW(Filename) )
          {
            v13 = 260;
            if ( (unsigned int)SHGetFileDescriptionW(Filename, 0LL, 0LL, v20, &v13) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v14,
                (__int64)v20,
                0xFFFFFFFFFFFFFFFFuLL);
              v9 = v14;
            }
          }
          v14 = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          *a3 = v9;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        }
        CAutoHandle<void *>::~CAutoHandle<void *>(&v17);
      }
      ReleaseDC(a2, v7);
    }
  }
  LOBYTE(v4) = *a3 == 0LL;
  return v4;
}
