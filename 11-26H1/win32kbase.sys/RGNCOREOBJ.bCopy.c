/*
 * XREFs of ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 * Callers:
 *     CddEngCombineRgn
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

bool __fastcall RGNCOREOBJ::bCopy(REGION_CORE **this, REGION_CORE **a2)
{
  unsigned int (__fastcall **v4)(const struct REGION_CORE *); // rsi
  const struct REGION_CORE *v5; // rdi
  char v6; // bl
  PVOID v7; // rax
  PVOID v8; // rdi
  char *pScan; // rax
  unsigned int v10; // edx
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  if ( qword_1402ACAE8 )
  {
    v4 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v5 = *this;
    v6 = (*(__int64 (__fastcall **)(REGION_CORE *, REGION_CORE *))(*qword_1402ACAE8 + 56LL))(*this, *a2);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v4, v5);
    LOBYTE(v7) = v6;
  }
  else
  {
    v12 = 0;
    if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion((RGNCOREOBJ *)this, a2, &v12) )
    {
      v7 = Win32AllocPoolZInitImpl(256LL, v12, 1852011335LL);
      v8 = v7;
      if ( !v7 )
      {
        return (char)v7;
      }
      pScan = (char *)REGION_CORE::get_pScan(*this);
      GreDeleteFastMutex(pScan);
      v10 = v12;
      *(_QWORD *)*this = v8;
      REGION_CORE::set_sizeScanAlloc(*this, v10);
    }
    RGNCOREOBJ::vCopy(this, a2);
    LOBYTE(v7) = 1;
  }
  return (char)v7;
}
