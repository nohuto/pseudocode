/*
 * XREFs of ?_CleanupMvcComponents@CTileHost@@AEAAXXZ @ 0x1802A4024
 * Callers:
 *     ?OnHostDestroying@CTileHost@@UEAAXXZ @ 0x1802A2D30 (-OnHostDestroying@CTileHost@@UEAAXXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::_CleanupMvcComponents(CTileHost *this)
{
  __int64 *v1; // r14
  __int64 v2; // rdi
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rdi

  v1 = (__int64 *)((char *)this + 200);
  *((_BYTE *)this + 329) = 1;
  v2 = *((_QWORD *)this + 25);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 80LL))(*v1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
  }
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 584LL))(*((_QWORD *)this + 24));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  }
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v5 + 168LL))(*((_QWORD *)this + 23), (char *)this + 48);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 176LL))(*((_QWORD *)this + 23));
    Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease((CGridModelModify **)this + 23);
  }
  v6 = *((_QWORD *)this + 22);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 32LL))(*((_QWORD *)this + 22));
    Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((CTileModel **)this + 22);
  }
}
