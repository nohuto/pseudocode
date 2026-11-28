/*
 * XREFs of ?IsInitialized@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801E5CC0
 * Callers:
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x180048FD0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?Get@?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@3@@Z @ 0x1803BFAB4 (-Get@-$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@I.c)
 *     ?Get@?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUIStorageFile@Storage@3@@Z @ 0x180405A20 (-Get@-$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUI.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::IsInitialized(_QWORD *a1)
{
  return *a1 != 0LL;
}
