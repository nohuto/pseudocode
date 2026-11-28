/*
 * XREFs of ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x180024BD0
 * Callers:
 *     ?VerifyInformation@CPackageInformation@@UEAAJXZ @ 0x180028A10 (-VerifyInformation@CPackageInformation@@UEAAJXZ.c)
 * Callees:
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x180024EDC (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1800253D4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180045CB0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CApplicationTileInformation::VerifyInformation(CApplicationTileInformation *this)
{
  bool v2; // r14
  CApplicationTileInformation *v3; // rcx
  int valid; // ebx
  wchar_t **v5; // rsi
  __int64 v6; // r12
  int v7; // eax
  __int128 **v8; // rsi
  __int64 v9; // r13
  int v10; // eax
  __int128 *v11; // rax
  __int128 v12; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  _BYTE v20[8]; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v21[8]; // [rsp+40h] [rbp-71h] BYREF
  __int128 v22; // [rsp+48h] [rbp-69h] BYREF
  int v23; // [rsp+58h] [rbp-59h]
  __int128 v24; // [rsp+68h] [rbp-49h] BYREF
  int v25; // [rsp+78h] [rbp-39h]
  __int128 v26; // [rsp+88h] [rbp-29h] BYREF
  int v27; // [rsp+98h] [rbp-19h]
  __int128 v28; // [rsp+A8h] [rbp-9h] BYREF
  int v29; // [rsp+B8h] [rbp+7h]
  __int64 v30; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v31; // [rsp+D0h] [rbp+1Fh]
  __int64 v32; // [rsp+D8h] [rbp+27h]

  v2 = 0;
  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z(v3, &TileManagement_AppTileInfo_VerifyInformation_Start, *((_QWORD *)this + 7));
    if ( (unsigned int)(*((_DWORD *)this + 30) - 4) <= 1 )
    {
      valid = -2147024809;
    }
    else
    {
      valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
                v3,
                (CApplicationTileInformation *)((char *)this + 80));
      if ( valid >= 0 )
      {
        v3 = (CApplicationTileInformation *)*((unsigned int *)this + 30);
        v5 = &off_18065AAE0;
        v6 = 0LL;
        if ( (_DWORD)v3 )
          v5 = &off_180609E80;
        v7 = 34;
        if ( !(_DWORD)v3 )
          v7 = 20;
        v8 = (__int128 **)(v5 + 2);
        v9 = v7;
        do
        {
          if ( v6 >= v9 )
            break;
          v10 = *((unsigned __int16 *)v8 - 2);
          switch ( v10 )
          {
            case 19:
              v14 = **v8;
              v27 = *((_DWORD *)*v8 + 4);
              v26 = v14;
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((char *)this + 80, &v26, v21);
              if ( valid < 0 )
                goto LABEL_18;
              break;
            case 29:
              v15 = **v8;
              v29 = *((_DWORD *)*v8 + 4);
              v28 = v15;
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((char *)this + 80, &v28, v20);
              if ( valid >= 0 )
              {
                if ( *((_DWORD *)v8 + 2) == 6 && ((v20[0] >> 2) & 1) != 0 )
                {
                  v30 = 0LL;
                  v24 = PKEY_Tile_Wide310x150LogoPath;
                  v31 = 0LL;
                  v32 = 0LL;
                  v25 = 13;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
                  v31 = -1LL;
                  v32 = -1LL;
                  v16 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                          (char *)this + 80,
                          &v24,
                          &v30);
                  valid = v16;
                  if ( v16 < 0 )
                  {
                    valid = -2146958844;
                    *((_DWORD *)this + 34) = 10;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
                }
                goto LABEL_20;
              }
              goto LABEL_18;
            case 31:
              v11 = *v8;
              v30 = 0LL;
              v31 = 0LL;
              v32 = 0LL;
              v12 = *v11;
              v23 = *((_DWORD *)v11 + 4);
              v22 = v12;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
              v31 = -1LL;
              v32 = -1LL;
              valid = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (char *)this + 80,
                        &v22,
                        &v30);
              v2 = valid < 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
              break;
            default:
              goto LABEL_18;
          }
          if ( !v2 )
            goto LABEL_25;
          v2 = 0;
LABEL_18:
          if ( *((_BYTE *)v8 + 12) )
          {
            if ( *((_DWORD *)this + 34) )
              goto LABEL_20;
            *((_DWORD *)this + 34) = 5;
            valid = -2146958844;
            if ( !*(v8 - 2) )
              goto LABEL_20;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 144);
            *((_QWORD *)this + 19) = -1LL;
            v17 = -1LL;
            *((_QWORD *)this + 20) = -1LL;
            v18 = *((unsigned int *)v8 - 2);
            v19 = (__int64)*(v8 - 2) + 2 * v18;
            do
              ++v17;
            while ( *(_WORD *)(v19 + 2 * v17) );
            _AllocStringWorker<CTCoAllocPolicy>(v18, -1, v19, v17);
LABEL_25:
            v2 = 0;
            goto LABEL_20;
          }
          valid = 0;
LABEL_20:
          ++v6;
          v8 += 4;
        }
        while ( valid >= 0 );
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v3, &TileManagement_AppTileInfo_VerifyInformation_Stop, (unsigned int)valid);
  }
  if ( valid < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)valid;
}
