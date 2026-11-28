/*
 * XREFs of ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007BE10
 * Callers:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800089A4 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804C64B0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800A5C50 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Write(const BYTE *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // r14
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbp
  const WCHAR *v10; // rax
  void *v12; // rcx
  unsigned __int16 v13[2088]; // [rsp+30h] [rbp-1098h] BYREF

  v3 = *a3;
  v7 = 0LL;
  v8 = (__int64)(*a3 + 44);
  v9 = 2LL;
  do
  {
    if ( CompareStringOrdinal(a3[1], -1, (LPCWCH)(v8 + 16), -1, 0) == 2 )
      v7 = v8;
    v8 += 552LL;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    v12 = *(void **)(v7 + 8);
    if ( v12 )
    {
      LocalFree(v12);
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_DWORD *)v7 = 0;
      *(_WORD *)(v7 + 16) = 0;
      *(_QWORD *)(v7 + 536) = 0LL;
    }
  }
  v10 = EncodeStringHelper(a3[1], v13, 0x824u);
  return RegSetValueExW(*((HKEY *)v3 + 151), v10, 0, 3u, a1, a2) != 0 ? 0x80004005 : 0;
}
