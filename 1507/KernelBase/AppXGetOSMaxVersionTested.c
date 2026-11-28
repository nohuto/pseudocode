/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x1800304D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180031A18 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180031A70 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800326FC (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(unsigned __int16 *a1, unsigned __int64 *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  int OSMaxVersionTested; // eax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 || !a1 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v6);
  if ( (int)result >= 0 )
  {
    P = 0LL;
    OSMaxVersionTested = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
    if ( OSMaxVersionTested < 0
      || (OSMaxVersionTested = AppXMiniRepository::GetOSMaxVersionTested(
                                 (AppXMiniRepository *)P,
                                 (const struct Common::COMMON_STRING *)v6,
                                 a2),
          OSMaxVersionTested < 0) )
    {
      v2 = OSMaxVersionTested;
    }
    Common::AutoPtrDeallocate<AppXMiniRepository>(P);
    return v2;
  }
  return result;
}
