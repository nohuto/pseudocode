/*
 * XREFs of ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18021FE68
 * Callers:
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x18021FF08 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FFDC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180220368 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetPropStringFromItem(
        LoggerHelpers *this,
        struct IItem *a2,
        PWSTR *a3,
        unsigned __int16 **a4)
{
  __int64 v5; // rax
  HRESULT v6; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-38h] BYREF
  char v9; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)this;
  propvar.vt = 0;
  v6 = (*(__int64 (__fastcall **)(LoggerHelpers *, __int64, struct IItem *, PROPVARIANT *, char *))(v5 + 24))(
         this,
         1LL,
         a2,
         &propvar,
         &v9);
  if ( v6 >= 0 )
  {
    *a3 = 0LL;
    if ( propvar.vt )
      v6 = PropVariantToStringAlloc(&propvar, a3);
    else
      v6 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v6;
}
