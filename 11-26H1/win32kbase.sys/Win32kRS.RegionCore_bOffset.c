/*
 * XREFs of ?RegionCore_bOffset@Win32kRS@@YAHPEAVREGION_CORE@@PEBU_POINTL@@@Z
 * Callers:
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_bOffset(Win32kRS *this, struct REGION_CORE *a2, const struct _POINTL *a3)
{
  unsigned int (__fastcall **v4)(const struct REGION_CORE *); // rdi
  unsigned int v5; // ebx

  v4 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
  v5 = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, const struct _POINTL *))(*qword_1402ACAE8 + 96LL))(
         this,
         a2,
         a3);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan(v4, this);
  return v5;
}
