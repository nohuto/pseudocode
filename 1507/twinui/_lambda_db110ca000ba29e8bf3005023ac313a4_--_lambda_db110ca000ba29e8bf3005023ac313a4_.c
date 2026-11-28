/*
 * XREFs of _lambda_db110ca000ba29e8bf3005023ac313a4_::_lambda_db110ca000ba29e8bf3005023ac313a4_ @ 0x1803FD0F0
 * Callers:
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@23@W4ContactFieldType@Contacts@ApplicationModel@3@U?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803B45F8 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAU-$IVector@PEAVContact@Contacts@ApplicationM.c)
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@23@PEAUHSTRING__@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803B483C (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVContactInformation@Contac.c)
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@UIContact@Contacts@ApplicationModel@3@W4ContactFieldType@563@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803B4A80 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@.c)
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@UIContactInformation@Contacts@ApplicationModel@3@PEAUHSTRING__@@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803B4CC4 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationMode.c)
 *     ?PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180409DD0 (-PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAU-$IVectorView@PEAVSto.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall lambda_db110ca000ba29e8bf3005023ac313a4_::_lambda_db110ca000ba29e8bf3005023ac313a4_(
        __int64 *a1,
        __int64 *a2,
        const struct Windows::Internal::AsyncWindowOperation *a3)
{
  __int64 v3; // rsi

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 1), a3);
  return a1;
}
