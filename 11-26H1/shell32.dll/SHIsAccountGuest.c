/*
 * XREFs of ?SHIsAccountGuest@@YAHPEBG@Z
 * Callers:
 *     SHGetUserPictureBytes
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetUInt32
 *     SHGetUserSid
 *     SHTranslateSIDToName
 */

__int64 __fastcall SHIsAccountGuest(WCHAR *lpString2, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  PSID v6; // rdi
  PUCHAR SidSubAuthorityCount; // rax
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  PSID Sid; // [rsp+68h] [rbp+28h] BYREF
  struct IPropertyStore *v11; // [rsp+70h] [rbp+30h] BYREF
  PCNZWCH lpString1; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0;
  v11 = 0LL;
  if ( (int)_GetAccountProps(lpString2, &v11, a3) < 0 )
  {
    StringSid = 0LL;
    if ( (int)SHGetUserSid(v5, (LPWSTR *)&StringSid) >= 0 )
    {
      Sid = 0LL;
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        v6 = Sid;
        if ( IsValidSid(Sid) )
        {
          SidSubAuthorityCount = GetSidSubAuthorityCount(v6);
          if ( *GetSidSubAuthority(v6, (unsigned int)*SidSubAuthorityCount - 1) == 501 )
          {
            lpString1 = 0LL;
            if ( (int)SHTranslateSIDToName(Sid, (wchar_t **)&lpString1) >= 0 )
            {
              LOBYTE(v3) = CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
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
    if ( (int)IPropertyStore_GetUInt32((__int64 *)v11, (__int64)&PKEY_SAM_ResidualID, (ULONG *)&Sid) >= 0 )
    {
      LOBYTE(v3) = (_DWORD)Sid == 501;
    }
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  }
  return v3;
}
