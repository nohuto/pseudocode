/*
 * XREFs of ?get_Category@CContactFieldBase@@UEAAJPEAW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@@Z @ 0x1801586E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactFieldBase::get_Category(
        CContactFieldBase *this,
        enum Windows::ApplicationModel::Contacts::ContactFieldCategory *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 3);
  return 0LL;
}
