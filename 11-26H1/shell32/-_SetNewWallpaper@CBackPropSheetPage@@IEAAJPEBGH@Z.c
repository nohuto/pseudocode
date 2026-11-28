/*
 * XREFs of ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180510834
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18050EEB0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18051009C (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x1805101EC (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180083F08 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x18050DEE0 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x18050DFA8 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 *     ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z @ 0x18050EE18 (-SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaper(LPWSTR *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r15
  HLOCAL v4; // rsi
  _WORD *v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdi
  unsigned int v10; // r14d
  WCHAR v11; // ax
  DWORD Connection; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  LPWSTR *v20; // rcx
  const WCHAR *v21; // rdx
  HLOCAL v23; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  _BYTE LocalName[16]; // [rsp+40h] [rbp-20h] BYREF

  v2 = a2;
  hMem = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( !a2 )
  {
    v8 = -2147024809;
    goto LABEL_33;
  }
  v6 = _AllocString<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, &hMem);
  v4 = hMem;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)hMem + v9) );
    wcscpy((wchar_t *)LocalName, L"Ą");
    v8 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, 0x104uLL, &v23);
    if ( v8 >= 0 )
    {
      v10 = v9 + 1;
      if ( (unsigned int)(v9 + 1) <= 1 || *((_WORD *)v4 + 1) != 58 )
      {
        v5 = v23;
LABEL_18:
        v17 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, _WORD *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
                g_pActiveDesk,
                v5,
                *(unsigned int *)LocalName,
                0LL);
        v8 = v17;
        if ( v17 >= 0 )
        {
          if ( v17 != 458986 )
            goto LABEL_36;
          LocalFree(v5);
          wcscpy((wchar_t *)LocalName, L"ࠤ");
          v19 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v18, 64, 0x824uLL, &v23);
          v5 = v23;
          v8 = v19;
          if ( v19 >= 0 )
            v8 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                            + 32LL))(
                   g_pActiveDesk,
                   v23,
                   *(unsigned int *)LocalName,
                   0LL);
          if ( !v8 )
          {
LABEL_36:
            if ( StrCmpICW(v5, (LPCWSTR)v4) )
            {
              if ( (unsigned int)IsValidBitmapWallpaperType(v2) )
                v2 = 0LL;
              Str_SetPtrW(this + 685, v2);
              v8 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
                     g_pActiveDesk,
                     v4,
                     0LL);
            }
            GetWallpaperWithPath((unsigned __int16 *)v4, v5, *(int *)LocalName);
            v20 = this + 688;
            v21 = v5;
            if ( this[685] )
              v21 = this[685];
            if ( !*v20 )
              Str_SetPtrW(v20, v21);
          }
        }
        goto LABEL_33;
      }
      v11 = *(_WORD *)v4;
      v5 = v23;
      wcscpy((wchar_t *)&LocalName[6], L":");
      *(_WORD *)&LocalName[4] = v11;
      Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v23, (LPDWORD)LocalName);
      if ( Connection != 234 )
      {
LABEL_11:
        if ( !Connection && *v5 == 92 && v5[1] == 92 )
        {
          StringCchCatW(v5, *(unsigned int *)LocalName, (unsigned __int16 *)v4 + 2);
          if ( (int)StringCchCopyW((unsigned __int16 *)v4, v10, v5) < 0 )
          {
            LocalFree(v4);
            v16 = _AllocString<CTLocalAllocPolicy>(v15, v14, v5, &hMem);
            v4 = hMem;
            v8 = v16;
            if ( v16 < 0 )
              goto LABEL_33;
          }
        }
        goto LABEL_18;
      }
      *(_DWORD *)LocalName += v10;
      v8 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, *(unsigned int *)LocalName, &v23);
      if ( v8 >= 0 )
      {
        v5 = v23;
        Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v23, (LPDWORD)LocalName);
        goto LABEL_11;
      }
    }
    v5 = v23;
  }
LABEL_33:
  LocalFree(v4);
  LocalFree(v5);
  return (unsigned int)v8;
}
