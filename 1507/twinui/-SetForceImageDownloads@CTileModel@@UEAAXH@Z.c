/*
 * XREFs of ?SetForceImageDownloads@CTileModel@@UEAAXH@Z @ 0x180113820
 * Callers:
 *     ?OnHostHidden@CStartMenuHost@@UEAAXXZ @ 0x180121A90 (-OnHostHidden@CStartMenuHost@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetForceImageDownloads@CLiveTileDataProvider@@UEAAXH@Z @ 0x180112D40 (-SetForceImageDownloads@CLiveTileDataProvider@@UEAAXH@Z.c)
 *     ??$As@UIGridLiveTileDataProviderSettings@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProviderSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D668 (--$As@UIGridLiveTileDataProviderSettings@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileModel::SetForceImageDownloads(CTileModel *this, unsigned int a2)
{
  void (__fastcall *v3)(CLiveTileDataProvider *, int); // rsi
  CLiveTileDataProvider *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProviderSettings>((char *)this + 72, &v4);
  v3 = *(void (__fastcall **)(CLiveTileDataProvider *, int))(*(_QWORD *)v4 + 40LL);
  if ( v3 == CLiveTileDataProvider::SetForceImageDownloads )
    CLiveTileDataProvider::SetForceImageDownloads(v4, a2);
  else
    v3(v4, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
