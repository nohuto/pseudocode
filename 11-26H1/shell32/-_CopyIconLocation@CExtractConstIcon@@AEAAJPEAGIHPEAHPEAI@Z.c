/*
 * XREFs of ?_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z @ 0x1801CAE68
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1801A5450 (-GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CExtractConstIcon::_CopyIconLocation(
        CExtractConstIcon *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 result; // rax
  int v8; // r11d

  *a5 = 0;
  *a6 = 0;
  *a2 = 0;
  result = StringCchCopyW(
             a2,
             a3,
             (unsigned __int16 *)((char *)this + (-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFDF8uLL) + 572));
  if ( (int)result >= 0 )
  {
    *a5 = *(_DWORD *)((char *)this + (-(__int64)(v8 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 1096);
    *a6 = v8 != 0 ? 4 : 2;
  }
  return result;
}
