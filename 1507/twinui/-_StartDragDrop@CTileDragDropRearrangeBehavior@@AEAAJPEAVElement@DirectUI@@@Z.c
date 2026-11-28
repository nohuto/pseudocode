/*
 * XREFs of ?_StartDragDrop@CTileDragDropRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180357EF0
 * Callers:
 *     ?StartRearrange@CTileDragDropRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180357DD0 (-StartRearrange@CTileDragDropRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileDragDropRearrangeBehavior::_StartDragDrop(
        CTileDragDropRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  LPVOID *ppv; // r12
  HRESULT Instance; // esi
  __int64 v5; // r14
  char v6; // r15
  IDataObject *v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  IDataObject *pdata; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+90h] [rbp+40h] BYREF
  DWORD pdwEffect; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+58h] BYREF

  ppv = (LPVOID *)((char *)this + 224);
  if ( *((_QWORD *)this + 28)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28),
        Instance = CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     3u,
                     &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                     ppv),
        Instance >= 0) )
  {
    v5 = element_interface_cast<IGridElement>((__int64)a2);
    v20 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 88LL))(v5, &v18);
    if ( Instance >= 0 )
    {
      if ( v18 == 1 || v18 == 4 )
      {
        v6 = 1;
      }
      else
      {
        pdata = 0LL;
        v6 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdata);
        Instance = (*(__int64 (__fastcall **)(__int64, GUID *, IDataObject **))(*(_QWORD *)v5 + 56LL))(
                     v5,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     &pdata);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IDataObject *, const PROPERTYKEY *, DWORD *))pdata->__vftable[1].GetCanonicalFormatEtc)(
                       pdata,
                       &PKEY_AppUserModel_IsDualMode,
                       &pdwEffect);
          if ( Instance >= 0 )
          {
            if ( pdwEffect )
            {
              v7 = pdata;
              v15 = 0LL;
              v16 = 0LL;
              v17 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
              v16 = -1LL;
              v17 = -1LL;
              if ( ((int (__fastcall *)(IDataObject *, const struct _tagpropertykey *, _WORD **))v7->__vftable[1].QueryGetData)(
                     v7,
                     &PKEY_AppUserModel_ParentID,
                     &v15) < 0
                || !v15
                || !*v15 )
              {
                v6 = 1;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdata);
      }
      if ( Instance >= 0 )
      {
        if ( v6 )
        {
          v8 = (__int64 *)*ppv;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v9 = *v8;
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
          v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v9 + 128))(v8, v10, &v20);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v11 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 56LL))(
                  v5,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v20);
        }
        Instance = v11;
        if ( v11 >= 0 )
        {
          v12 = v20;
          pdata = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdata);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IDataObject **))(*(_QWORD *)v12 + 24LL))(
                       v12,
                       0LL,
                       &BHID_SFUIObject,
                       &GUID_0000010e_0000_0000_c000_000000000046,
                       &pdata);
          if ( Instance >= 0 )
            SHDoDragDrop(0LL, pdata, 0LL, 5u, &pdwEffect);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdata);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  return (unsigned int)Instance;
}
