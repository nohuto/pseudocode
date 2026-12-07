/*
 * XREFs of ??0RGNCOREMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     CddEngCreateRectRgn
 * Callees:
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

RGNCOREMEMOBJ *__fastcall RGNCOREMEMOBJ::RGNCOREMEMOBJ(RGNCOREMEMOBJ *this, __int64 a2, __int64 a3)
{
  struct REGION_CORE *RegionCore; // rax
  struct REGION_CORE *v5; // rdi
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int (__fastcall **v10)(const struct REGION_CORE *); // rbx

  RegionCore = RGNCOREMEMOBJ::AllocateRegionCore((__int64)this, a2, a3);
  *(_QWORD *)this = RegionCore;
  v5 = RegionCore;
  if ( RegionCore )
  {
    v6 = qword_1402ACAE8;
    if ( qword_1402ACAE8 )
    {
      v10 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      (*(void (__fastcall **)(struct REGION_CORE *))(*qword_1402ACAE8 + 120LL))(v5);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v10, v5);
    }
    else
    {
      v7 = *((_QWORD *)v5 + 1);
      *((_QWORD *)v5 + 2) = 16LL;
      if ( v7 < 0x10 )
      {
        *((_QWORD *)v5 + 2) = v7;
        RustOnZeroSizedScanCallback();
        v6 = qword_1402ACAE8;
      }
      *((_DWORD *)v5 + 6) = 1;
      *(_OWORD *)((char *)v5 + 28) = 0LL;
      if ( v6 )
      {
        v8 = (*(__int64 (__fastcall **)(struct REGION_CORE *))(*v6 + 208LL))(v5);
      }
      else
      {
        v8 = *(_QWORD *)v5;
      }
      *(_DWORD *)v8 = 0;
      *(_DWORD *)(v8 + 4) = 0x80000000;
      *(_QWORD *)(v8 + 8) = 0x7FFFFFFFLL;
    }
  }
  return this;
}
