/*
 * XREFs of ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180466170
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1804656C0 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180465CFC (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1804663CC (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CapabilityUtils::GetDeviceClassFriendlyName(
        CapabilityUtils *SourceString,
        LPCWSTR StringSid,
        unsigned __int16 **a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax

  *(_QWORD *)a4 = 0LL;
  result = CapabilityUtils::GetKnownDeviceClassFriendlyName(SourceString, a4, a3);
  if ( (int)result < 0 )
    return CapabilityUtils::GetCustomDeviceClassFriendlyName((PCWSTR)SourceString, StringSid, 1u, a4);
  return result;
}
