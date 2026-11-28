/*
 * XREFs of ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@@@UEAAJPEBG@Z @ 0x1803DE880
 * Callers:
 *     <none>
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 */

__int64 __fastcall CItemRemovedEventArgsBase<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs>::RuntimeClassInitialize(
        __int64 a1,
        const WCHAR *a2)
{
  const WCHAR *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)(a1 + 32), &v3);
}
