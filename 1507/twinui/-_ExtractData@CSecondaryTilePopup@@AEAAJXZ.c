/*
 * XREFs of ?_ExtractData@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E7CDC
 * Callers:
 *     ?Invoke@CSecondaryTilePopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1804E6D60 (-Invoke@CSecondaryTilePopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?OnListenedInput@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804E6DE0 (-OnListenedInput@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x1804E6580 (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z.c)
 *     ?ReplaceShowNameFlags@@YAXAEBVCPropertyStoreHelper@@0@Z @ 0x1804E6FB0 (-ReplaceShowNameFlags@@YAXAEBVCPropertyStoreHelper@@0@Z.c)
 *     ?GetCurrentItem@DUIFlipView@@QEAAJPEAI@Z @ 0x1804E939C (-GetCurrentItem@DUIFlipView@@QEAAJPEAI@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::_ExtractData(CSecondaryTilePopup *this)
{
  unsigned int v1; // esi
  int CurrentItem; // r15d
  DirectUI::Element *v4; // rcx
  const unsigned __int16 *ContentString; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r12
  const struct _tagpropertykey *const *v12; // r8
  __int64 v14; // [rsp+20h] [rbp-50h]
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  LARGE_INTEGER v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  struct IPropertyStore *v20; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+48h] BYREF
  struct DirectUI::Value *v22; // [rsp+C0h] [rbp+50h] BYREF

  v1 = 0;
  CurrentItem = 0;
  if ( *((_BYTE *)this + 72) && !*((_BYTE *)this + 73) )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 16);
    v22 = 0LL;
    ContentString = DirectUI::Element::GetContentString(v4, &v22);
    if ( ContentString )
    {
      CoTaskMemFree(*((LPVOID *)this + 4));
      v8 = -1LL;
      do
        ++v8;
      while ( ContentString[v8] );
      CurrentItem = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, ContentString, v8, v14, (unsigned __int16 **)this + 4);
      if ( CurrentItem < 0 )
      {
LABEL_16:
        CValuePtr::Release(&v22);
        return (unsigned int)CurrentItem;
      }
      StrTrimW(*((PWSTR *)this + 4), L" \t");
    }
    CurrentItem = DUIFlipView::GetCurrentItem(*((DUIFlipView **)this + 8), (unsigned int *)&v20);
    if ( CurrentItem >= 0 )
    {
      v9 = (unsigned int)v20;
      v10 = *((_QWORD *)this + 20);
      *((_DWORD *)this + 34) = *(_DWORD *)(v10 + 8LL * (unsigned int)v20);
      v11 = *(unsigned int *)(v10 + 8 * v9 + 4);
      if ( (_DWORD)v11 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v21, *((struct IPropertyStore **)this + 5));
        CPropertyStoreHelper::CPropertyStoreHelper(
          (CPropertyStoreHelper *)&v20,
          *(struct IPropertyStore **)(*((_QWORD *)this + 28) + 8 * v11));
        CPropertyStoreHelper::CopyPropertiesFrom((CPropertyStoreHelper *)&v21, v20, v12);
        ReplaceShowNameFlags((const struct CPropertyStoreHelper *)&v21, (const struct CPropertyStoreHelper *)&v20);
        v17.QuadPart = 0LL;
        v15 = PKEY_Tile_Square70x70LogoPath;
        v18 = 0LL;
        v19 = 0LL;
        v16 = 20;
        if ( !CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(&v21, &v15) )
        {
          v16 = 20;
          v15 = PKEY_Tile_Square70x70LogoPath;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v20, &v15, &v17) < 0 )
          {
            v16 = 12;
            v15 = PKEY_Tile_Square150x150LogoPath;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            v18 = -1LL;
            v19 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v20, &v15, &v17) >= 0 )
            {
              LOWORD(v15) = 31;
              *((LARGE_INTEGER *)&v15 + 1) = v17;
              (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v21 + 48LL))(
                v21,
                &PKEY_Tile_Square70x70LogoPath,
                &v15);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v20);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v21);
      }
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 32) + 24LL))(
        *((_QWORD *)this + 32),
        1LL,
        *((unsigned int *)this + 34));
      LOBYTE(v1) = (_DWORD)v11 == 0;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 32) + 24LL))(
        *((_QWORD *)this + 32),
        3LL,
        v1);
    }
    goto LABEL_16;
  }
  return (unsigned int)CurrentItem;
}
