/*
 * XREFs of ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x18009C890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileExtension@@UEAA@XZ @ 0x180016DFC (--1CFileExtension@@UEAA@XZ.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x18009CD28 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18009D630 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x18009D974 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009DE20 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetComputerDisplayName @ 0x18024E050 (SHGetComputerDisplayName.c)
 */

__int64 __fastcall CFormatForDisplayHelper::FormatForDisplay(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        PROPVARIANT *propvar,
        _QWORD *a6,
        _DWORD *a7)
{
  const PROPVARIANT *v8; // rcx
  _WORD *v10; // r14
  __int64 v11; // r15
  int TypeName; // edi
  int v13; // eax
  const WCHAR *ExtensionW; // rax
  CachedShellState *v16; // rax
  unsigned int v17; // eax
  unsigned __int64 v18; // rsi
  int v19; // eax
  unsigned __int64 v20; // rdx
  char *v21; // rcx
  signed __int64 v22; // r8
  __int16 v23; // ax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rax
  unsigned __int16 *v27; // rax
  int v28; // eax
  unsigned __int64 v29; // [rsp+20h] [rbp-E0h]
  struct SHELLSTATEW v30; // [rsp+38h] [rbp-C8h] BYREF
  BSTR pbstrOut; // [rsp+58h] [rbp-A8h] BYREF
  _WORD *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  void **v35; // [rsp+80h] [rbp-80h] BYREF
  LPWSTR ppwsz; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h]
  __int16 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+2A0h] [rbp+1A0h]
  int v40; // [rsp+2A8h] [rbp+1A8h]
  WCHAR psz[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v8 = propvar;
  v10 = 0LL;
  *a6 = 0LL;
  v11 = 0LL;
  *a7 = 1;
  TypeName = 0;
  v13 = *(_DWORD *)(a4 + 16);
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( v13 != 11 )
    goto LABEL_47;
  v24 = *(_QWORD *)a4 - *(_QWORD *)&PKEY_ItemType.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&PKEY_ItemType.fmtid.Data1 )
    v24 = *(_QWORD *)(a4 + 8) - *(_QWORD *)PKEY_ItemType.fmtid.Data4;
  if ( v24 )
  {
LABEL_47:
    if ( v13 != 5 )
      goto LABEL_3;
    v26 = *(_QWORD *)a4 - *(_QWORD *)&PKEY_ComputerName.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&PKEY_ComputerName.fmtid.Data1 )
      v26 = *(_QWORD *)(a4 + 8) - *(_QWORD *)PKEY_ComputerName.fmtid.Data4;
    if ( v26 )
    {
LABEL_3:
      *a7 = 0;
      goto LABEL_4;
    }
    v27 = (unsigned __int16 *)PropVariantToStringWithDefault(propvar, &pvParam);
    LODWORD(v29) = 260;
    TypeName = SHGetComputerDisplayName(v27, 0LL, v29);
    if ( TypeName >= 0 )
    {
      v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v32, psz);
      v11 = v33;
      TypeName = v28;
      v10 = v32;
    }
  }
  else
  {
    pbstrOut = 0LL;
    TypeName = PropVariantToBSTR(propvar, &pbstrOut);
    if ( TypeName >= 0 )
    {
      v35 = &CFileExtension::`vftable';
      v40 = -1;
      ppwsz = 0LL;
      pv = 0LL;
      v39 = 0LL;
      v38 = 0;
      TypeName = SHStrDupW(pbstrOut, &ppwsz);
      if ( TypeName >= 0 )
      {
        TypeName = CFileExtension::GetTypeName((CFileExtension *)&v35, psz);
        if ( TypeName >= 0 )
        {
          v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v32, psz);
          v11 = v33;
          TypeName = v25;
          v10 = v32;
        }
      }
      CFileExtension::~CFileExtension((LPVOID *)&v35);
    }
    SysFreeString(pbstrOut);
  }
  v8 = propvar;
LABEL_4:
  if ( !*a7 )
  {
    *a7 = 0;
    TypeName = 0;
    if ( !a2 && (unsigned int)(a3 - 1) <= 1 )
    {
      *a7 = 1;
      TypeName = PropVariantToString(v8, psz, 0x104u);
      if ( TypeName >= 0 )
      {
        TypeName = 0;
        ExtensionW = PathFindExtensionW(psz);
        if ( ExtensionW && *ExtensionW )
        {
          ppwsz = 0LL;
          v35 = &CFileExtension::`vftable';
          pv = 0LL;
          v39 = 0LL;
          v40 = -1;
          v38 = 0;
          TypeName = SHStrDupW(ExtensionW, &ppwsz);
          if ( TypeName >= 0 )
          {
            LODWORD(pbstrOut) = 0;
            AcquireSRWLockShared(&g_srwCachedShellState);
            v16 = CachedShellState::Get((int *)&pbstrOut);
            CachedShellState::GetSetSettings(v16, &v30, 2u, 0, (int)pbstrOut);
            ReleaseSRWLockShared(&g_srwCachedShellState);
            v17 = CFileExtension::_EnsureClassFlags((CFileExtension *)&v35, 1, 0);
            if ( (v17 & 0x10000000) != 0 || (*(_BYTE *)&v30 & 2) == 0 && (v17 & 0x8000000) == 0 )
              PathRemoveExtensionW(psz);
          }
          v35 = &CFileExtension::`vftable';
          CoTaskMemFree(ppwsz);
          CoTaskMemFree(pv);
        }
        if ( TypeName < 0 )
          goto LABEL_9;
        v18 = -1LL;
        do
          ++v18;
        while ( psz[v18] );
        if ( v11 == -1 )
        {
          if ( v10 )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( v10[v11] );
            v33 = v11;
          }
          else
          {
            v11 = 0LL;
            v33 = 0LL;
          }
        }
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                &v32,
                v18 + v11);
        v10 = v32;
        TypeName = v19;
        if ( v19 >= 0 )
        {
          v20 = v18 + 1;
          v21 = (char *)&v32[v33];
          if ( v18 > 0x7FFFFFFE )
          {
            if ( v18 == -1LL )
              goto LABEL_7;
          }
          else
          {
            v22 = (char *)psz - v21;
            while ( v20 != 1 )
            {
              v23 = *(_WORD *)&v21[v22];
              if ( !v23 )
                break;
              *(_WORD *)v21 = v23;
              v21 += 2;
              if ( !--v20 )
                goto LABEL_55;
            }
            if ( v20 )
              goto LABEL_34;
LABEL_55:
            v21 -= 2;
          }
LABEL_34:
          *(_WORD *)v21 = 0;
        }
      }
    }
  }
LABEL_7:
  if ( TypeName >= 0 && *a7 )
  {
    *a6 = v10;
    return (unsigned int)TypeName;
  }
LABEL_9:
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)TypeName;
}
