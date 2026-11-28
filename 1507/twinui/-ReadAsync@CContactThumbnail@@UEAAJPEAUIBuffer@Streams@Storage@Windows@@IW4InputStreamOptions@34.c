/*
 * XREFs of ?ReadAsync@CContactThumbnail@@UEAAJPEAUIBuffer@Streams@Storage@Windows@@IW4InputStreamOptions@345@PEAPEAU?$IAsyncOperationWithProgress@PEAUIBuffer@Streams@Storage@Windows@@I@Foundation@5@@Z @ 0x1803C61F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactThumbnail::ReadAsync(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // rsi
  int v10; // ebx

  v9 = a5;
  *(_QWORD *)a5 = 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  v10 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 40))(
          *(_QWORD *)(a1 + 40),
          &GUID_905a0fe2_bc53_11df_8c49_001e4fc686da,
          &a5);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)a5 + 48LL))(
            a5,
            a2,
            a3,
            a4,
            v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  return (unsigned int)v10;
}
