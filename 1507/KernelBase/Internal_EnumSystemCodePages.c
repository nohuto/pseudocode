/*
 * XREFs of Internal_EnumSystemCodePages @ 0x1800A06B0
 * Callers:
 *     EnumSystemCodePagesW @ 0x1800A0320 (EnumSystemCodePagesW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenCodePageKey @ 0x18002A950 (OpenCodePageKey.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A0940 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumSystemCodePages(__int64 (__fastcall *a1)(unsigned __int64), int a2, int a3)
{
  unsigned __int64 v3; // rbp
  ULONG v7; // r15d
  DWORD v8; // ecx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  ULONG v13[8]; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL;
  v7 = 0;
  if ( !a1 )
  {
    v8 = 87;
LABEL_27:
    SetLastError_0(v8);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFFC) != 0 )
  {
    v8 = 1004;
    goto LABEL_27;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  memset_0((void *)(v3 + 32), 0, 0x214uLL);
  v9 = NtEnumerateValueKey(
         hCodePageKey,
         0,
         KeyValueFullInformation,
         (PVOID)(v3 + 32),
         0x214u,
         (PULONG)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL));
  if ( v9 != -2147483622 )
  {
    while ( v9 >= 0 )
    {
      v10 = *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) >> 1;
      if ( (unsigned int)v10 <= 5
        && (unsigned __int16)(*(_WORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) - 48) <= 9u
        && ((a2 & 1) == 0 || *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) > 2u)
        && *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) == 1 )
      {
        *(_WORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34 + 2 * v10) = 0;
        v11 = a3
            ? a1(v3 + 52)
            : NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, a2, (int)v3 + 52, 0LL, 0, 0, 0LL, 0);
        if ( v11 != 1 )
          return 1LL;
      }
      ++v7;
      memset_0((void *)(v3 + 32), 0, 0x214uLL);
      v9 = NtEnumerateValueKey(
             hCodePageKey,
             v7,
             KeyValueFullInformation,
             (PVOID)(v3 + 32),
             0x214u,
             (PULONG)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFE0uLL));
      if ( v9 == -2147483622 )
        goto LABEL_19;
    }
    v8 = 1009;
    goto LABEL_27;
  }
LABEL_19:
  if ( a3 )
  {
    if ( (unsigned int)a1((unsigned __int64)L"65000") == 1 )
      a1((unsigned __int64)L"65001");
  }
  else if ( (unsigned int)NlsDispatchAnsiEnumProc(
                            *(_DWORD *)gpSysLocHashN,
                            (_DWORD)a1,
                            a2,
                            (unsigned int)L"65000",
                            0LL,
                            0,
                            0,
                            0LL,
                            0) == 1 )
  {
    NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, a2, (unsigned int)L"65001", 0LL, 0, 0, 0LL, 0);
  }
  return 1LL;
}
