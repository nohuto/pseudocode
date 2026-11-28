/*
 * XREFs of ?SetNotificationsEnabledForApp@CTileModel@@UEAAJPEBG_N@Z @ 0x1802B5F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIGridLiveTileDataProviderSettings@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProviderSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D668 (--$As@UIGridLiveTileDataProviderSettings@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::SetNotificationsEnabledForApp(CTileModel *this, const unsigned __int16 *a2, char a3)
{
  int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProviderSettings>(
         (_QWORD *)this + 9,
         (__int64 *)&v9);
  if ( v5 >= 0 )
  {
    v6 = *v9;
    if ( a3 )
      v7 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *))(v6 + 48))(v9, a2);
    else
      v7 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, __int64))(v6 + 56))(v9, a2, 1LL);
    v5 = v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
