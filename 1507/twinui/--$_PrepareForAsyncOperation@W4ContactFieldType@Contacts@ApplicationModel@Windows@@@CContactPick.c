/*
 * XREFs of ??$_PrepareForAsyncOperation@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B4FEC
 * Callers:
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@23@W4ContactFieldType@Contacts@ApplicationModel@3@U?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803B45F8 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAU-$IVector@PEAVContact@Contacts@ApplicationM.c)
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@UIContact@Contacts@ApplicationModel@3@W4ContactFieldType@563@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803B4A80 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CopyDesiredFields@CContactPicker@@AEAAJPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803C9EF8 (-_CopyDesiredFields@CContactPicker@@AEAAJPEAU-$IVector@W4ContactFieldType@Contacts@ApplicationMo.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

HRESULT __fastcall CContactPicker::_PrepareForAsyncOperation<enum Windows::ApplicationModel::Contacts::ContactFieldType>(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  __int64 *v4; // rsi
  __int64 v6; // r14
  HRESULT result; // eax
  int v11; // eax
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = (__int64 *)(a1 + 80);
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
  {
    v12 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v12) < 0 || (unsigned int)(v12 - 1) <= 2 )
      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(v4);
  }
  if ( *v4 )
    return -2147467259;
  CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 + 288), 0LL, 0LL);
  v11 = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = v11;
  *(_DWORD *)(a1 + 120) = 2;
  *(_DWORD *)(a1 + 132) &= ~a3;
  *(_DWORD *)(a1 + 132) |= a2;
  result = WindowsDuplicateString(*(HSTRING *)(a1 + 88), (HSTRING *)(a1 + 256));
  if ( result >= 0 )
    return CContactPicker::_CopyDesiredFields(a1, a4);
  return result;
}
