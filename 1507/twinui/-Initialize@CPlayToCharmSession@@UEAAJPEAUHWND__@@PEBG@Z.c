/*
 * XREFs of ?Initialize@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18047BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Initialize(CPlayToCharmSession *this, HWND a2, const unsigned __int16 *a3)
{
  HRESULT AgileReference; // edi
  __int64 v5; // rdi
  IUnknown *v6; // r14
  IAgileReference *v7; // r14
  LPVOID v8; // rdi
  __int64 v9; // rdi
  IUnknown *v10; // r14
  IAgileReference *v11; // r14
  __int64 (__fastcall ***v13)(_QWORD, GUID *, IUnknown **); // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  IAgileReference *ppAgileReference; // [rsp+70h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF

  *((_QWORD *)this + 11) = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 112,
    (__int64)a3,
    0xFFFFFFFFFFFFFFFFuLL);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( (int)QueryWindowService(*((_QWORD *)this + 11), &unk_1806A3C18, &GUID_9e154dcf_56bf_4c79_9fa2_5b63d30a2512, &v14) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  AgileReference = QueryWindowService(
                     *((_QWORD *)this + 11),
                     &SID_PlayToSource,
                     &GUID_f56a206e_1b77_42ef_8f0d_b949f8d9b260,
                     &v13);
  if ( AgileReference >= 0 )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    AgileReference = (**v13)(v13, &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0, &pUnk);
    if ( AgileReference >= 0 )
    {
      v5 = *((_QWORD *)this + 6);
      v6 = pUnk;
      if ( v5 )
      {
        *((_QWORD *)this + 6) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      AgileReference = 0;
      if ( v6 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0,
                           v6,
                           &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v7 = ppAgileReference;
        }
        else
        {
          v7 = (IAgileReference *)*((_QWORD *)this + 6);
          *((_QWORD *)this + 6) = ppAgileReference;
        }
        if ( v7 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      AgileReference = CoCreateInstance(
                         &GUID_aad3decb_03a4_4df6_821f_f8a1357eb25d,
                         0LL,
                         1u,
                         &GUID_b0377626_6c33_400a_b872_b6efb80c8219,
                         &ppv);
      if ( AgileReference >= 0 )
      {
        pUnk = 0LL;
        v8 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        AgileReference = (*(__int64 (__fastcall **)(LPVOID, IUnknown **))(*(_QWORD *)v8 + 24LL))(v8, &pUnk);
        if ( AgileReference >= 0 )
        {
          v9 = *((_QWORD *)this + 7);
          v10 = pUnk;
          if ( v9 )
          {
            *((_QWORD *)this + 7) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          AgileReference = 0;
          if ( v10 )
          {
            ppAgileReference = 0LL;
            AgileReference = RoGetAgileReference(
                               AGILEREFERENCE_DEFAULT,
                               &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                               v10,
                               &ppAgileReference);
            if ( AgileReference < 0 )
            {
              v11 = ppAgileReference;
            }
            else
            {
              v11 = (IAgileReference *)*((_QWORD *)this + 7);
              *((_QWORD *)this + 7) = ppAgileReference;
            }
            if ( v11 )
            {
              ppAgileReference = 0LL;
              ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)AgileReference;
}
