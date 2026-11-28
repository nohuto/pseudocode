/*
 * XREFs of ?_ResolveResult@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA33C
 * Callers:
 *     ?_GetAndUnmarshal@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA17C (-_GetAndUnmarshal@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ?GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C0170 (-GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Window.c)
 *     ?get_Size@CSelectedContactsArray@@UEAAJPEAI@Z @ 0x1803CB400 (-get_Size@CSelectedContactsArray@@UEAAJPEAI@Z.c)
 */

__int64 __fastcall CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>::_ResolveResult(
        __int64 a1,
        struct Windows::ApplicationModel::Contacts::IContactInformation **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  result = CSelectedContactsArray::get_Size((CSelectedContactsArray *)(v3 + 16), &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      return CSelectedContactsArray::GetAt((CSelectedContactsArray *)(*(_QWORD *)(a1 + 24) + 16LL), 0, a2);
  }
  return result;
}
