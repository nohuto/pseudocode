/*
 * XREFs of MiInitializeNumaGraph
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     __security_check_cookie
 *     qsort
 */

__int64 __fastcall MiInitializeNumaGraph(__int64 a1)
{
  __int64 result; // rax
  unsigned int *v2; // rdx
  unsigned int i; // ebx
  unsigned int v4; // esi
  unsigned int v5; // edi
  unsigned int *v6; // r14
  unsigned int j; // eax
  unsigned __int16 v8; // cx
  __int64 v9; // rdx
  unsigned int v10; // edx
  __int64 v11; // rcx
  size_t v12; // rdx
  unsigned int v13; // r10d
  int v14; // r9d
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // r9d
  unsigned int k; // ecx
  __int64 v19; // r8
  unsigned int v20; // eax
  char v21; // dl
  _DWORD Base[256]; // [rsp+20h] [rbp-448h] BYREF

  result = *(_QWORD *)(a1 + 240);
  v2 = *(unsigned int **)(result + 296);
  if ( v2 )
  {
    v4 = *v2;
    v5 = (unsigned __int16)KeNumberNodes;
    if ( *v2 <= (unsigned __int16)KeNumberNodes )
    {
      v5 = *v2;
    }
    result = v4 + 1;
    v6 = &v2[result];
    if ( v5 <= 0x40 )
    {
      i = 0;
      if ( !v5 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      v5 = 64;
    }
    for ( i = 0; i < v5; ++i )
    {
      for ( j = 0; j < v4; *(_QWORD *)&Base[2 * v9 + 2] = v8 )
      {
        if ( j >= 0x40 )
        {
          break;
        }
        v8 = *((_WORD *)v6 + i * v4 + j);
        if ( !v8 )
        {
          v8 = 1;
        }
        v9 = 2LL * j;
        Base[2 * v9] = j++;
      }
      v10 = (unsigned __int16)KeNumberNodes;
      while ( j < v10 && j < 0x40 )
      {
        v11 = 2LL * j;
        Base[2 * v11] = j++;
        *(_QWORD *)&Base[2 * v11 + 2] = -1LL;
      }
      v12 = (unsigned __int16)KeNumberNodes;
      *(_QWORD *)&Base[4 * i + 2] = 0LL;
      qsort(Base, v12, 0x10uLL, MiNodeCostSort);
      v13 = (unsigned __int16)KeNumberNodes;
      result = 0LL;
      if ( KeNumberNodes )
      {
        v14 = i * (unsigned __int16)KeNumberNodes;
        do
        {
          v15 = (unsigned int)(v14 + result);
          v16 = (unsigned int)result;
          result = (unsigned int)(result + 1);
          *(_DWORD *)(qword_140E2DA50 + 4 * v15) = Base[4 * v16];
        }
        while ( (unsigned int)result < v13 );
      }
    }
  }
  else
  {
    i = 0;
  }
LABEL_22:
  v17 = (unsigned __int16)KeNumberNodes;
  while ( i < v17 )
  {
    for ( k = i; k < v17 + i; *(_DWORD *)(qword_140E2DA50 + 4 * v19) = v21 & 0x3F )
    {
      v19 = i * (v17 - 1) + k;
      v20 = k++;
      v21 = v20 % v17;
      result = qword_140E2DA50;
    }
    ++i;
  }
  return result;
}
