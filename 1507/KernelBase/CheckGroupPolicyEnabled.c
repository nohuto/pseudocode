/*
 * XREFs of CheckGroupPolicyEnabled @ 0x18009D0E0
 * Callers:
 *     NlsCheckPolicy @ 0x18009E260 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x18009FA10 (SetLocaleInfoW.c)
 *     NlsSetUserLocale @ 0x1800A6928 (NlsSetUserLocale.c)
 *     SetUserGeoID @ 0x1800A7B60 (SetUserGeoID.c)
 * Callees:
 *     QueryRegValue @ 0x18000E880 (QueryRegValue.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(const WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  int v5; // esi
  unsigned int v6; // edi
  bool v7; // zf
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  char *v10; // [rsp+40h] [rbp-C8h] BYREF
  char v11; // [rsp+48h] [rbp-C0h] BYREF

  v2 = 0;
  Handle = 0LL;
  v10 = &v11;
  v5 = 0;
  v6 = 0;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              L"\\Registry\\Machine\\",
              (__int64)L"Software\\Policies\\Microsoft\\Control Panel\\International",
              0x20019u,
              0) >= 0 )
  {
    if ( (int)QueryRegValue(Handle, a1, (void **)&v10, 0x214u, 4, 0LL) >= 0 )
    {
      v5 = 1;
      v6 = *(_DWORD *)&v10[*((unsigned int *)v10 + 2)];
    }
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( !a2 )
    goto LABEL_12;
  if ( !v5 || (v7 = v6 == 1, v6 > 1) )
  {
    if ( (int)OpenRegKeyForUser(
                &Handle,
                0LL,
                (__int64)L"Software\\Policies\\Microsoft\\Control Panel\\International",
                0x20019u,
                0) >= 0 )
    {
      if ( (int)QueryRegValue(Handle, a1, (void **)&v10, 0x214u, 4, 0LL) >= 0 )
        v6 = *(_DWORD *)&v10[*((unsigned int *)v10 + 2)];
      NtClose(Handle);
    }
LABEL_12:
    v7 = v6 == 1;
  }
  LOBYTE(v2) = v7;
  return v2;
}
