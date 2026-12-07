/*
 * XREFs of GreGetDCDpiScaleValue
 * Callers:
 *     BitBltSysBmp
 *     NtGdiCreateDIBSection
 *     NtGdiGetDCDpiScaleValue
 *     NtUserBitBltSysBmp
 *     PrepareHDCBITSBitmap
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GetCachedDpiScaleValue@DC@@QEBAJXZ
 */

__int64 __fastcall GreGetDCDpiScaleValue(__int64 a1)
{
  int CachedDpiScaleValue; // eax
  unsigned int v2; // ebx
  DC *v4[15]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v5; // [rsp+A8h] [rbp+10h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v4, a1);
  if ( v4[0] )
  {
    CachedDpiScaleValue = DC::GetCachedDpiScaleValue(v4[0]);
    ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v5, CachedDpiScaleValue);
    v2 = v5;
  }
  else
  {
    v2 = 1;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v4);
  return v2;
}
