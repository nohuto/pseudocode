/*
 * XREFs of ?ResetTileState@CDeferredImageLoader@@UEAAJXZ @ 0x1802C88D0
 * Callers:
 *     ?OnUpdateLayout@CDeferredImageLoader@@UEAAJXZ @ 0x1802C87E0 (-OnUpdateLayout@CDeferredImageLoader@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnTilesRealized@CDeferredImageLoader@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z @ 0x1802C86A0 (-OnTilesRealized@CDeferredImageLoader@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z.c)
 */

__int64 __fastcall CDeferredImageLoader::ResetTileState(CDeferredImageLoader *this)
{
  int v1; // ebx
  int i; // r14d
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 80) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v1 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_1b4d697a_8729_4a64_91b9_e50c8156404e,
           &v6);
    if ( v1 >= 0 )
    {
      for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v6 + 528LL))(v6, i, &v5) >= 0; ++i )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 472LL))(*((_QWORD *)this + 4), v5);
      v1 = CDeferredImageLoader::OnTilesRealized((__int64)this, 8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return (unsigned int)v1;
}
