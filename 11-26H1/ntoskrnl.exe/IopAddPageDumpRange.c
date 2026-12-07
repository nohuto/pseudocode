/*
 * XREFs of IopAddPageDumpRange
 * Callers:
 *     IopDumpCallAddPagesCallbacks
 * Callees:
 *     IoSetDumpRange
 */

__int64 __fastcall IopAddPageDumpRange(__int64 a1, char *a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax
  char v8; // di
  __int64 v9; // r8
  char v10; // r9
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v12[3]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int128 v14; // [rsp+50h] [rbp-10h]

  v12[0] = 0LL;
  v12[1] = 0LL;
  v11 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  v4 = *(_DWORD *)(a1 + 8);
  v5 = v4 & 0xFF0;
  v6 = v5 ^ v4;
  *(_DWORD *)(a1 + 8) = v6;
  if ( (v6 & 0x7FFFFFCC) != 0 )
  {
    return 3221225714LL;
  }
  if ( v6 >= 0 )
  {
    v8 = 0;
  }
  else
  {
    v6 &= ~0x80000000;
    v8 = 1;
    *(_DWORD *)(a1 + 8) = v6;
  }
  if ( ((v6 - 1) & v6) != 0 )
  {
    return 3221225485LL;
  }
  v9 = *(_QWORD *)(a1 + 24);
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = v5 | 2;
  if ( (v6 & 1) != 0 )
  {
    v10 = v5;
  }
  v13 = *(_QWORD *)(CrashdmpDumpBlock + 8);
  *(_QWORD *)&v11 = *(_QWORD *)(v13 + 48);
  *((_QWORD *)&v11 + 1) = v13 + 56;
  v12[2] = &v11;
  if ( (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 4) != 0 )
  {
    DWORD2(v14) |= 3u;
    *(_QWORD *)&v14 = &AvailablePagesForPartialDump;
  }
  result = IoSetDumpRange((__int64)v12, *(char **)(a1 + 16), v9, v10);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      *a2 = v8;
    }
  }
  return result;
}
