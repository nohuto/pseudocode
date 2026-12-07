/*
 * XREFs of MiDriverLoadSucceeded
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MmLoadSystemImageEx
 * Callees:
 *     MiCacheImageSymbols
 *     MiCallImageNotify
 *     MiGetBaseLoaderPortion
 *     MiProtectSystemImage
 *     MiSectionControlArea
 *     VfDriverLoadSucceeded
 */

void __fastcall MiDriverLoadSucceeded(__int64 a1, __int64 a2, UNICODE_STRING *a3, __int64 a4)
{
  __int64 BaseLoaderPortion; // rax
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx

  *(_DWORD *)(a1 + 104) |= 0x41004000u;
  BaseLoaderPortion = MiGetBaseLoaderPortion(a1);
  *(_DWORD *)(BaseLoaderPortion + 184) |= 2u;
  MiCallImageNotify(v9, v8);
  MiCacheImageSymbols(a1, a3, a4);
  if ( !*(_QWORD *)(MiSectionControlArea(*(_QWORD *)(a1 + 112)) + 144) || (*(_DWORD *)(a1 + 104) & 0x8000000) == 0 )
  {
    MiProtectSystemImage(a1, 0);
  }
  VfDriverLoadSucceeded(a1);
}
