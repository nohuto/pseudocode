/*
 * XREFs of RtlpValidRelativeAttribute
 * Callers:
 *     RtlValidAcl
 * Callees:
 *     RtlStringCbLengthW
 */

char __fastcall RtlpValidRelativeAttribute(unsigned int *a1, unsigned int a2)
{
  __int64 v4; // r8
  unsigned int v5; // eax
  unsigned int v6; // ecx
  _WORD *v7; // rdx
  unsigned __int64 v8; // rax
  unsigned int i; // ecx
  unsigned int v11; // edx
  unsigned int n; // edx
  unsigned int k; // edx
  __int64 v14; // rcx
  unsigned int m; // ecx
  unsigned int j; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // r10d
  __int64 v20; // rcx
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0;
  }
  if ( a2 < 0x14 )
  {
    return 0;
  }
  if ( *((_WORD *)a1 + 3) )
  {
    return 0;
  }
  if ( (a1[2] & 0xFFC0) != 0 )
  {
    return 0;
  }
  v4 = a1[3];
  if ( !(_DWORD)v4 )
  {
    return 0;
  }
  v5 = *a1;
  if ( a2 < *a1 )
  {
    return 0;
  }
  v6 = a2 - v5;
  if ( a2 - v5 < 4 )
  {
    return 0;
  }
  v7 = (_WORD *)((char *)a1 + v5);
  if ( !v7 )
  {
    return 0;
  }
  v8 = (unsigned __int64)v6 >> 1;
  do
  {
    if ( !*v7 )
    {
      break;
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  if ( !v8 || (unsigned __int64)(4 * v4) > 0xFFFFFFFF || a2 - 16 < 4 * (int)v4 )
  {
    return 0;
  }
  switch ( *((_WORD *)a1 + 2) )
  {
    case 1:
    case 2:
      for ( i = 0; i < (unsigned int)v4; ++i )
      {
        v11 = a1[i + 4];
        if ( a2 < v11 || a2 - v11 < 8 )
        {
          return 0;
        }
      }
      return 1;
    case 3:
      for ( j = 0; j < a1[3]; ++j )
      {
        v20 = a1[j + 4];
        if ( a2 < (unsigned int)v20
          || a2 - (unsigned int)v20 < 2
          || RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v20), a2 - (unsigned int)v20, &pcbLength) < 0 )
        {
          return 0;
        }
      }
      return 1;
    case 5:
      for ( k = 0; k < (unsigned int)v4; ++k )
      {
        v18 = a1[k + 4];
        if ( a2 < (unsigned int)v18 )
        {
          return 0;
        }
        if ( a2 - (unsigned int)v18 < 4 )
        {
          return 0;
        }
        v19 = *(unsigned int *)((char *)a1 + v18);
        if ( !v19 || (int)v18 + 4 < (unsigned int)v18 || a2 - ((_DWORD)v18 + 4) < v19 )
        {
          return 0;
        }
      }
      return 1;
    case 6:
      for ( m = 0; m < (unsigned int)v4; ++m )
      {
        v17 = a1[m + 4];
        if ( a2 < (unsigned int)v17 || a2 - (unsigned int)v17 < 8 || *(_QWORD *)((char *)a1 + v17) > 1uLL )
        {
          return 0;
        }
      }
      return 1;
  }
  if ( *((_WORD *)a1 + 2) != 16 )
  {
    return 0;
  }
  for ( n = 0; n < (unsigned int)v4; ++n )
  {
    v14 = a1[n + 4];
    if ( a2 < (unsigned int)v14
      || a2 - (unsigned int)v14 < 4
      || (int)v14 + 4 < (unsigned int)v14
      || a2 - ((_DWORD)v14 + 4) < *(unsigned int *)((char *)a1 + v14) )
    {
      return 0;
    }
  }
  return 1;
}
