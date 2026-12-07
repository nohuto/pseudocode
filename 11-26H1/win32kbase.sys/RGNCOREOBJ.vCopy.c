/*
 * XREFs of ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 * Callers:
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     GreExtCreateRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     _guard_dispatch_icall
 *     memmove
 */

void __fastcall RGNCOREOBJ::vCopy(const struct REGION_CORE **this, REGION_CORE **a2)
{
  unsigned int (__fastcall **v4)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE *v5; // rbx
  REGION_CORE *v6; // rdi
  unsigned int sizeScan; // eax
  REGION_CORE *v8; // rdi
  unsigned int v9; // eax
  REGION_CORE *v10; // rbx
  unsigned int v11; // esi
  struct SCAN *pScan; // rdi
  struct SCAN *v13; // rax

  if ( qword_1402ACAE8 )
  {
    v4 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v5 = *this;
    (*(void (__fastcall **)(const struct REGION_CORE *, REGION_CORE *))(*qword_1402ACAE8 + 48LL))(*this, *a2);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v4, v5);
  }
  else
  {
    v6 = *this;
    if ( *this != *a2 )
    {
      sizeScan = REGION_CORE::get_sizeScan(*a2);
      REGION_CORE::set_sizeScan(v6, sizeScan);
      *((_DWORD *)*this + 6) = *((_DWORD *)*a2 + 6);
      *(_OWORD *)((char *)*this + 28) = *(_OWORD *)((char *)*a2 + 28);
      v8 = *a2;
      v9 = REGION_CORE::get_sizeScan(*a2);
      v10 = *this;
      v11 = v9;
      pScan = REGION_CORE::get_pScan(v8);
      v13 = REGION_CORE::get_pScan(v10);
      memmove(v13, pScan, v11);
    }
  }
}
