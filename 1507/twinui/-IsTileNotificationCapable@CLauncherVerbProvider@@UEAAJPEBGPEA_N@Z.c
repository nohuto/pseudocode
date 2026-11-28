/*
 * XREFs of ?IsTileNotificationCapable@CLauncherVerbProvider@@UEAAJPEBGPEA_N@Z @ 0x1802A9660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIGridLiveTileDataProviderSettings@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProviderSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D668 (--$As@UIGridLiveTileDataProviderSettings@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherVerbProvider::IsTileNotificationCapable(
        CLauncherVerbProvider *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  int v5; // eax
  int v6; // ebx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v5 = Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProviderSettings>((_QWORD *)this + 4, &v9);
  v8 = 0;
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v9 + 72LL))(v9, a2, &v8);
    if ( v6 >= 0 )
      *a3 = v8 == 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v6;
}
