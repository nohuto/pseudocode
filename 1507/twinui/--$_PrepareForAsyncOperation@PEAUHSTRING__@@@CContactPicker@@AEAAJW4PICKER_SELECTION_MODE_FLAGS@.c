/*
 * XREFs of ??$_PrepareForAsyncOperation@PEAUHSTRING__@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803B4F08
 * Callers:
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@23@PEAUHSTRING__@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803B483C (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVContactInformation@Contac.c)
 *     ??$_PickAsync@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@UIContactInformation@Contacts@ApplicationModel@3@PEAUHSTRING__@@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803B4CC4 (--$_PickAsync@U-$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationMode.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CopyDesiredFields@CContactPicker@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803C9E1C (-_CopyDesiredFields@CContactPicker@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Wi.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

HRESULT __fastcall CContactPicker::_PrepareForAsyncOperation<HSTRING__ *>(__int64 a1, int a2, int a3, __int64 a4)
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
