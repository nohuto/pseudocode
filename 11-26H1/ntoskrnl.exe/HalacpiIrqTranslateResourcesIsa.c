/*
 * XREFs of HalacpiIrqTranslateResourcesIsa
 * Callers:
 *     <none>
 * Callees:
 *     HalpIsInterruptTypeSecondary
 *     TranslateGlobalVectorToIsaVector
 */

__int64 __fastcall HalacpiIrqTranslateResourcesIsa(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        _OWORD *a7)
{
  __int128 v7; // xmm0
  _OWORD *v8; // rbx
  unsigned int v12; // edx
  __int64 result; // rax
  __int16 v14; // r10
  char v15; // cl
  unsigned int i; // edx
  __int64 v17; // rax
  unsigned int v18; // r10d
  _DWORD *v19; // r8
  int v20; // [rsp+58h] [rbp+10h] BYREF

  v7 = *a2;
  v8 = a7;
  v20 = 0;
  *a7 = v7;
  *((_DWORD *)v8 + 4) = *((_DWORD *)a2 + 4);
  v12 = *((_DWORD *)a2 + 2);
  if ( v12 + 0x100000 <= 0xFFFFE || HalpIsInterruptTypeSecondary(0, v12) )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    *((_WORD *)v8 + 2) = *((_WORD *)HalpPicVectorRedirect + 2 * *((unsigned __int16 *)a2 + 2));
    *((_DWORD *)v8 + 2) = *((_DWORD *)HalpPicVectorRedirect + *((unsigned int *)a2 + 2));
    return 0LL;
  }
  if ( a3 != 1 )
  {
    return 0LL;
  }
  result = TranslateGlobalVectorToIsaVector(*((unsigned __int16 *)a2 + 2), &v20);
  if ( (int)result >= 0 )
  {
    *((_WORD *)v8 + 2) = v20;
    result = TranslateGlobalVectorToIsaVector(*((_DWORD *)a2 + 2), &v20);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)v8 + 2) = v20;
      if ( v14 != 9 )
      {
        return 0LL;
      }
      v15 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= a4 )
        {
          if ( v15 )
          {
            *((_WORD *)v8 + 2) = 2;
            *((_DWORD *)v8 + 2) = 2;
          }
          return 0LL;
        }
        v17 = 32LL * i;
        v18 = *(_DWORD *)(a5 + v17 + 8);
        if ( v18 < 9 )
        {
          v19 = (_DWORD *)(a5 + (v17 | 0xC));
          if ( v18 < 2 )
          {
            continue;
          }
        }
        else
        {
          v19 = (_DWORD *)(v17 + a5 + 12);
          if ( *v19 <= 9u )
          {
            return 0LL;
          }
        }
        if ( *v19 <= 2u )
        {
          v15 = 1;
        }
      }
    }
  }
  return result;
}
