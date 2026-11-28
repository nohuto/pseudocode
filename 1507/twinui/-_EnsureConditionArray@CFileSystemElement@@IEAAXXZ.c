/*
 * XREFs of ?_EnsureConditionArray@CFileSystemElement@@IEAAXXZ @ 0x180367B90
 * Callers:
 *     ?_HighlightItemText@CFileSystemElement@@IEAAJPEBGAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x180367F54 (-_HighlightItemText@CFileSystemElement@@IEAAJPEBGAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFileSystemElement::_EnsureConditionArray(CFileSystemElement *this)
{
  CEnumerableObjectCollection **v2; // r14
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // [rsp+60h] [rbp-18h] BYREF
  __int64 v10[2]; // [rsp+68h] [rbp-10h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v12; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+50h] BYREF

  if ( !*((_BYTE *)this + 784) )
  {
    v2 = (CEnumerableObjectCollection **)((char *)this + 768);
    if ( !*((_QWORD *)this + 96) )
    {
      v3 = *((_QWORD *)this + 92);
      v10[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, v10);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v5 = v10[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
               v5,
               0LL,
               &BHID_SFObject,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &v9);
        if ( v4 >= 0 )
        {
          v11 = 0LL;
          v6 = v9;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 224LL))(
                 v6,
                 &PKEY_Null,
                 7LL,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 &v11);
          if ( v4 >= 0 )
          {
            v13 = 0LL;
            v7 = *((_QWORD *)this + 95);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 96LL))(v7, v11, 2LL);
            if ( v13 )
            {
              v12 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
              v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 95))(
                     *((_QWORD *)this + 95),
                     &GUID_d5478ad2_efb4_436d_bacb_40ab6bd7ec99,
                     &v12);
              if ( v4 >= 0 )
              {
                v8 = v12;
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v2);
                v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)v8 + 24LL))(
                       v8,
                       v11,
                       &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                       v2);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
            }
            else
            {
              v4 = -2147467259;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      if ( v4 < 0 )
      {
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v2);
        *((_BYTE *)this + 784) = 1;
      }
    }
  }
}
