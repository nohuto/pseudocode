/*
 * XREFs of ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180032778
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800029F4 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180031018 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800B5198 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800B6FF0 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800329A0 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __fastcall Common::StringBuilder::AppendChar(
        int (***this)(Common::StringBufferBuilder *__hidden this, unsigned int))
{
  int v2; // ecx
  unsigned int v3; // esi
  int (*v4)(Common::StringBufferBuilder *__hidden, unsigned int); // rdi
  int result; // eax

  v2 = *(_DWORD *)this[1];
  if ( v2 == 0x3FFFFFFF )
    return -2147023613;
  v3 = v2 + 1;
  v4 = **this;
  if ( v4 == Common::StringBufferBuilder::SetLength )
    result = Common::StringBufferBuilder::SetLength((Common::StringBufferBuilder *)this, v3);
  else
    result = ((__int64 (__fastcall *)(int (***)(Common::StringBufferBuilder *__hidden, unsigned int), _QWORD))v4)(
               this,
               v3);
  if ( result >= 0 )
  {
    *((_WORD *)this[1][1] + (unsigned int)(*(_DWORD *)this[1] - 1)) = 92;
    return 0;
  }
  return result;
}
