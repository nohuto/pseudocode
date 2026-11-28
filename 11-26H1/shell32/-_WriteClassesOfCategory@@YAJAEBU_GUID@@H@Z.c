/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18015FC0C
 * Callers:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18015F960 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801B76F0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     SHReadImplementingClassesOfCategory @ 0x18022CABC (SHReadImplementingClassesOfCategory.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18035AE90 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DSA_GetItem @ 0x180158DC4 (DSA_GetItem.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18015FEB0 (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18015FF3C (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  const struct _GUID *v6; // rcx
  unsigned int v7; // r8d
  int ComCatCacheKey; // eax
  struct _DSA *v9; // rsi
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  char *v12; // rax
  BYTE *v13; // rdi
  unsigned int i; // r14d
  const WCHAR *v15; // rdx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  struct IEnumGUID *v18; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF

  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    if ( !a2 )
      v6 = a1;
    LOBYTE(v5) = a2 != 0;
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(*(_QWORD *)ppv + 40LL))(
           ppv,
           v5,
           (unsigned __int64)a1 & -(__int64)(a2 != 0),
           a2 == 0,
           v6,
           &v18);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = _EnumerateGuids(v18, (struct _DSA **)&hKey);
      if ( v4 >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey, v7);
        v9 = (struct _DSA *)hKey;
        v4 = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          dwDisposition = 0;
          v10 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v10;
          if ( v10 > 0 )
            v4 = (unsigned __int16)v10 | 0x80070000;
          if ( v4 >= 0 )
          {
            if ( v9 )
              v11 = *(_DWORD *)v9;
            else
              v11 = 0;
            v12 = (char *)operator new(16 * v11 + 28);
            v13 = (BYTE *)v12;
            if ( v12 )
            {
              *(_DWORD *)v12 = 28;
              *((_DWORD *)v12 + 1) = 1;
              *((_DWORD *)v12 + 6) = v11;
              GetSystemTime((LPSYSTEMTIME)(v12 + 8));
              for ( i = 0; i < v11; ++i )
                DSA_GetItem(v9, i, &v13[16 * i + 28]);
              v15 = L"Implementing";
              if ( !a2 )
                v15 = L"Requiring";
              v4 = RegSetValueExW(hKey, v15, 0, 3u, v13, 16 * v11 + 28);
              CZeroInitNew::operator delete(v13);
            }
            else
            {
              v4 = -2147024882;
            }
            RegCloseKey(hKey);
          }
        }
        if ( v9 )
          DSA_Destroy(v9);
      }
      ((void (__fastcall *)(struct IEnumGUID *))v18->lpVtbl->Release)(v18);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
