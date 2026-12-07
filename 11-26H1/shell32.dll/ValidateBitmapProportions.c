/*
 * XREFs of ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ValidateBitmapProportions(struct IWICBitmapSource *a1)
{
  unsigned int v2; // esi
  unsigned int v3; // edi
  struct IWICBitmapSourceVtbl *lpVtbl; // rax
  unsigned int v5; // ebx
  unsigned int v6; // eax
  unsigned int v8; // [rsp+20h] [rbp-29h] BYREF
  _DWORD v9[3]; // [rsp+24h] [rbp-25h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+30h] [rbp-19h] BYREF

  Buffer.dwLength = 64;
  v2 = 0;
  memset(&Buffer.dwMemoryLoad, 0, 60);
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = 0x20000000;
    if ( Buffer.ullAvailPhys / 6 <= 0x20000000 )
    {
      v3 = Buffer.ullAvailPhys / 6;
    }
    lpVtbl = a1->lpVtbl;
    v9[0] = 0;
    v8 = 0;
    if ( ((int (__fastcall *)(struct IWICBitmapSource *, _DWORD *, unsigned int *))lpVtbl->GetSize)(a1, v9, &v8) >= 0
      && v9[0]
      && v8 )
    {
      v5 = (GetSystemMetrics(17) << 10) / v8;
      v6 = (unsigned int)(GetSystemMetrics(16) << 10) / v9[0];
      if ( v6 <= v5 )
      {
        v6 = v5;
      }
      if ( v3 < ((v6 * (unsigned __int64)v9[0]) >> 10) * ((v6 * (unsigned __int64)v8) >> 10) )
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v2;
}
