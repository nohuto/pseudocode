/*
 * XREFs of ?SHIsAccountGuest@@YAHPEBG@Z @ 0x180534D78
 * Callers:
 *     SHGetUserPictureBytes @ 0x180535EE8 (SHGetUserPictureBytes.c)
 * Callees:
 *     IPropertyStore_GetUInt32 @ 0x1800656DC (IPropertyStore_GetUInt32.c)
 *     SHGetUserSid @ 0x180145AC0 (SHGetUserSid.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801D76B4 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     SHTranslateSIDToName @ 0x18057A6C4 (SHTranslateSIDToName.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHIsAccountGuest(WCHAR *lpString2)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  PSID v4; // rdi
  PUCHAR SidSubAuthorityCount; // rax
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  PSID Sid; // [rsp+68h] [rbp+28h] BYREF
  struct IPropertyStore *v9; // [rsp+70h] [rbp+30h] BYREF
  PCNZWCH lpString1; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  v9 = 0LL;
  if ( (int)_GetAccountProps(lpString2, &v9) < 0 )
  {
    StringSid = 0LL;
    if ( (int)SHGetUserSid(v3, (LPWSTR *)&StringSid) >= 0 )
    {
      Sid = 0LL;
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        v4 = Sid;
        if ( IsValidSid(Sid) )
        {
          SidSubAuthorityCount = GetSidSubAuthorityCount(v4);
          if ( *GetSidSubAuthority(v4, (unsigned int)*SidSubAuthorityCount - 1) == 501 )
          {
            lpString1 = 0LL;
            if ( (int)SHTranslateSIDToName(Sid, &lpString1) >= 0 )
            {
              LOBYTE(v1) = CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
              CoTaskMemFree((LPVOID)lpString1);
            }
          }
        }
        LocalFree(Sid);
      }
      LocalFree((HLOCAL)StringSid);
    }
  }
  else
  {
    LODWORD(Sid) = 0;
    if ( (int)IPropertyStore_GetUInt32((__int64 *)v9, (__int64)&PKEY_SAM_ResidualID, (ULONG *)&Sid) >= 0 )
      LOBYTE(v1) = (_DWORD)Sid == 501;
    ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
  }
  return v1;
}
