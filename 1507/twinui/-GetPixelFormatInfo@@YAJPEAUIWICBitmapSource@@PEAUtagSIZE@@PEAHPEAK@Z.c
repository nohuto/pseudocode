/*
 * XREFs of ?GetPixelFormatInfo@@YAJPEAUIWICBitmapSource@@PEAUtagSIZE@@PEAHPEAK@Z @ 0x180543DD8
 * Callers:
 *     WICBitmapToHBITMAP @ 0x180543E80 (WICBitmapToHBITMAP.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetPixelFormatInfo(struct IWICBitmapSource *a1, struct tagSIZE *a2, int *a3, unsigned int *a4)
{
  __int64 result; // rax
  int v8; // ecx
  _BYTE v9[15]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v10; // [rsp+2Fh] [rbp-39h]

  result = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _BYTE *))a1->lpVtbl->GetPixelFormat)(a1, v9);
  if ( (int)result >= 0 )
  {
    if ( v10 >= 0x43u || (v8 = dword_1806AB030[v10], (unsigned int)(v8 - 1) > 0x1F) )
      v8 = 0;
    *a3 = v8;
    if ( a4 )
      *a4 = ((v8 * a2->cx + 31) >> 3) & 0xFFFFFFFC;
    result = 2147942487LL;
    if ( v8 > 0 )
      return 0LL;
  }
  return result;
}
