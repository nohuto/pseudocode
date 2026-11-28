/*
 * XREFs of ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804C64B0
 * Callers:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007BE10 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800A5C50 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z @ 0x1801E82EC (-CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z.c)
 */

__int64 __fastcall CUADBLog::s_Delete(void *a1, unsigned int a2, struct NRWINFO *a3)
{
  __int64 v3; // rbx
  unsigned __int16 *v7; // rax
  LSTATUS v8; // eax
  unsigned int v9; // ecx
  unsigned __int16 v11[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v3 = *(_QWORD *)a3;
  CUADBLog::CacheOp(*(_QWORD *)a3, 2, a1, a2, (__int64)a3);
  v7 = EncodeStringHelper(*((unsigned __int16 **)a3 + 1), v11, 2084);
  v8 = SHDeleteValueW(*(HKEY *)(v3 + 1208), 0LL, v7);
  v9 = 0;
  if ( v8 )
    return (unsigned int)CUADBLog::s_Write((const BYTE *)a1, a2, (LPCWCH *)a3);
  return v9;
}
