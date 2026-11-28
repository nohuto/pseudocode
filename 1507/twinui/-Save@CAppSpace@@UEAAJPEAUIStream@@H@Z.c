/*
 * XREFs of ?Save@CAppSpace@@UEAAJPEAUIStream@@H@Z @ 0x180315250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpace::Save(CAppSpace *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // r15
  bool v7[16]; // [rsp+20h] [rbp-10h] BYREF
  __int64 pv; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp+48h] BYREF

  v4 = IStream_Write(a2, (char *)this + 112, 4u);
  if ( v4 >= 0 )
  {
    v4 = IStream_Write(a2, (char *)this + 136, 4u);
    if ( v4 >= 0 )
    {
      v4 = IStream_Write(a2, (char *)this + 124, 4u);
      if ( v4 >= 0 )
      {
        v4 = IStream_Write(a2, (char *)this + 128, 4u);
        if ( v4 >= 0 )
        {
          v4 = IStream_Write(a2, (char *)this + 132, 4u);
          if ( v4 >= 0 )
          {
            LOBYTE(pv) = *((_QWORD *)this + 11) != 0LL;
            v4 = IStream_Write(a2, &pv, 1u);
            if ( v4 >= 0 )
            {
              if ( (_BYTE)pv )
                v4 = IStream_WriteStr(a2, *((PCWSTR *)this + 11));
              if ( v4 >= 0 )
              {
                LOBYTE(v9) = *((_QWORD *)this + 12) != 0LL;
                v4 = IStream_Write(a2, &v9, 1u);
                if ( v4 >= 0 )
                {
                  if ( (_BYTE)v9 )
                    v4 = IStream_WriteStr(a2, *((PCWSTR *)this + 12));
                  if ( v4 >= 0 )
                  {
                    v7[0] = *((_QWORD *)this + 13) != 0LL;
                    v4 = IStream_Write(a2, v7, 1u);
                    if ( v4 >= 0 )
                    {
                      if ( v7[0] )
                        v4 = IStream_WriteStr(a2, *((PCWSTR *)this + 13));
                      if ( v4 >= 0 )
                      {
                        v9 = *((_QWORD *)this + 6);
                        v4 = IStream_Write(a2, &v9, 8u);
                        if ( v4 >= 0 )
                        {
                          v5 = 0LL;
                          do
                          {
                            if ( v5 >= v9 )
                              break;
                            pv = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
                            v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 5)
                                                                                          + 8 * v5))(
                                   *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v5),
                                   &GUID_00000109_0000_0000_c000_000000000046,
                                   &pv);
                            if ( v4 >= 0 )
                              v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)pv + 48LL))(
                                     pv,
                                     a2,
                                     0LL);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
                            ++v5;
                          }
                          while ( v4 >= 0 );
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
  return (unsigned int)v4;
}
