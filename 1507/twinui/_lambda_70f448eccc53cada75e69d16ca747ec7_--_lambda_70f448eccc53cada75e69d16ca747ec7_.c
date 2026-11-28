/*
 * XREFs of _lambda_70f448eccc53cada75e69d16ca747ec7_::_lambda_70f448eccc53cada75e69d16ca747ec7_ @ 0x1803FD078
 * Callers:
 *     ??$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F9320 (--$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U-$IAsyncOperation@PEAVStor.c)
 *     ??$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F945C (--$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U-$IAsyncOperation@PEAVSt.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_70f448eccc53cada75e69d16ca747ec7_::_lambda_70f448eccc53cada75e69d16ca747ec7_(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        const struct Windows::Internal::AsyncWindowOperation *a4)
{
  __int64 v4; // rsi

  v4 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 8) = *a3;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 16),
    a4);
  return a1;
}
