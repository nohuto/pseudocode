/*
 * XREFs of SHGetDetailsOfInfo @ 0x1800F9644
 * Callers:
 *     ?GetDetailsOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1800F9BF0 (-GetDetailsOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHResToStrRet @ 0x18051C1B8 (SHResToStrRet.c)
 */

__int64 __fastcall SHGetDetailsOfInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  HRESULT v7; // esi
  LPVOID ppv; // [rsp+30h] [rbp-138h] BYREF
  WCHAR psz[128]; // [rsp+40h] [rbp-128h] BYREF

  if ( a4 >= 5 )
    return (unsigned int)-2147467263;
  v5 = 32LL * a4;
  *(_DWORD *)a5 = *(_DWORD *)((char *)&off_1805C03E0 + v5 + 12);
  *(_DWORD *)(a5 + 4) = *(_DWORD *)((char *)&off_1805C03E0 + v5 + 16);
  v6 = *(unsigned int *)((char *)&off_1805C03E0 + v5 + 24);
  if ( (_DWORD)v6 )
  {
    v7 = SHResToStrRet(a1, v6, a5 + 8);
    goto LABEL_7;
  }
  v7 = CoCreateInstance(&CLSID_PropertiesUI, 0LL, 1u, &GUID_757a7d9f_919a_4118_99d7_dbb208c8cc66, &ppv);
  if ( v7 >= 0 )
  {
    _mm_lfence();
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, WCHAR *, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           *(PROPERTYKEY **)((char *)&off_1805C03E0 + v5),
           (*(PROPERTYKEY **)((char *)&off_1805C03E0 + v5))->pid,
           0LL,
           psz,
           128);
    if ( v7 >= 0 )
    {
      *(_DWORD *)(a5 + 8) = 0;
      v7 = SHStrDupW(psz, (LPWSTR *)(a5 + 16));
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_7:
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( (*(_DWORD *)((_BYTE *)&off_1805C03E0 + v5 + 20) & 0x100) != 0 )
  {
    *(_DWORD *)(a5 + 8) = 0;
    return (unsigned int)SHStrDupW(&pszStr1, (LPWSTR *)(a5 + 16));
  }
  return (unsigned int)v7;
}
