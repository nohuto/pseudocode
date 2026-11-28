/*
 * XREFs of ?get_Size@CSelectedContactsArray@@UEAAJPEAI@Z @ 0x1803CB400
 * Callers:
 *     ?_ResolveResult@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA33C (-_ResolveResult@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSelectedContactsArray::get_Size(CSelectedContactsArray *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = 0LL;
  *a2 = 0;
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 56LL))(*((_QWORD *)this + 5), a2);
  return result;
}
