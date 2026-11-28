/*
 * XREFs of ?_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332FA0
 * Callers:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FC4C (--$As@UIPropertyStore@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIProper.c)
 *     ??$As@UIShellItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FCA0 (--$As@UIShellItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem@.c)
 */

__int64 __fastcall CTileItem::_InitializeDisplayName(CTileItem *this, const struct CPropertyStoreHelper *a2)
{
  int As; // edi
  bool v5; // bl
  __int128 fmtid; // xmm0
  DWORD pid; // eax
  _WORD *v8; // rax
  __int64 v9; // rsi
  PROPERTYKEY v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  if ( *(_QWORD *)a2 )
  {
    As = 0;
    if ( *((_BYTE *)this + 354)
      || (v12 = 0LL,
          v5 = (int)Microsoft::WRL::ComPtr<IUnknown>::As<IPropertyStore>((_QWORD *)this + 2, &v12) >= 0,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12),
          v5) )
    {
      if ( *((_DWORD *)this + 85) == 2 )
      {
        fmtid = (__int128)PKEY_ItemNameDisplay.fmtid;
        pid = PKEY_ItemNameDisplay.pid;
      }
      else
      {
        fmtid = PKEY_Tile_LongDisplayName;
        pid = 11;
      }
      v11.fmtid = (GUID)fmtid;
      v11.pid = pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
      *((_QWORD *)this + 8) = -1LL;
      *((_QWORD *)this + 9) = -1LL;
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
             (__int64 *)a2,
             (__int128 *)&v11,
             (PWSTR *)this + 7);
    }
  }
  else
  {
    As = -2147467259;
  }
  if ( *((_BYTE *)this + 367) )
  {
    if ( As < 0 || (v8 = (_WORD *)*((_QWORD *)this + 7)) == 0LL || !*v8 )
    {
      v11 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
      *((_QWORD *)this + 8) = -1LL;
      *((_QWORD *)this + 9) = -1LL;
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
             (__int64 *)a2,
             (__int128 *)&v11,
             (PWSTR *)this + 7);
    }
  }
  if ( As < 0 )
  {
    v12 = 0LL;
    As = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem>((_QWORD *)this + 2, &v12);
    if ( As >= 0 )
    {
      v9 = v12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
      *((_QWORD *)this + 8) = -1LL;
      *((_QWORD *)this + 9) = -1LL;
      As = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v9 + 40LL))(v9, 0LL, (char *)this + 56);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  return (unsigned int)As;
}
