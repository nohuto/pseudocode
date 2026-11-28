/*
 * XREFs of ?QueryInterface@CSHEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035AD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSHEnumClassesOfCategories::QueryInterface(
        CSHEnumClassesOfCategories *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180621240, a2, a3);
}
