/*
 * XREFs of ?v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180480F50
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F9F7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 */

HRESULT __fastcall LibraryQueryFolder::v_InternalQueryInterface(
        LibraryQueryFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned __int8 IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&off_180624D40;
  if ( !IsEnabled )
    v7 = (const QITAB *)&off_180624C00;
  return QISearch(this, v7, a2, a3);
}
