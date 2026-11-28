/*
 * XREFs of CreateMutexExW @ 0x180024420
 * Callers:
 *     CreateMutexW @ 0x1800243F0 (CreateMutexW.c)
 *     CreateDBWinMutex @ 0x18002961C (CreateDBWinMutex.c)
 *     CreateMutexExA @ 0x180068AC0 (CreateMutexExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180021AC0 (BaseFormatObjectAttributes.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // di
  _OBJECT_ATTRIBUTES *v7; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // rax
  _OBJECT_ATTRIBUTES *v14; // [rsp+20h] [rbp-50h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+58h] [rbp-18h]
  LPVOID v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+68h] [rbp-8h]

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_14;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v8 = BaseFormatObjectAttributes(
           (__int64)&v17,
           (__int64)lpMutexAttributes,
           (__int64)&DestinationString,
           (__int64 *)&v14);
    v7 = v14;
  }
  else
  {
    if ( lpMutexAttributes )
    {
      bInheritHandle = lpMutexAttributes->bInheritHandle;
      v17 = 48;
      lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
      v18 = 0LL;
      v19 = 0LL;
      v22 = 0LL;
      v20 = bInheritHandle ? 2 : 0;
      v21 = lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v17);
      v7 = (_OBJECT_ATTRIBUTES *)&v17;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = 0;
  }
  if ( v8 < 0 || (v8 = NtCreateMutant(&MutantHandle, dwDesiredAccess, v7, v5 & 1), v8 < 0) )
  {
    v11 = v8;
LABEL_14:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return MutantHandle;
}
