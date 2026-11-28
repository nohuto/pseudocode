/*
 * XREFs of ?OnPropertyChanged@CGridModelModify@@UEAAXPEBGPEAVCTileLayoutData@@@Z @ 0x180587D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppsFolderItemState2@@@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppsFolderItemState2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AF7E4 (--$As@UIAppsFolderItemState2@@@-$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     IPropertyStore_GetUInt32 @ 0x180519D90 (IPropertyStore_GetUInt32.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IKV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBKPEAK@Z @ 0x180588FB4 (-_AddUpdateItem@-$CSimpleHashTable@IKV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4 (-s_LookupEntry@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 */

void __fastcall CGridModelModify::OnPropertyChanged(
        CGridModelModify *this,
        const WCHAR *a2,
        struct CTileLayoutData *a3)
{
  __int64 v5; // rdi
  int v6; // ecx
  unsigned int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // r12
  __int64 v11; // rdi
  int v12; // r15d
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  ULONG v20; // [rsp+B8h] [rbp+48h] BYREF

  if ( CompareStringOrdinal(a2, -1, L"fencePostValue", -1, 0) == 2 )
  {
    v5 = *((_QWORD *)this + 2);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, *(unsigned int *)a3, &v13) >= 0 )
    {
      v6 = *((_DWORD *)a3 + 11);
      v7 = 0;
      if ( v6 )
      {
        if ( v6 == 2 )
          v7 = 2;
      }
      else
      {
        v7 = 1;
      }
      if ( *((_BYTE *)this + 177) )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v13, &v15);
        v8 = v15;
        v14 = 0LL;
        v20 = 0;
        if ( v15 )
        {
          v9 = *((_QWORD *)this + 28);
          if ( !v9
            || *(_DWORD *)CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v9,
                            *((unsigned int *)this + 53),
                            a3) != 1 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
            if ( (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 80LL))(
                   v8,
                   &PKEY_Tile_FencePost,
                   1LL,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v14) >= 0
              && (int)IPropertyStore_GetUInt32(v14, (__int64)&PKEY_Tile_FencePost, &v20) >= 0 )
            {
              CSimpleHashTable<unsigned int,unsigned long,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (char *)this + 208,
                1LL,
                a3,
                &v20);
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      v10 = (_QWORD *)((char *)this + 32);
      v16 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IAppsFolderItemState>::As<IAppsFolderItemState2>((_QWORD *)this + 4, &v16) < 0 )
        goto LABEL_19;
      v11 = *((_QWORD *)this + 2);
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v11 + 376LL))(
              v11,
              *(unsigned int *)a3,
              0LL,
              &v17);
      if ( v12 >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v16 + 48LL))(v16, v13, v7, v17);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      if ( v12 < 0 )
LABEL_19:
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v10 + 80LL))(*v10, v13, v7);
      if ( *((_BYTE *)this + 268) )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 96LL))(*v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
}
