/*
 * XREFs of AppXUpdatePackageCapabilities @ 0x1800B52E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180031A18 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180031A70 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800B781C (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 */

__int64 __fastcall AppXUpdatePackageCapabilities(
        void *a1,
        unsigned __int16 *a2,
        struct _SID_AND_ATTRIBUTES *a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  int v9; // eax
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  if ( !a2 || !a1 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v10);
  if ( (int)result >= 0 )
  {
    P = 0LL;
    v9 = AppXMiniRepository::Open(a1, 1u, (struct AppXMiniRepository **)&P);
    if ( v9 < 0
      || (v9 = AppXMiniRepository::SetCapabilities(
                 (AppXMiniRepository *)P,
                 (const struct Common::COMMON_STRING *)v10,
                 a3,
                 a4),
          v9 < 0) )
    {
      v4 = v9;
    }
    Common::AutoPtrDeallocate<AppXMiniRepository>((PVOID *)P);
    return v4;
  }
  return result;
}
