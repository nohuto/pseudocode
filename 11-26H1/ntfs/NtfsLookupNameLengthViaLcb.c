/*
 * XREFs of NtfsLookupNameLengthViaLcb @ 0x1400504A8
 * Callers:
 *     NtfsConstructFilePath @ 0x14004C568 (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLookupNameLengthViaLcb(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  __int64 v4; // rax
  char v5; // r11
  __int64 v6; // r9
  unsigned int v7; // r10d
  __int64 v8; // r9

  v2 = 0;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 != a1 + 48 )
  {
    v5 = 1;
    v6 = v3 - 56;
    while ( 1 )
    {
      v7 = v2 + 2;
      if ( v6 == *(_QWORD *)(*(_QWORD *)(a1 + 96) + 240LL) )
        break;
      if ( v5 )
        v7 = v2;
      v2 = v7 + *(unsigned __int16 *)(v6 + 72);
      a1 = *(_QWORD *)(*(_QWORD *)(v6 + 24) + 184LL);
      v8 = *(_QWORD *)(a1 + 48);
      if ( v8 == a1 + 48 )
        return v2;
      v6 = v8 - 56;
      v5 = 0;
    }
    v2 += 2;
    goto LABEL_11;
  }
  v4 = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)v4 <= 0xA )
  {
    v2 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v4);
LABEL_11:
    *a2 = 1;
  }
  return v2;
}
