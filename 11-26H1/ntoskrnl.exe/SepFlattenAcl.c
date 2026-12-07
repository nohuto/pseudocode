/*
 * XREFs of SepFlattenAcl
 * Callers:
 *     SeLogAccessFailure
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall SepFlattenAcl(__int64 a1, _QWORD *a2, unsigned int *a3, _WORD *a4)
{
  unsigned int v4; // r11d
  unsigned __int8 *v5; // rbx
  unsigned int v6; // r15d
  unsigned int v8; // r8d
  __int16 v10; // bp
  char *v11; // r10
  unsigned int v12; // edi
  unsigned __int8 v13; // al
  _DWORD *Pool2; // r14
  _DWORD *v16; // rsi
  char v17; // al
  int v18; // ecx
  int v19; // eax

  v4 = *(unsigned __int16 *)(a1 + 4);
  v5 = (unsigned __int8 *)(a1 + 8);
  v6 = 0;
  *a3 = 0;
  v8 = 0;
  *a2 = 0LL;
  v10 = 0;
  v11 = (char *)(a1 + 8);
  v12 = 0;
  if ( !(_WORD)v4 )
  {
    return 3221226021LL;
  }
  do
  {
    v13 = *v11;
    if ( (unsigned __int8)*v11 <= 3u || v13 == 17 || v13 == 20 || v13 == 21 )
    {
      v12 += 4 * (unsigned __int8)v11[9] + 20;
      ++v10;
    }
    else
    {
      v12 += 12;
    }
    ++v8;
    v11 += *((unsigned __int16 *)v11 + 1);
  }
  while ( v8 < v4 );
  if ( !v10 )
  {
    return 3221226021LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'aLeS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v16 = Pool2;
  if ( *(_WORD *)(a1 + 4) )
  {
    do
    {
      v17 = *v5;
      if ( *v5 <= 3u || v17 == 17 || v17 == 20 || v17 == 21 )
      {
        v18 = *((_DWORD *)v5 + 1);
        v16[1] = v5[1];
        v19 = *v5;
        v16[2] = v18;
        *v16 = v19;
        memmove(v16 + 3, v5 + 8, 4LL * v5[9] + 8);
        v16 += v5[9] + 5;
      }
      ++v6;
      v5 += *((unsigned __int16 *)v5 + 1);
    }
    while ( v6 < *(unsigned __int16 *)(a1 + 4) );
  }
  *a3 = v12;
  *a2 = Pool2;
  *a4 = v10;
  return 0LL;
}
