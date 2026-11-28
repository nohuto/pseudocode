/*
 * XREFs of NtfsTelemetryFailedMountDataCompare @ 0x140051970
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x14005AB60 (memcmp.c)
 */

__int64 __fastcall NtfsTelemetryFailedMountDataCompare(_RTL_AVL_TABLE *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  int v5; // eax
  int v6; // eax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx

  v5 = memcmp(a2, a3, 0x10uLL);
  if ( v5 >= 0 )
  {
    if ( v5 > 0 )
      return 1LL;
    v6 = *((_DWORD *)a3 + 6);
    if ( *((_DWORD *)a2 + 6) >= v6 )
    {
      if ( *((_DWORD *)a2 + 6) <= v6 )
      {
        v7 = a3[2];
        v8 = a2[2];
        if ( v7 <= v8 )
          return 2 - (unsigned int)(v7 < v8);
        return 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
