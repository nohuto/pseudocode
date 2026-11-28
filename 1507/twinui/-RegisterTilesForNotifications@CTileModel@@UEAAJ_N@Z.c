/*
 * XREFs of ?RegisterTilesForNotifications@CTileModel@@UEAAJ_N@Z @ 0x1802B5BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIGridLiveTileDataProvider@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D614 (--$As@UIGridLiveTileDataProvider@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::RegisterTilesForNotifications(CTileModel *this, char a2)
{
  unsigned int v2; // esi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 )
    v2 = 7;
  v5 = 0LL;
  v3 = Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProvider>((_QWORD *)this + 9, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)v3;
}
