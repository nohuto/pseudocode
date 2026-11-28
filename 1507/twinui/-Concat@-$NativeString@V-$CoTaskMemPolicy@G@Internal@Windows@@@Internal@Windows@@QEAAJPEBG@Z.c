/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x18021F4F0 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     ?_GetVerbsAsStringHelper@@YAJAEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAG@Z @ 0x1802A9F6C (-_GetVerbsAsStringHelper@@YAJAEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArra.c)
 *     ?Update@CSubGroupLabelElement@@QEAAJI_K0PEBG1@Z @ 0x1802ECD58 (-Update@CSubGroupLabelElement@@QEAAJI_K0PEBG1@Z.c)
 *     ?_StringFromRequestArray@CTileNotificationsMessageHandler@@AEAAJIPEBUtagTILE_NOTIFICATION_REQUEST@@PEAPEAG@Z @ 0x18033F958 (-_StringFromRequestArray@CTileNotificationsMessageHandler@@AEAAJIPEBUtagTILE_NOTIFICATION_REQUES.c)
 *     ?_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z @ 0x18033FA10 (-_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z.c)
 *     ?_StringFromUINTArray@CTileNotificationsMessageHandler@@AEAAJIPEBIPEAPEAG@Z @ 0x18033FAC8 (-_StringFromUINTArray@CTileNotificationsMessageHandler@@AEAAJIPEBIPEAPEAG@Z.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180424654 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?SemicolonDelimitedStringFromVector@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180433108 (-SemicolonDelimitedStringFromVector@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Win.c)
 *     ?GenerateOrQueryFromLinguisticAlternatives@@YAJPEBGIPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18051BAC4 (-GenerateOrQueryFromLinguisticAlternatives@@YAJPEBGIPEAUITextWithLinguisticAlternatives@@PEAPEAG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        _QWORD *a1,
        char *a2)
{
  unsigned __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)&a2[2 * v2] );
  }
  else
  {
    v2 = 0LL;
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a1, a2, v2);
}
