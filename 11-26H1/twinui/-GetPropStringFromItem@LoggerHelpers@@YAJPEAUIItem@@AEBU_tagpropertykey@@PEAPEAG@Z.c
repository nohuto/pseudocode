/*
 * XREFs of ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18019567C
 * Callers:
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801956FC (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801957E8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180195BA8 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ?GetAsString@CPropVariant@@QEBAJPEAPEAG@Z @ 0x1801954D0 (-GetAsString@CPropVariant@@QEBAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LoggerHelpers::GetPropStringFromItem(
        LoggerHelpers *this,
        struct IItem *a2,
        PWSTR *a3,
        unsigned __int16 **a4)
{
  __int64 v5; // rax
  HRESULT AsString; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)this;
  v9 = 0;
  pvar.vt = 0;
  AsString = (*(__int64 (__fastcall **)(LoggerHelpers *, __int64, struct IItem *, PROPVARIANT *, int *))(v5 + 24))(
               this,
               1LL,
               a2,
               &pvar,
               &v9);
  if ( AsString >= 0 )
    AsString = CPropVariant::GetAsString(&pvar, a3);
  PropVariantClear(&pvar);
  return (unsigned int)AsString;
}
