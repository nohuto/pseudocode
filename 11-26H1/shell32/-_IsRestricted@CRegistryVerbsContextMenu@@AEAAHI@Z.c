/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180059594
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180074564 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(CRegistryVerbsContextMenu *this, int a2)
{
  struct _DSA *v3; // rcx
  const WCHAR *ItemPtr; // rax
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  struct _DSA *v10; // rcx
  unsigned int v11; // ebx
  HKEY *v12; // rax
  LSTATUS v13; // eax
  bool v14; // sf
  RESTRICTIONS v16; // ecx
  RESTRICTIONS rest; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[104]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = (struct _DSA *)*((_QWORD *)this + 18);
  rest = REST_NONE;
  ItemPtr = (const WCHAR *)DSA_GetItemPtr(v3, a2);
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 18);
    pcbData = 4;
    if ( !*((_QWORD *)DSA_GetItemPtr(v6, a2) + 1) )
      goto LABEL_7;
    v7 = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), a2);
    v8 = SHGetValueW(v7[1], 0LL, L"SuppressionPolicy", 0LL, &rest, &pcbData);
    v9 = v8 < 0;
    if ( v8 )
    {
      if ( v8 > 0 )
        v9 = 1;
      if ( v9 )
        goto LABEL_7;
    }
    v16 = rest;
  }
  else
  {
    v16 = REST_HIDERUNASVERB;
    rest = REST_HIDERUNASVERB;
  }
  if ( SHRestricted(v16) )
    return 1;
LABEL_7:
  v10 = (struct _DSA *)*((_QWORD *)this + 18);
  v11 = 0;
  pcbData = 200;
  if ( *((_QWORD *)DSA_GetItemPtr(v10, a2) + 1) )
  {
    v12 = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), a2);
    v13 = SHGetValueW(v12[1], 0LL, L"SuppressionPolicyEx", 0LL, sz, &pcbData);
    v14 = v13 < 0;
    if ( !v13 )
      goto LABEL_16;
    if ( v13 > 0 )
      v14 = 1;
    if ( !v14 )
    {
LABEL_16:
      pclsid = 0LL;
      if ( sz[0] && CLSIDFromString(sz, &pclsid) >= 0 )
        return (unsigned int)SHWindowsPolicy(&pclsid);
    }
  }
  return v11;
}
