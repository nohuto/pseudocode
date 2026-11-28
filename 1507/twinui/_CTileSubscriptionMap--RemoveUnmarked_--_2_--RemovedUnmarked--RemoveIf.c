/*
 * XREFs of _CTileSubscriptionMap::RemoveUnmarked_::_2_::RemovedUnmarked::RemoveIf @ 0x18032C814
 * Callers:
 *     ?RemoveUnmarked@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112A70 (-RemoveUnmarked@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CTileSubscriptionMap::RemoveUnmarked_::_2_::RemovedUnmarked::RemoveIf(
        __int64 **a1,
        int a2,
        __int64 *a3)
{
  __int64 v3; // rdi
  BOOL v5; // ebp
  __int64 *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *a3;
  v5 = 0;
  LOBYTE(v11) = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 128LL))(v3, &v11);
  if ( !(_BYTE)v11 )
  {
    (*(void (__fastcall **)(__int64 *, __int64))(*a1[1] + 96))(a1[1], *a3);
    v7 = *a1;
    v8 = *v7;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 72LL))(*a3);
    (*(void (__fastcall **)(__int64 *, __int64))(v8 + 32))(v7, v9);
    v5 = (_BYTE)v11 == 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v5;
}
