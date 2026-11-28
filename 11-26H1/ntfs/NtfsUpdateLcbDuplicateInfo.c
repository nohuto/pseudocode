/*
 * XREFs of NtfsUpdateLcbDuplicateInfo @ 0x1402110E0
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateLcbDuplicateInfo(__int64 a1, __int64 a2)
{
  char v2; // r8
  char v3; // r10
  __int64 *i; // rax

  if ( a2 )
  {
    v2 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( v2 == 1 )
    {
      v3 = 2;
    }
    else
    {
      v3 = -1;
      if ( v2 == 2 )
        v3 = 1;
    }
    *(_DWORD *)(a2 + 180) = 0;
    for ( i = *(__int64 **)(a1 + 48); i != (__int64 *)(a1 + 48); i = (__int64 *)*i )
    {
      if ( i - 7 != (__int64 *)a2 )
      {
        if ( *(_BYTE *)(i[17] + 65) == v3 )
          *((_DWORD *)i + 31) = 0;
        else
          *((_DWORD *)i + 31) |= *(_DWORD *)(a1 + 184) | 0x10000000;
      }
    }
  }
}
