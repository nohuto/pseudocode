/*
 * XREFs of memmove_0 @ 0x1400AA380
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140026850 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x14002F1A0 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140055038 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140067EE4 (-ScrambleString@SystemManagedAccountUtil@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14008A280 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
