/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 * Callers:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
 *     SHReadImplementingClassesOfCategory
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Destroy
 *     DSA_GetItem
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  const struct _GUID *v6; // rcx
  int ComCatCacheKey; // eax
  struct _DSA *v8; // rsi
  LSTATUS v9; // eax
  unsigned int v10; // ebx
  char *v11; // rax
  BYTE *v12; // rdi
  unsigned int i; // r14d
  const WCHAR *v14; // rdx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  struct IEnumGUID *v17; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF

  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    if ( !a2 )
    {
      v6 = a1;
    }
    LOBYTE(v5) = a2 != 0;
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(*(_QWORD *)ppv + 40LL))(
           ppv,
           v5,
           (unsigned __int64)a1 & -(__int64)(a2 != 0),
           a2 == 0,
           v6,
           &v17);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = _EnumerateGuids(v17, (struct _DSA **)&hKey);
      if ( v4 >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey);
        v8 = (struct _DSA *)hKey;
        v4 = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          dwDisposition = 0;
          v9 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v9;
          if ( v9 > 0 )
          {
            v4 = (unsigned __int16)v9 | 0x80070000;
          }
          if ( v4 >= 0 )
          {
            if ( v8 )
            {
              v10 = *(_DWORD *)v8;
            }
            else
            {
              v10 = 0;
            }
            v11 = (char *)operator new(16 * v10 + 28);
            v12 = (BYTE *)v11;
            if ( v11 )
            {
              *(_DWORD *)v11 = 28;
              *((_DWORD *)v11 + 1) = 1;
              *((_DWORD *)v11 + 6) = v10;
              GetSystemTime((LPSYSTEMTIME)(v11 + 8));
              for ( i = 0; i < v10; ++i )
              {
                DSA_GetItem(v8, i, &v12[16 * i + 28]);
              }
              v14 = L"Implementing";
              if ( !a2 )
              {
                v14 = L"Requiring";
              }
              v4 = RegSetValueExW(hKey, v14, 0, 3u, v12, 16 * v10 + 28);
              CZeroInitNew::operator delete(v12);
            }
            else
            {
              v4 = -2147024882;
            }
            RegCloseKey(hKey);
          }
        }
        if ( v8 )
        {
          DSA_Destroy(v8);
        }
      }
      ((void (__fastcall *)(struct IEnumGUID *))v17->lpVtbl->Release)(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
