/*
 * XREFs of ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x18009C890 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?_GetTypeName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404570 (-_GetTypeName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?ItemType@CFileExtension@@UEAAPEBGXZ @ 0x180016DC0 (-ItemType@CFileExtension@@UEAAPEBGXZ.c)
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x180016FA0 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800176BC (-_SetFileClassString@@YAXPEBGH0@Z.c)
 *     ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18001775C (-_LookupFileClassString@@YAJPEBGHPEAGK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18009D730 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x18009DB80 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180154F60 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileExtension::GetTypeName(CFileExtension *this, unsigned __int16 *a2)
{
  const unsigned __int16 *(__fastcall *v4)(CFileExtension *); // rbx
  const unsigned __int16 *v5; // rax
  int Error; // edi
  __int64 (__fastcall *v8)(CFileExtension *, __int64, GUID *, CAssocArray **); // rbx
  int v9; // eax
  __int64 (__fastcall *v10)(CAssocArray *__hidden, unsigned int, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *); // rdi
  int v11; // eax
  const unsigned __int16 *(__fastcall *v12)(CFileExtension *__hidden); // rbx
  const unsigned __int16 *v13; // rax
  __int64 v14; // rax
  const unsigned __int16 *v15; // rbx
  unsigned __int16 v16; // r8
  int v17; // eax
  int v18; // eax
  UINT v19; // edx
  unsigned __int16 v20; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-21h] BYREF
  CAssocArray *v22; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-11h] BYREF
  LPWSTR lpsz; // [rsp+50h] [rbp-9h] BYREF
  DWORD cchLength[2]; // [rsp+58h] [rbp-1h]
  __int64 v26; // [rsp+60h] [rbp+7h]
  _QWORD v27[3]; // [rsp+68h] [rbp+Fh] BYREF

  if ( *((_WORD *)this + 12)
    || ((v4 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *))(*(_QWORD *)this + 24LL),
         v4 != CFileExtension::ItemType)
      ? (v5 = v4(this))
      : (v5 = CFileExtension::ItemType(this)),
        Error = _LookupFileClassString(v5, 0, a2, 0x104u),
        Error < 0) )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
    v8 = *(__int64 (__fastcall **)(CFileExtension *, __int64, GUID *, CAssocArray **))(*(_QWORD *)this + 48LL);
    if ( (char *)v8 == (char *)CFileExtension::_EnsureAssocArray )
      v9 = CFileExtension::_EnsureAssocArray(this, 16LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v22);
    else
      v9 = v8(this, 16LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v22);
    Error = v9;
    if ( v9 >= 0 )
    {
      v23 = 260;
      v10 = *(__int64 (__fastcall **)(CAssocArray *__hidden, unsigned int, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *))(*(_QWORD *)v22 + 32LL);
      v11 = v10 == CAssocArray::GetString
          ? CAssocArray::GetString(v22, 0, ASSOCSTR_FRIENDLYDOCNAME, 0LL, a2, &v23)
          : ((__int64 (__fastcall *)(CAssocArray *, _QWORD, __int64))v10)(v22, 0LL, 3LL);
      Error = v11;
      if ( v11 >= 0 )
        goto LABEL_12;
      v14 = (*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 24LL))(this);
      if ( v14 )
      {
        if ( *(_WORD *)v14 == 46 && *(_WORD *)(v14 + 2) )
        {
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v26 = 0LL;
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    &lpsz,
                    v14 + 2,
                    -1LL);
          if ( Error >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
            CharUpperBuffW(lpsz, cchLength[0]);
            v15 = 0LL;
            memset(v27, 0, sizeof(v27));
            Error = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x2780u,
                   v16,
                   (const unsigned __int16 **)&v21,
                   &v20) )
            {
              v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v27,
                      v21,
                      v20);
              v15 = (const unsigned __int16 *)v27[0];
              Error = v17;
            }
            if ( Error >= 0 )
              Error = StringCchPrintfW(a2, 0x104uLL, v15, lpsz);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
        }
        else
        {
          v18 = CompareStringOrdinal((LPCWCH)v14, -1, L"Directory", -1, 1);
          v19 = 4131;
          if ( v18 != 2 )
            v19 = 4130;
          if ( LoadStringW(g_hinst, v19, a2, 260) )
          {
            Error = 0;
            goto LABEL_12;
          }
          Error = ResultFromKnownLastError();
        }
      }
      if ( Error >= 0 )
      {
LABEL_12:
        if ( !*((_WORD *)this + 12) )
        {
          v12 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(*(_QWORD *)this + 16LL);
          if ( v12 == CFileExtension::Class )
            v13 = CFileExtension::Class(this);
          else
            v13 = v12(this);
          _SetFileClassString(v13, 0, a2);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
  }
  return (unsigned int)Error;
}
