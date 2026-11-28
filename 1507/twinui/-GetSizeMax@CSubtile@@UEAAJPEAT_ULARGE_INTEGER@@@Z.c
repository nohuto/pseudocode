/*
 * XREFs of ?GetSizeMax@CSubtile@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180316A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ULongLongSizeTAdd@@YAJ_K0PEA_K@Z @ 0x1803154A8 (-ULongLongSizeTAdd@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CSubtile::GetSizeMax(CSubtile *this, union _ULARGE_INTEGER *a2)
{
  unsigned __int64 v2; // r13
  int v5; // ebx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r13
  ULONGLONG v10; // rsi
  unsigned __int64 v11; // r14
  unsigned __int64 v13; // [rsp+60h] [rbp+40h] BYREF
  __int64 v14; // [rsp+68h] [rbp+48h] BYREF
  __int64 v15; // [rsp+70h] [rbp+50h] BYREF

  a2->QuadPart = 0LL;
  v2 = *((_QWORD *)this + 9);
  v13 = 0LL;
  v5 = ULongLongSizeTAdd(0LL, 8uLL, &v13);
  if ( v5 >= 0 )
  {
    v6 = v13;
    v7 = 0LL;
    do
    {
      if ( v7 >= v2 )
        break;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 8) + 8 * v7))(
             *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v7),
             &GUID_00000109_0000_0000_c000_000000000046,
             &v14);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, &v15);
        if ( v5 >= 0 )
        {
          v8 = v6 + v15;
          if ( v6 + v15 < v6 )
          {
            v6 = -1LL;
            v5 = -2147024362;
            v13 = -1LL;
          }
          else
          {
            v6 += v15;
            v13 = v8;
            v5 = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      ++v7;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 )
    {
      v9 = *((_QWORD *)this + 13);
      v5 = ULongLongSizeTAdd(v6, 8uLL, &v13);
      if ( v5 >= 0 )
      {
        v10 = v13;
        v11 = 0LL;
        do
        {
          if ( v11 >= v9 )
            break;
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int64 *))(*((_QWORD *)this + 12) + 8 * v11))(
                 *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v11),
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &v13);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, &v14);
            if ( v5 >= 0 )
            {
              if ( v10 + v14 < v10 )
              {
                v10 = -1LL;
                v5 = -2147024362;
              }
              else
              {
                v10 += v14;
                v5 = 0;
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          ++v11;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
          a2->QuadPart = v10;
      }
    }
  }
  return (unsigned int)v5;
}
