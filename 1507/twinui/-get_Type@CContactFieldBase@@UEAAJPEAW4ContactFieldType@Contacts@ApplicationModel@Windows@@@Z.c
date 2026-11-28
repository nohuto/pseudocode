/*
 * XREFs of ?get_Type@CContactFieldBase@@UEAAJPEAW4ContactFieldType@Contacts@ApplicationModel@Windows@@@Z @ 0x1801586F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactFieldBase::get_Type(
        CContactFieldBase *this,
        enum Windows::ApplicationModel::Contacts::ContactFieldType *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 2);
  return 0LL;
}
