/*
 * XREFs of MiGetControlAreaLoadConfig
 * Callers:
 *     MiAllowImageMap
 *     MiDoesImageContainFunctionOverrideFixups
 *     MiMarkPrivateImageCfgBits
 *     MiMarkSharedImageCfgBits
 *     MiRelocateImageAgain
 *     MiSwitchBaseAddress
 *     MmGetSectionInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetControlAreaLoadConfig(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)((*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
  return (v1 + 72) & -(__int64)(v1 != 0);
}
