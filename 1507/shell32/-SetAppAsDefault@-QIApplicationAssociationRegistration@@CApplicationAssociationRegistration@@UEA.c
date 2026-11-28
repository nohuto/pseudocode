/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18025F820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        CApplicationAssociationRegistration *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  if ( (unsigned int)(a4 - 2) <= 1 )
    return CApplicationAssociationRegistration::_SetAppAsDefault(a1, a2, a3, a4);
  else
    return 0;
}
