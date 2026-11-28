/*
 * XREFs of ?_MoveItem@CGridModelModify@@AEAAJIPEAUIShellItem@@IW4APP_ITEM_STATE_MODIFY_FLAGS@@@Z @ 0x180589698
 * Callers:
 *     ?MoveItem@CGridModelModify@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x180587180 (-MoveItem@CGridModelModify@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$As@UIAppsFolderItemState2@@@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppsFolderItemState2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AF7E4 (--$As@UIAppsFolderItemState2@@@-$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 */

__int64 __fastcall CGridModelModify::_MoveItem(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rdi
  int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  _WORD *v17; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h]
  __int64 v23; // [rsp+B0h] [rbp+30h] BYREF

  v5 = *(_QWORD *)(a1 + 48);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, a4, &v15);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v10 = Microsoft::WRL::ComPtr<IAppsFolderItemState>::As<IAppsFolderItemState2>((_QWORD *)(a1 + 64), &v16);
    if ( v10 < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(
              *(_QWORD *)(a1 + 64),
              a3,
              v15,
              a5);
      if ( v10 == -2147483638 )
        v10 = 0;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 48);
      v23 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, _WORD **))(*(_QWORD *)v11 + 376LL))(v11, a2, &v23, &v17) < 0 )
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&v23, a3);
      v12 = *(_QWORD *)(a1 + 48);
      v14 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v12 + 376LL))(v12, a4, &v14, &v20) < 0 )
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v14, &v15);
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v17) )
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)v16 + 32LL))(v16, v23, v17);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _WORD *, __int64))(*(_QWORD *)v16 + 40LL))(
                v16,
                v23,
                v14,
                a5,
                v17,
                v20);
        if ( v10 == -2147483638 )
          v10 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v10;
}
