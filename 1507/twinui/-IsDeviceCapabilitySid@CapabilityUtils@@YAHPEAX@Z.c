/*
 * XREFs of ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x18046650C
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1804656C0 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180465A74 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CapabilityUtils::IsDeviceCapabilitySid(CapabilityUtils *this, void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( this )
    LOBYTE(v2) = *GetSidSubAuthorityCount(this) == 5;
  return v2;
}
