/*
 * XREFs of ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x18037CF6C
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x180380108 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800BBB74 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CObservableItem::_ConfigureGroupCollectionImageManager(
        CObservableItem *this,
        struct IItemCollection *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, const struct _GUID *, GUID *, __int64 *); // rbx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, const struct _GUID *, GUID *, __int64 *); // rbx
  __int64 *v12; // rax
  __int64 (__fastcall *v13)(struct IItemCollection *, GUID *, __int64 *); // rbx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, const struct _GUID *, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, const struct _GUID *, GUID *, __int64 *); // rbx
  struct IItemCollection *v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h] BYREF
  int v22; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-28h] BYREF
  __int64 v25; // [rsp+58h] [rbp-20h] BYREF
  __int64 v26; // [rsp+60h] [rbp-18h] BYREF

  v25 = 0LL;
  v24 = 0;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
  v5 = **v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v6 = v5(v4, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v25);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v21 = 0LL;
    v8 = v25;
    v9 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v6 = v9(v8, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v21);
    if ( v6 >= 0 )
    {
      v22 = 0;
      LODWORD(v23) = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v21 + 96LL))(v21, &v22, &v23);
      if ( v6 >= 0 )
        v7 = v22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( v6 >= 0 )
    {
      v21 = 0LL;
      v10 = v25;
      v11 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL);
      v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>(&v21);
      v6 = v11(v10, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, v12);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 128LL))(v21, &v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( v6 >= 0 )
      {
        v23 = 0LL;
        v20 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
        v13 = **(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v6 = v13(a2, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v23);
        if ( v6 >= 0 )
        {
          v26 = 0LL;
          v14 = v23;
          v15 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
          v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>(&v26);
          v6 = v15(v14, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, v16);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 120LL))(v26, v24);
            if ( v6 >= 0 )
            {
              if ( v7 )
              {
                v21 = 0LL;
                v17 = v23;
                v18 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                v6 = v18(v17, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v21);
                if ( v6 >= 0 )
                {
                  v22 = 0;
                  SHComputeDPI(*((HWND *)this + 36), &v22, 0LL);
                  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 88LL))(
                         v21,
                         v7,
                         (unsigned int)v22);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return (unsigned int)v6;
}
