/*
 * XREFs of FsLibLookupElementGenericTableAvl @ 0x140030668
 * Callers:
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FsLibLookupElementGenericTableAvl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax

  v3 = 0LL;
  i = 0LL;
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v9 = 0;
    goto LABEL_10;
  }
  for ( i = *(_QWORD *)(a1 + 16); ; i = v8 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))NtfsLcbTableTypeCaseSensitive)(a1, a3, i);
    if ( !v7 )
    {
      v8 = *(_QWORD *)(i + 8);
      if ( !v8 )
      {
        v9 = 2;
        goto LABEL_10;
      }
      continue;
    }
    if ( v7 != 1 )
    {
      v9 = 1;
      goto LABEL_10;
    }
    v8 = *(_QWORD *)(i + 16);
    if ( !v8 )
      break;
  }
  v9 = 3;
LABEL_10:
  if ( v9 == 1 )
    return i;
  return v3;
}
