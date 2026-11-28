/*
 * XREFs of ?PreCacheDefaultTile@CGridModelModify@@UEAAJPEBG@Z @ 0x180588980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIGridLiveTileDataProvider@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D614 (--$As@UIGridLiveTileDataProvider@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify::PreCacheDefaultTile(CGridModelModify *this, const unsigned __int16 *a2)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 56);
  v3 = 0;
  if ( *v2 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProvider>(v2, &v6);
    v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v6 + 128LL))(v6, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return v3;
}
