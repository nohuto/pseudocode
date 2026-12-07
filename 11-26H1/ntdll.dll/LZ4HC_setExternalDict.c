/*
 * XREFs of LZ4HC_setExternalDict
 * Callers:
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4HC_setExternalDict(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v4; // rcx
  unsigned int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // r10d
  __int64 v9; // rbx
  unsigned int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  int v13; // ecx

  v2 = *(_QWORD *)(a1 + 262152);
  v4 = *(_QWORD *)(a1 + 0x40000);
  if ( v4 >= v2 + 4 )
  {
    v6 = *(_DWORD *)(a1 + 262168);
    v7 = *(_DWORD *)(a1 + 262176);
    v8 = v4 - v2 + v6 - 3;
    if ( v7 < v8 )
    {
      do
      {
        v9 = (unsigned int)(-1640531535 * *(_DWORD *)(v2 + v7 - (unsigned __int64)v6)) >> 17;
        v10 = v7 - *(_DWORD *)(a1 + 4 * v9);
        if ( v10 > 0xFFFF )
        {
          LOWORD(v10) = -1;
        }
        *(_WORD *)(a1 + 2LL * (unsigned __int16)v7 + 0x20000) = v10;
        *(_DWORD *)(a1 + 4 * v9) = v7++;
      }
      while ( v7 < v8 );
      v2 = *(_QWORD *)(a1 + 262152);
    }
    *(_DWORD *)(a1 + 262176) = v8;
  }
  v11 = *(_DWORD *)(a1 + 262168);
  result = (unsigned int)(*(_DWORD *)(a1 + 0x40000) - *(_DWORD *)(a1 + 262152));
  *(_DWORD *)(a1 + 262172) = v11;
  v13 = result + v11;
  *(_DWORD *)(a1 + 262168) = v13;
  *(_DWORD *)(a1 + 262176) = v13;
  *(_QWORD *)(a1 + 262160) = v2;
  *(_QWORD *)(a1 + 262152) = a2;
  *(_QWORD *)(a1 + 0x40000) = a2;
  *(_QWORD *)(a1 + 262184) = 0LL;
  return result;
}
