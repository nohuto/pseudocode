/*
 * XREFs of ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CUADBLog::s_Delete(void *a1, unsigned int a2, struct NRWINFO *a3)
{
  __int64 v3; // rbx
  unsigned __int16 *v7; // rax
  unsigned __int16 v9[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v3 = *(_QWORD *)a3;
  CUADBLog::CacheOp(*(_QWORD *)a3, 2, a1, a2, (__int64)a3);
  v7 = EncodeStringHelper(*((const unsigned __int16 **)a3 + 1), v9, 2084);
  if ( SHDeleteValueW(*(HKEY *)(v3 + 1208), 0LL, v7) )
  {
    return CUADBLog::s_Write((const BYTE *)a1, a2, (LPCWCH *)a3);
  }
  else
  {
    return 0LL;
  }
}
