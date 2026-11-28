/*
 * XREFs of ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x1804C4AC8
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x1804C3F18 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall ValidateBitmapProportions(struct IWICBitmapSource *a1)
{
  unsigned int v2; // edi
  DWORDLONG v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-68h] BYREF
  _DWORD v9[3]; // [rsp+24h] [rbp-64h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+30h] [rbp-58h] BYREF

  Buffer.dwLength = 64;
  v2 = 0;
  memset_0(&Buffer.dwMemoryLoad, 0, 0x3CuLL);
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = Buffer.ullAvailPhys / 6;
    if ( Buffer.ullAvailPhys / 6 > 0x20000000 )
      LODWORD(v3) = 0x20000000;
    if ( ((int (__fastcall *)(struct IWICBitmapSource *, unsigned int *, _DWORD *))a1->lpVtbl->GetSize)(a1, &v8, v9) >= 0
      && v8
      && v9[0] )
    {
      v4 = (unsigned int)(GetSystemMetrics(17) << 10) / v9[0];
      v5 = (GetSystemMetrics(16) << 10) / v8;
      v6 = (unsigned int)v4;
      if ( v5 > v4 )
      {
        v6 = (unsigned int)v5;
        v4 = (unsigned int)v5;
      }
      if ( (unsigned int)v3 < ((v6 * (unsigned __int64)v9[0]) >> 10) * ((v4 * v8) >> 10) )
        return (unsigned int)-2147024882;
    }
  }
  return v2;
}
