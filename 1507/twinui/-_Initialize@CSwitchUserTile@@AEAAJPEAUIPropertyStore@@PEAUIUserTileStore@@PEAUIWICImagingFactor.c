/*
 * XREFs of ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC
 * Callers:
 *     ?_InsertUser@CSwitchUserList@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030D47C (-_InsertUser@CSwitchUserList@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001118C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A528 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$GetSIDString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1803070C8 (--$GetSIDString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ?IsLocalMachine@@YA_NPEBG0@Z @ 0x1803075C8 (-IsLocalMachine@@YA_NPEBG0@Z.c)
 *     ?_InitUserTile@CSwitchUserTile@@AEAAJPEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CED4 (-_InitUserTile@CSwitchUserTile@@AEAAJPEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z.c)
 */

__int64 __fastcall CSwitchUserTile::_Initialize(
        CSwitchUserTile *this,
        struct IPropertyStore *a2,
        struct IUserTileStore *a3,
        struct IWICImagingFactory *a4)
{
  int FailIf; // ebx
  char v8; // r14
  char *v9; // rax
  bool v10; // zf
  char v11; // al
  int inited; // edi
  int v13; // eax
  WCHAR *v14; // rbx
  char *v15; // r8
  int v16; // eax
  LPWSTR v17; // rax
  LPWSTR v18; // rax
  int v19; // eax
  LPWSTR v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-59h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-51h] BYREF
  DWORD nSize; // [rsp+40h] [rbp-49h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-41h] BYREF
  LPCWSTR username[2]; // [rsp+60h] [rbp-29h] BYREF
  WCHAR Buffer[16]; // [rsp+70h] [rbp-19h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v22, a2);
  wcscpy((wchar_t *)&Buffer[8], (const wchar_t *)&PKEY_Identity_ProviderID.pid);
  *(GUID *)username = GUID_NULL;
  pvar.vt = 0;
  *(GUID *)Buffer = PKEY_Identity_ProviderID.fmtid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v22, (__int64)Buffer, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 72 )
      *(_OWORD *)username = *(_OWORD *)pvar.hVal.QuadPart;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  v8 = 1;
  if ( FailIf < 0 )
    goto LABEL_9;
  v9 = (char *)username[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( username[0] == *(LPCWSTR *)&GUID_NULL.Data1 )
    v9 = (char *)username[1] - *(_QWORD *)GUID_NULL.Data4;
  v10 = v9 == 0LL;
  v11 = 1;
  if ( v10 )
LABEL_9:
    v11 = 0;
  *((_BYTE *)this + 17) = v11;
  memset(&pvar, 0, sizeof(pvar));
  if ( !v11
    || (wcscpy((wchar_t *)Buffer, (const wchar_t *)&PKEY_Identity_DisplayName),
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pvar),
        pvar.hVal.QuadPart = -1LL,
        pvar.bstrblobVal.pData = (BYTE *)-1LL,
        (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v22,
               (__int128 *)Buffer,
               (LARGE_INTEGER *)&pvar) < 0)
    || !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&pvar) )
  {
    if ( !*((_BYTE *)this + 17)
      || (wcscpy((wchar_t *)Buffer, (const wchar_t *)&PKEY_Identity_UserName),
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pvar),
          pvar.hVal.QuadPart = -1LL,
          pvar.bstrblobVal.pData = (BYTE *)-1LL,
          (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v22,
                 (__int128 *)Buffer,
                 (LARGE_INTEGER *)&pvar) < 0)
      || !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&pvar) )
    {
      username[0] = 0LL;
      wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭\x02");
      v13 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &v22,
              (__int128 *)Buffer,
              (LARGE_INTEGER *)username);
      v14 = (WCHAR *)username[0];
      inited = v13;
      if ( v13 < 0 )
      {
LABEL_46:
        CoTaskMemFree(v14);
        goto LABEL_47;
      }
      ppwsz = 0LL;
      wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭\x1A");
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v22,
                  (__int128 *)Buffer,
                  (LARGE_INTEGER *)&ppwsz) < 0 )
        inited = SHStrDupW(L".", &ppwsz);
      if ( inited < 0 )
      {
LABEL_45:
        v20 = ppwsz;
        ppwsz = 0LL;
        CoTaskMemFree(v20);
        goto LABEL_46;
      }
      nSize = 16;
      GetComputerNameW(Buffer, &nSize);
      if ( !NetUserGetInfo(0LL, v14, 0xAu, (LPBYTE *)username) )
      {
        if ( IsLocalMachine(ppwsz, Buffer) )
        {
          v15 = (char *)*((_QWORD *)username[0] + 3);
          if ( *(_WORD *)v15 )
            inited = StringCchCopyW((char *)this + 32, 273LL, v15);
          else
            inited = -2147467259;
          if ( inited >= 0 )
            goto LABEL_37;
          if ( !**(_WORD **)username[0] )
          {
            inited = -2147467259;
LABEL_37:
            NetApiBufferFree((LPVOID)username[0]);
            goto LABEL_45;
          }
          v16 = StringCchCopyW((char *)this + 32, 273LL, *(char **)username[0]);
LABEL_36:
          inited = v16;
          goto LABEL_37;
        }
        v17 = ppwsz;
        if ( ppwsz && Buffer[0] )
        {
          if ( CompareStringOrdinal(Buffer, -1, ppwsz, -1, 1) == 2 )
          {
            v16 = StringCchPrintfW((wchar_t *)this + 16, 273LL, L"%s", v14);
            goto LABEL_36;
          }
          v17 = ppwsz;
        }
        v16 = StringCchPrintfW((wchar_t *)this + 16, 273LL, L"%s\\%s", v17, v14);
        goto LABEL_36;
      }
      v18 = ppwsz;
      if ( ppwsz && Buffer[0] )
      {
        if ( CompareStringOrdinal(Buffer, -1, ppwsz, -1, 1) == 2 )
        {
          v19 = StringCchPrintfW((wchar_t *)this + 16, 273LL, L"%s", v14);
LABEL_44:
          inited = v19;
          goto LABEL_45;
        }
        v18 = ppwsz;
      }
      v19 = StringCchPrintfW((wchar_t *)this + 16, 273LL, L"%s\\%s", v18, v14);
      goto LABEL_44;
    }
  }
  inited = StringCchCopyW((char *)this + 32, 273LL, *(char **)&pvar.vt);
LABEL_47:
  if ( inited >= 0 )
  {
    wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭\x12");
    inited = CPropertyStoreHelperBase<IPropertyStore>::GetSIDString<_tagpropertykey>(
               &v22,
               (__int128 *)Buffer,
               (unsigned __int16 **)this + 3);
    if ( inited >= 0 )
    {
      inited = CSwitchUserTile::_InitUserTile(this, a3, a4);
      if ( inited >= 0 )
      {
        wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭Ñ");
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    (__int64)&v22,
                    (__int128 *)Buffer,
                    (LONG *)&nSize) < 0
          || (nSize & 0xFFFFFFFB) != 0 )
        {
          v8 = 0;
        }
        *((_BYTE *)this + 16) = v8;
        if ( v8 )
        {
          wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭Ê");
          CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
            (__int64)&v22,
            (__int128 *)Buffer,
            (LONG *)this + 5);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pvar);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v22);
  return (unsigned int)inited;
}
