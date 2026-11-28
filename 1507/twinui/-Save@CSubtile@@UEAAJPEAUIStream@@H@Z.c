/*
 * XREFs of ?Save@CSubtile@@UEAAJPEAUIStream@@H@Z @ 0x180316D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSubtile::Save(CSubtile *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 pv; // [rsp+78h] [rbp+48h] BYREF

  pv = *((_QWORD *)this + 9);
  v4 = IStream_Write(a2, &pv, 8u);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( v5 >= pv )
        break;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 8) + 8 * v5))(
             *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v5),
             &GUID_00000109_0000_0000_c000_000000000046,
             &v9);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a2, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      ++v5;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v8 = *((_QWORD *)this + 13);
      v4 = IStream_Write(a2, &v8, 8u);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        do
        {
          if ( v6 >= v8 )
            break;
          v9 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 12) + 8 * v6))(
                 *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v6),
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &v9);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a2, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          ++v6;
        }
        while ( v4 >= 0 );
      }
    }
  }
  return (unsigned int)v4;
}
