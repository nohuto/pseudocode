/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180290818
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x180290150 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x180290310 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x180290760 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18029035C (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x1802904BC (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18029056C (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, DWORD a2)
{
  int Instance; // esi
  unsigned int v5; // esi
  const struct _GUID *v6; // r12
  int ComCatCacheKey; // eax
  HKEY v8; // rbx
  LSTATUS v9; // eax
  BYTE *v10; // rdi
  const WCHAR *v11; // rdx
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-98h] BYREF
  struct IEnumGUID *v17; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  cbData[1] = a2;
  Instance = CoCreateInstance(
               &CLSID_StdComponentCategoriesMgr,
               0LL,
               1u,
               &GUID_0002e013_0000_0000_c000_000000000046,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v5 = 0;
    v6 = a1;
    if ( a2 )
      v6 = 0LL;
    LOBYTE(v5) = a2 != 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 v5,
                 (unsigned __int64)a1 & -(__int64)(a2 != 0),
                 a2 == 0,
                 v6,
                 &v17);
    if ( Instance >= 0 )
    {
      hKey = 0LL;
      Instance = _EnumerateGuids(v17, (struct _DSA **)&hKey);
      if ( Instance >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey);
        v8 = hKey;
        Instance = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          v9 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          Instance = v9;
          if ( v9 > 0 )
            Instance = (unsigned __int16)v9 | 0x80070000;
          if ( Instance >= 0 )
          {
            Instance = _ComCatCacheFromDSA((unsigned int *)v8, &lpData, cbData);
            if ( Instance >= 0 )
            {
              v10 = lpData;
              v11 = L"Implementing";
              if ( !cbData[1] )
                v11 = L"Requiring";
              Instance = RegSetValueExW(hKey, v11, 0, 3u, lpData, cbData[0]);
              if ( v10 )
                CZeroInitNew::operator delete(v10);
            }
            RegCloseKey(hKey);
          }
        }
        if ( v8 )
          DSA_Destroy((HDSA)v8);
      }
      ((void (__fastcall *)(struct IEnumGUID *))v17->lpVtbl->Release)(v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
