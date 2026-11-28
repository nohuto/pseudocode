/*
 * XREFs of ?GetSizeMax@CAppSpace@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180314AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ULongLongSizeTAdd@@YAJ_K0PEA_K@Z @ 0x1803154A8 (-ULongLongSizeTAdd@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CAppSpace::GetSizeMax(CAppSpace *this, union _ULARGE_INTEGER *a2)
{
  unsigned __int64 v4; // rdx
  int v5; // ebx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  int v9; // r11d
  int v10; // edx
  __int64 v11; // r9
  char v12; // r10
  __int16 v13; // r11
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rcx
  __int64 v16; // r9
  char v17; // r10
  __int16 v18; // r11
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  char v21; // r10
  __int16 v22; // r11
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r11
  ULONGLONG v26; // rsi
  unsigned __int64 v27; // r14
  unsigned __int64 v29; // [rsp+68h] [rbp+48h] BYREF
  __int64 v30; // [rsp+70h] [rbp+50h] BYREF

  a2->QuadPart = 0LL;
  v29 = 0LL;
  v5 = ULongLongSizeTAdd(0LL, 4uLL, &v29);
  if ( v5 >= 0 )
  {
    v5 = ULongLongSizeTAdd(v29, v4, &v29);
    if ( v5 >= 0 )
    {
      v5 = ULongLongSizeTAdd(v29, v6, &v29);
      if ( v5 >= 0 )
      {
        v5 = ULongLongSizeTAdd(v29, v7, &v29);
        if ( v5 >= 0 )
        {
          v5 = ULongLongSizeTAdd(v29, v8, &v29);
          if ( v5 >= 0 )
          {
            v5 = ULongLongSizeTAdd(v29, (unsigned int)(v9 + 1), &v29);
            if ( v5 >= 0 )
            {
              v14 = (unsigned int)(v10 + 1);
              if ( v12 )
              {
                v15 = -1LL;
                do
                  ++v15;
                while ( *(_WORD *)(v11 + 2 * v15) != v13 );
                if ( !is_mul_ok(v15, v14) )
                  return (unsigned int)-2147024362;
                v5 = ULongLongSizeTAdd(v29, v15 * (unsigned int)(v10 + 1), &v29);
              }
              if ( v5 >= 0 )
              {
                v5 = ULongLongSizeTAdd(v29, 1uLL, &v29);
                if ( v5 >= 0 )
                {
                  if ( v17 )
                  {
                    v19 = -1LL;
                    do
                      ++v19;
                    while ( *(_WORD *)(v16 + 2 * v19) != v18 );
                    if ( !is_mul_ok(v19, v14) )
                      return (unsigned int)-2147024362;
                    v5 = ULongLongSizeTAdd(v29, v19 * v14, &v29);
                  }
                  if ( v5 >= 0 )
                  {
                    v5 = ULongLongSizeTAdd(v29, 1uLL, &v29);
                    if ( v5 >= 0 )
                    {
                      if ( v21 )
                      {
                        v23 = -1LL;
                        do
                          ++v23;
                        while ( *(_WORD *)(v20 + 2 * v23) != v22 );
                        if ( !is_mul_ok(v23, v14) )
                          return (unsigned int)-2147024362;
                        v5 = ULongLongSizeTAdd(v29, v23 * v14, &v29);
                      }
                      if ( v5 >= 0 )
                      {
                        v24 = *((_QWORD *)this + 6);
                        v5 = ULongLongSizeTAdd(v29, 8uLL, &v29);
                        if ( v5 >= 0 )
                        {
                          v26 = v29;
                          v27 = v25;
                          do
                          {
                            if ( v27 >= v24 )
                              break;
                            v29 = v25;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                            v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int64 *))(*((_QWORD *)this + 5) + 8 * v27))(
                                   *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v27),
                                   &GUID_00000109_0000_0000_c000_000000000046,
                                   &v29);
                            if ( v5 >= 0 )
                            {
                              v5 = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)v29 + 56LL))(
                                     v29,
                                     &v30);
                              if ( v5 >= 0 )
                              {
                                if ( v26 + v30 < v26 )
                                {
                                  v26 = -1LL;
                                  v5 = -2147024362;
                                }
                                else
                                {
                                  v26 += v30;
                                  v5 = 0;
                                }
                              }
                            }
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                            v25 = 0LL;
                            ++v27;
                          }
                          while ( v5 >= 0 );
                          if ( v5 >= 0 )
                            a2->QuadPart = v26;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
