/*
 * XREFs of ??0?$CTRefBase@VCLimitedMalloc@@UIMalloc@@VCTRefBase_NoModuleLifetimePolicy@@@@IEAA@XZ @ 0x180517B08
 * Callers:
 *     ?CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180517DC4 (-CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  return a1;
}
