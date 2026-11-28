/*
 * XREFs of ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x18025F6E0
 * Callers:
 *     <none>
 * Callees:
 *     IsBrowserExtension @ 0x180033BE8 (IsBrowserExtension.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::IsBrowserAssociation(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        int *a3)
{
  *a3 = IsBrowserExtension(a2);
  return 0LL;
}
