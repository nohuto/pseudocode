/*
 * XREFs of RaspScaleCoordinates
 * Callers:
 *     RaspRasterize
 * Callees:
 *     <none>
 */

__int64 __fastcall RaspScaleCoordinates(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  unsigned __int16 v6; // r11
  unsigned __int64 v7; // r9
  __int64 v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // r8

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(unsigned __int16 *)(v2 + 120);
  if ( !(_WORD)v4 )
  {
    return 3221225473LL;
  }
  v6 = 0;
  v7 = *(unsigned int *)(a1 + 16) * (unsigned __int64)*(unsigned int *)(v2 + 96);
  v8 = 72 * v4;
  *(_DWORD *)(a2 + 2) = (__int64)((v7 * *(__int16 *)(a2 + 2)) << 6) / (72 * v4);
  *(_DWORD *)(a2 + 6) = (__int64)((v7 * *(__int16 *)(a2 + 6)) << 6) / (72 * v4);
  *(_DWORD *)(a2 + 10) = (__int64)((v7 * *(__int16 *)(a2 + 10)) << 6) / (72 * v4);
  *(_DWORD *)(a2 + 14) = (__int64)((v7 * *(__int16 *)(a2 + 14)) << 6) / (72 * v4);
  *(_DWORD *)(a2 + 18) = (__int64)((v7 * *(__int16 *)(a2 + 18)) << 6) / (72 * v4);
  if ( *(_WORD *)(a2 + 24) )
  {
    v9 = v7 << 6;
    do
    {
      v10 = v6++;
      *(_DWORD *)(*(_QWORD *)(a2 + 50) + 4 * v10) = (__int64)(v9 * *(__int16 *)(*(_QWORD *)(a2 + 50) + 4 * v10)) / v8;
      *(_DWORD *)(*(_QWORD *)(a2 + 58) + 4 * v10) = (__int64)(v9 * *(__int16 *)(*(_QWORD *)(a2 + 58) + 4 * v10)) / v8;
    }
    while ( v6 < *(_WORD *)(a2 + 24) );
  }
  return 0LL;
}
