/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x1803951B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18013F120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x180395920 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18039599C (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationTileInformation::VerifyInformation(CApplicationTileInformation *this)
{
  CApplicationTileInformation *v2; // rcx
  int valid; // ebx
  int v4; // r15d
  wchar_t **v5; // r13
  int v6; // eax
  int v7; // r14d
  _WORD *v8; // rax
  __int128 **v9; // rax
  __int128 *v10; // rax
  __int128 **v11; // rax
  __int128 *v12; // rax
  _DWORD *v13; // rax
  __int128 **v14; // rax
  __int128 *v15; // rax
  _BYTE *v16; // rax
  __int64 v17; // rdx
  unsigned int *v18; // rax
  int v20; // [rsp+28h] [rbp-59h]
  LONG v21[3]; // [rsp+2Ch] [rbp-55h] BYREF
  __int128 v22; // [rsp+38h] [rbp-49h] BYREF
  int v23; // [rsp+48h] [rbp-39h]
  void *v24; // [rsp+58h] [rbp-29h] BYREF
  __int64 v25; // [rsp+60h] [rbp-21h]
  __int64 v26; // [rsp+68h] [rbp-19h]
  void *v27; // [rsp+70h] [rbp-11h] BYREF
  __int64 v28; // [rsp+78h] [rbp-9h]
  __int128 v29; // [rsp+80h] [rbp-1h]

  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid < 0 )
    goto LABEL_57;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)v2,
      &TileManagement_AppTileInfo_VerifyInformation_Start,
      *((const wchar_t **)this + 6));
  if ( (unsigned int)(*((_DWORD *)this + 28) - 4) <= 1 )
  {
    valid = -2147024809;
  }
  else
  {
    valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
              v2,
              (CApplicationTileInformation *)((char *)this + 72));
    if ( valid >= 0 )
    {
      v4 = *((_DWORD *)this + 28);
      v5 = &off_1806222A0;
      if ( v4 )
        v5 = &off_180621EC0;
      v6 = 18;
      if ( v4 )
        v6 = 31;
      v20 = v6;
      v7 = 0;
      while ( 1 )
      {
        if ( v7 >= v6 )
          goto LABEL_49;
        v8 = &unk_1806222AC;
        if ( v4 )
          v8 = &unk_180621ECC;
        if ( v8[16 * v7] == 19 )
          break;
        if ( v8[16 * v7] == 29 )
        {
          v21[0] = 0;
          v11 = &off_1806222B0;
          if ( v4 )
            v11 = (__int128 **)&off_180621ED0;
          v12 = v11[4 * v7];
          v22 = *v12;
          v23 = *((_DWORD *)v12 + 4);
          valid = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    (_QWORD *)this + 9,
                    &v22,
                    v21);
          if ( valid >= 0 )
          {
            v2 = (CApplicationTileInformation *)&unk_180621ED8;
            v13 = &unk_1806222B8;
            if ( v4 )
              v13 = &unk_180621ED8;
            if ( v13[8 * v7] == 6 )
            {
              if ( (v21[0] & 4) == 0 )
              {
                ++v7;
                goto LABEL_32;
              }
              v27 = 0LL;
              v28 = 0LL;
              *(_QWORD *)&v29 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
              v28 = -1LL;
              *(_QWORD *)&v29 = -1LL;
              v22 = PKEY_Tile_Wide310x150LogoPath;
              v23 = 13;
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (_QWORD *)this + 9,
                        &v22,
                        (unsigned __int16 **)&v27);
              if ( valid < 0 )
              {
                valid = -2146958844;
                *((_DWORD *)this + 32) = 10;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
            }
            goto LABEL_42;
          }
LABEL_36:
          v2 = (CApplicationTileInformation *)&unk_180621EDC;
          v16 = &unk_1806222BC;
          if ( v4 )
            v16 = &unk_180621EDC;
          if ( v16[32 * v7] )
          {
            if ( !*((_DWORD *)this + 32) )
            {
              valid = -2146958844;
              *((_DWORD *)this + 32) = 5;
              if ( v5[4 * v7] )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 17);
                *((_QWORD *)this + 18) = -1LL;
                *((_QWORD *)this + 19) = -1LL;
                v18 = (unsigned int *)&unk_1806222A8;
                if ( v4 )
                  v18 = (unsigned int *)&unk_180621EC8;
                _AllocString<CTCoAllocPolicy>(v18[8 * v7], v17, &v5[4 * v7][v18[8 * v7]], (_QWORD *)this + 17);
                goto LABEL_49;
              }
            }
            goto LABEL_42;
          }
          valid = 0;
          ++v7;
          v6 = v20;
        }
        else
        {
          if ( v8[16 * v7] != 31 )
            goto LABEL_36;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
          v25 = -1LL;
          v26 = -1LL;
          v9 = &off_1806222B0;
          if ( v4 )
            v9 = (__int128 **)&off_180621ED0;
          v10 = v9[4 * v7];
          v22 = *v10;
          v23 = *((_DWORD *)v10 + 4);
          valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (_QWORD *)this + 9,
                    &v22,
                    (unsigned __int16 **)&v24);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
          if ( valid < 0 )
            goto LABEL_36;
LABEL_42:
          ++v7;
          if ( valid < 0 )
            goto LABEL_49;
LABEL_32:
          v6 = v20;
        }
      }
      v21[0] = 0;
      v14 = &off_1806222B0;
      if ( v4 )
        v14 = (__int128 **)&off_180621ED0;
      v15 = v14[4 * v7];
      v22 = *v15;
      v23 = *((_DWORD *)v15 + 4);
      valid = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((_QWORD *)this + 9, &v22, v21);
      if ( valid >= 0 )
      {
        ++v7;
        goto LABEL_32;
      }
      goto LABEL_36;
    }
  }
LABEL_49:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)v2,
      &TileManagement_AppTileInfo_VerifyInformation_Stop,
      (unsigned int)valid);
  if ( valid < 0 )
  {
LABEL_57:
    if ( !*((_DWORD *)this + 32) )
      *((_DWORD *)this + 32) = 12;
  }
  return (unsigned int)valid;
}
