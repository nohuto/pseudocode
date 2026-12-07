/*
 * XREFs of ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z
 * Callers:
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z
 * Callees:
 *     ?GetAsString@CPropVariant@@QEBAJPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LoggerHelpers::GetPropStringFromItem(
        LoggerHelpers *this,
        struct IItem *a2,
        struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  __int64 v5; // rax
  HRESULT AsString; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&a3->fmtid.Data1 = 0LL;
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
  {
    AsString = CPropVariant::GetAsString(&pvar, (unsigned __int16 **)a3);
  }
  PropVariantClear(&pvar);
  return (unsigned int)AsString;
}
