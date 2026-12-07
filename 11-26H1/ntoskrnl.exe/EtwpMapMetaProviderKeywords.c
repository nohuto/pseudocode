/*
 * XREFs of EtwpMapMetaProviderKeywords
 * Callers:
 *     EtwpGetTraceGuidInfo
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall EtwpMapMetaProviderKeywords(__int64 *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // r11d
  __int64 v4; // rdi
  unsigned int i; // r9d
  unsigned __int64 result; // rax

  v3 = *((_DWORD *)a1 + 2);
  *a3 = 0LL;
  if ( v3 )
  {
    v4 = *a1;
    for ( i = 0; i < v3; ++i )
    {
      if ( a2 )
      {
        result = (unsigned __int64)*(unsigned int *)(v4 + 16LL * i + 8) >> 29;
        if ( (*(_DWORD *)(v4 + 16LL * i + 8) & *(_DWORD *)(a2 + 4 * result) & 0x1FFFFFFF) != 0 )
        {
          result = *(_QWORD *)(v4 + 16LL * i);
          *a3 |= result;
        }
      }
    }
  }
  return result;
}
