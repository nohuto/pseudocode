/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FA20 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?_GetVerbsAsStringHelper@@YAJAEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAG@Z @ 0x1802A9F6C (-_GetVerbsAsStringHelper@@YAJAEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArra.c)
 *     ?GetName@CSubGroupInstallOrderSortData@GridGrouping@@UEAAJPEAPEAG@Z @ 0x1802C17E0 (-GetName@CSubGroupInstallOrderSortData@GridGrouping@@UEAAJPEAPEAG@Z.c)
 *     ?GetName@CSubGroupMFUSortData@GridGrouping@@UEAAJPEAPEAG@Z @ 0x1802C18B0 (-GetName@CSubGroupMFUSortData@GridGrouping@@UEAAJPEAPEAG@Z.c)
 *     ?_StringFromRequestArray@CTileNotificationsMessageHandler@@AEAAJIPEBUtagTILE_NOTIFICATION_REQUEST@@PEAPEAG@Z @ 0x18033F958 (-_StringFromRequestArray@CTileNotificationsMessageHandler@@AEAAJIPEBUtagTILE_NOTIFICATION_REQUES.c)
 *     ?_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z @ 0x18033FA10 (-_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z.c)
 *     ?_StringFromUINTArray@CTileNotificationsMessageHandler@@AEAAJIPEBIPEAPEAG@Z @ 0x18033FAC8 (-_StringFromUINTArray@CTileNotificationsMessageHandler@@AEAAJIPEBIPEAPEAG@Z.c)
 *     ?SemicolonDelimitedStringFromVector@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180433108 (-SemicolonDelimitedStringFromVector@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Win.c)
 *     ?GenerateOrQueryFromLinguisticAlternatives@@YAJPEBGIPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18051BAC4 (-GenerateOrQueryFromLinguisticAlternatives@@YAJPEBGIPEAUITextWithLinguisticAlternatives@@PEAPEAG.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  *a2 = 0LL;
  result = 0LL;
  if ( *a1
    || (result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)a1,
                   (__int64)&pszStr1,
                   0xFFFFFFFFFFFFFFFFuLL),
        (int)result >= 0) )
  {
    v5 = *a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v5;
  }
  return result;
}
