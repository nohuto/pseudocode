/*
 * XREFs of SmpConfigureExistingPageFiles
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureExistingPageFiles(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        _UNICODE_STRING **a6)
{
  return SmpSaveRegistryValue(a6, a3, 0LL, 1, 0LL);
}
