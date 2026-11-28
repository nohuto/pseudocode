/*
 * XREFs of ?GetAsString@CPropVariant@@QEBAJPEAPEAG@Z @ 0x1801954D0
 * Callers:
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x180195330 (-GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18019567C (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18038AD60 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropVariant::GetAsString(const PROPVARIANT *this, PWSTR *a2)
{
  *a2 = 0LL;
  if ( this->vt )
    return PropVariantToStringAlloc(this, a2);
  else
    return -2147023728;
}
