/*
 * XREFs of ?MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z @ 0x180031220
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     wcsspn_0 @ 0x18013B96E (wcsspn_0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180282DA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall OneCoreAppsFolder::MapVisualProperty(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        __int64 a3,
        struct ITileInfo *a4)
{
  __int64 v5; // rbx
  __int64 v6; // r14
  int v7; // edi
  wchar_t *v8; // rcx
  int v9; // edx
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  __int64 v12; // rax
  int v13; // eax
  int v15; // edx
  int v16; // edx
  __int64 v17; // rax
  wchar_t *v18; // rdi
  int v19; // esi
  int v20; // eax
  const wchar_t *v21; // r15
  size_t v22; // rax
  unsigned __int64 v23; // rax
  int v24; // r8d
  int v25; // eax
  unsigned int Color; // ecx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // r9
  int v31; // ecx
  int v32; // r15d
  int v33; // r13d
  int v34; // esi
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  wchar_t *Str; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v41; // [rsp+38h] [rbp-C8h]
  __int64 v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+48h] [rbp-B8h]
  __int16 v44; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v45; // [rsp+58h] [rbp-A8h]
  wchar_t SubStr[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v47[528]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v5 = -1LL;
  v41 = -1LL;
  Str = 0LL;
  v42 = -1LL;
  v6 = 24LL * (unsigned int)a2;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, wchar_t **, struct ITileInfo *))(*(_QWORD *)a3 + 120LL))(
         a3,
         *(unsigned int *)((char *)&unk_1806164B0 + v6),
         &Str,
         a4);
  if ( v7 < 0 )
    goto LABEL_75;
  v8 = Str;
  if ( !Str || !*Str )
    goto LABEL_12;
  v9 = *(_DWORD *)((char *)&unk_1806164C0 + v6);
  if ( v9 == 1 )
  {
    wcscpy(SubStr, L"/Files/");
    v10 = wcsstr(Str, SubStr);
    if ( v10 )
    {
      v11 = v10 + 7;
      do
        ++v5;
      while ( v11[v5] );
      if ( v5 && v11[v5 - 1] == 125 )
      {
        v11[v5 - 1] = 0;
        v45 = v11;
        v12 = *(_QWORD *)this;
        v44 = 31;
        v13 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, __int16 *))(v12 + 48))(
                this,
                *(PROPERTYKEY **)((char *)&off_1806164B8 + v6),
                &v44);
        v7 = v13;
        if ( v13 >= 0 )
        {
LABEL_11:
          v8 = Str;
LABEL_12:
          v7 = 0;
          goto LABEL_13;
        }
        v36 = 193LL;
      }
      else
      {
        v45 = Str;
        v38 = *(_QWORD *)this;
        v44 = 31;
        v13 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, __int16 *))(v38 + 48))(
                this,
                *(PROPERTYKEY **)((char *)&off_1806164B8 + v6),
                &v44);
        v7 = v13;
        if ( v13 >= 0 )
          goto LABEL_11;
        v36 = 198LL;
      }
    }
    else
    {
      v45 = Str;
      v29 = *(_QWORD *)this;
      v44 = 31;
      v13 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, __int16 *))(v29 + 48))(
              this,
              *(PROPERTYKEY **)((char *)&off_1806164B8 + v6),
              &v44);
      v7 = v13;
      if ( v13 >= 0 )
        goto LABEL_11;
      v36 = 204LL;
    }
    goto LABEL_73;
  }
  if ( !v9 )
  {
    bIgnoreCase = 260;
    if ( (int)ResourceManagerQueueGetString(Str, 0LL, 0LL, v47) >= 0 )
    {
      *(_QWORD *)&SubStr[4] = v47;
      v27 = *(_QWORD *)this;
      SubStr[0] = 31;
      v13 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, wchar_t *))(v27 + 48))(
              this,
              *(PROPERTYKEY **)((char *)&off_1806164B8 + v6),
              SubStr);
      v7 = v13;
      if ( v13 >= 0 )
        goto LABEL_11;
      v36 = 169LL;
      goto LABEL_73;
    }
    v8 = Str;
    goto LABEL_68;
  }
  v15 = v9 - 2;
  if ( !v15 )
  {
LABEL_68:
    v37 = *(_QWORD *)this;
    *(_QWORD *)&SubStr[4] = v8;
    SubStr[0] = 31;
    v13 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, wchar_t *))(v37 + 48))(
            this,
            *(PROPERTYKEY **)((char *)&off_1806164B8 + v6),
            SubStr);
    v7 = v13;
    if ( v13 >= 0 )
      goto LABEL_11;
    v36 = 175LL;
    goto LABEL_73;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( CompareStringOrdinal((LPCWCH)Str, -1, L"transparent", -1, 1) == 2 )
    {
      Color = CImmersiveColor::GetColor(4LL);
      goto LABEL_35;
    }
    LODWORD(v17) = v41;
    v18 = Str;
    if ( v41 == -1 )
    {
      if ( Str )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( Str[v17] );
      }
      else
      {
        v17 = 0LL;
      }
      v41 = v17;
    }
    v19 = v17 + 1;
    if ( (((_DWORD)v17 - 7) & 0xFFFFFFFC) != 0 || (_DWORD)v17 == 8 )
      goto LABEL_58;
    if ( *Str == 35 )
    {
      v20 = 1;
    }
    else
    {
      if ( *Str != 48 || Str[1] != 120 )
        goto LABEL_58;
      v20 = 2;
    }
    v21 = &Str[v20];
    v22 = wcsspn_0(v21, L"0123456789ABCDEFabcdef");
    if ( v22 == 6 )
    {
      if ( v19 != 8 )
        goto LABEL_58;
    }
    else if ( v22 != 8 || (unsigned int)(v19 - 10) > 1 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)SubStr = 0LL;
    v23 = _wcstoui64(v21, (wchar_t **)SubStr, 16);
    v24 = v23;
    if ( &v18[v19 - 1] == *(wchar_t **)SubStr && v23 != -1LL )
    {
      v25 = BYTE1(v23) << 8;
      if ( v19 == 11 )
        Color = (unsigned __int8)v24 | v25 | ((BYTE2(v24) | 0xFFFFFF00) << 16);
      else
        Color = BYTE2(v24) | v25 | ((v24 | 0xFFFFFF00) << 16);
LABEL_35:
      *(_DWORD *)&SubStr[4] = Color;
      SubStr[0] = 19;
      v13 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, wchar_t *))(*(_QWORD *)this + 48LL))(
              this,
              *(PROPERTYKEY **)((char *)&off_1806164B8 + v6),
              SubStr);
      v7 = v13;
      if ( v13 >= 0 )
        goto LABEL_11;
      v36 = 220LL;
LABEL_73:
      v30 = (unsigned int)v13;
      goto LABEL_74;
    }
LABEL_58:
    v31 = v19 - 1;
    v32 = 0;
    v43 = v19 - 1;
    v33 = 142;
    while ( 1 )
    {
      v34 = v32 + (v33 - v32) / 2;
      v35 = CompareStringOrdinal((LPCWCH)v18, v31, (LPCWCH)(&off_180617540)[2 * v34], -1, 1);
      if ( v35 == 1 )
      {
        v33 = v34 - 1;
      }
      else
      {
        if ( v35 != 3 )
        {
          Color = dword_180617548[4 * v34];
          goto LABEL_35;
        }
        v32 = v34 + 1;
      }
      v31 = v43;
      if ( v32 > v33 )
      {
        v7 = -2147024809;
        v36 = 218LL;
        v30 = 2147942487LL;
        goto LABEL_74;
      }
    }
  }
  if ( v16 != 1 )
  {
    v7 = -2147418113;
    v36 = 244LL;
    v30 = 2147549183LL;
LABEL_74:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v36,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)v30,
      bIgnoreCase);
    goto LABEL_75;
  }
  if ( CompareStringOrdinal(L"dark", -1, (LPCWCH)Str, -1, 1) == 2 )
  {
    v28 = -14013910;
    goto LABEL_44;
  }
  if ( CompareStringOrdinal(L"light", -1, (LPCWCH)Str, -1, 1) == 2 )
  {
    v28 = -1;
LABEL_44:
    *(_DWORD *)&SubStr[4] = v28;
    SubStr[0] = 19;
    v13 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, _QWORD, wchar_t *))(*(_QWORD *)this + 48LL))(
            this,
            *(PROPERTYKEY **)((char *)&off_1806164B8 + v6),
            SubStr);
    v7 = v13;
    if ( v13 >= 0 )
      goto LABEL_11;
    v36 = 239LL;
    goto LABEL_73;
  }
  v7 = -2147418113;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xED,
    (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
    (const char *)0x8000FFFFLL,
    (int)"Foreground color %S",
    (const char *)Str);
LABEL_75:
  v8 = Str;
LABEL_13:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v7;
}
