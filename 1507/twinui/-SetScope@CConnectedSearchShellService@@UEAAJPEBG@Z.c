/*
 * XREFs of ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180212860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180213E74 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?SetScope@CImpressionData@@QEAAJPEBG@Z @ 0x180228144 (-SetScope@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetScope(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2)
{
  const wchar_t *v4; // rsi
  __int64 v5; // rcx
  int ActiveSRVImpressionData; // ebx
  const unsigned __int16 *v7; // rdx
  struct CImpressionData *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v4 = L"empty";
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 80),
                              &v9);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v7 = L"empty";
    if ( a2 )
      v7 = a2;
    ActiveSRVImpressionData = CImpressionData::SetScope(v9, v7);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    if ( a2 )
      v4 = a2;
    Template_qz(v5, &ConnectedSearch_SetScope, (unsigned int)ActiveSRVImpressionData, v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)ActiveSRVImpressionData;
}
