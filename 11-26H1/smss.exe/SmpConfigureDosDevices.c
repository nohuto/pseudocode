/*
 * XREFs of SmpConfigureDosDevices
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureDosDevices(
        const WCHAR *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        _UNICODE_STRING **a6)
{
  return SmpSaveRegistryValue(a6, a1, a3, 1, 0LL);
}
