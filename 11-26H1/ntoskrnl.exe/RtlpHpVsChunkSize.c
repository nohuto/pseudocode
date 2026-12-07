/*
 * XREFs of RtlpHpVsChunkSize
 * Callers:
 *     RtlpSizeHeapInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVsChunkSize(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // r8
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  int v10; // ecx

  v4 = a2 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && (a2 & 0xFFF) == 0 )
  {
    v4 = a2 - 32;
  }
  if ( !(unsigned __int8)((v4 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v4) >> 48) )
  {
    return -1LL;
  }
  v8 = 16 * (((unsigned int)v4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v4) >> 16);
  v7 = v8 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v4 + 32) & 0xFFF) == 0 )
  {
    v7 = v8 - 32;
  }
  if ( (*(_DWORD *)(v4 + 8) & 0x100) != 0 )
  {
    v9 = *(unsigned __int16 *)(v7 + a2 - 2);
    if ( (v9 & 0x8000u) == 0 )
    {
      v7 -= v9 & 0x1FFF;
    }
    else
    {
      --v7;
    }
    v10 = (v9 >> 14) & 1;
  }
  else
  {
    v10 = 0;
  }
  if ( a4 )
  {
    *a4 = v10;
  }
  return v7;
}
