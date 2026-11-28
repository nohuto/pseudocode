/*
 * XREFs of DoesCurrentUserOwnLibrary @ 0x1805225EC
 * Callers:
 *     GetDefaultSaveLocation @ 0x180522768 (GetDefaultSaveLocation.c)
 * Callees:
 *     SHGetUserSid @ 0x180027604 (SHGetUserSid.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 */

_BOOL8 __fastcall DoesCurrentUserOwnLibrary(__int64 a1)
{
  BOOL v1; // esi
  void *v2; // rcx
  __int64 v3; // r8
  LPCWSTR pszStr2; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL))(
         a1,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) >= 0 )
  {
    if ( (int)IPropertyStore_GetString(v7, (__int64)&PKEY_OwnerSID, (PWSTR *)&pszStr1) >= 0 )
    {
      if ( (int)SHGetUserSid(v2, (LPWSTR *)&pszStr2, v3) >= 0 )
      {
        v1 = StrCmpICW(pszStr1, pszStr2) == 0;
        LocalFree_0((HLOCAL)pszStr2);
      }
      CoTaskMemFree_0((LPVOID)pszStr1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v1;
}
