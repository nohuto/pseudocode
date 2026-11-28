/*
 * XREFs of EdpGetInfoSize @ 0x1401BB640
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x140156FC0 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1401BB0A8 (EdpAuditLogApplicationLearningNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpGetInfoSize(_WORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  unsigned int v4; // ecx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax

  if ( a1 )
  {
    v3 = 0x7FFFFFFFLL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    v4 = v3 == 0 ? 0x80070057 : 0;
    v5 = (0x7FFFFFFF - v3) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64);
    if ( v3 )
    {
      v6 = v5 + 1;
      if ( v5 + 1 >= v5 && (v7 = 2 * v6, is_mul_ok(v6, 2uLL)) )
      {
        v4 = 0;
        *a2 = v7;
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
