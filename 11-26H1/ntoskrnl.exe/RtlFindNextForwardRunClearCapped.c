/*
 * XREFs of RtlFindNextForwardRunClearCapped
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFindNextForwardRunClearCapped(
        unsigned int *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  __int64 v7; // r15
  unsigned int v8; // r8d
  int *v9; // rax
  unsigned __int64 v10; // r10
  int i; // edx
  unsigned int v12; // edx
  __int64 v13; // rbx
  unsigned int v14; // edi
  unsigned int v15; // r9d
  unsigned int *v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // r8d
  unsigned int v19; // ecx

  v4 = *a1;
  if ( *a1 <= a2 )
  {
    *a4 = a2;
    return 0LL;
  }
  else
  {
    v7 = *((_QWORD *)a1 + 1);
    v8 = 0;
    v9 = (int *)(v7 + 4 * ((unsigned __int64)a2 >> 5));
    v10 = v7 + 4 * ((unsigned __int64)(v4 - 1) >> 5);
    for ( i = *v9 | ((1 << (a2 & 0x1F)) - 1); ; i = *v9 )
    {
      v12 = ~i;
      if ( v12 )
      {
        break;
      }
      if ( (unsigned __int64)++v9 > v10 )
      {
        goto LABEL_19;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v13, v12);
    v14 = v13 + 32 * (((__int64)v9 - v7) >> 2);
    if ( v14 > v4 )
    {
LABEL_19:
      v14 = *a1;
      goto LABEL_17;
    }
    v15 = ~(v12 | ((1 << v13) - 1));
    if ( (v12 | ((1 << v13) - 1)) == 0xFFFFFFFF )
    {
      while ( v8 <= a3 )
      {
        v16 = (unsigned int *)(v9 + 1);
        if ( (unsigned __int64)(v9 + 1) <= v10 )
        {
          v15 = *v16;
          v8 += 32;
          ++v9;
          if ( !*v16 )
          {
            continue;
          }
        }
        if ( v15 )
        {
          goto LABEL_12;
        }
        break;
      }
      LODWORD(v17) = 32;
    }
    else
    {
LABEL_12:
      _BitScanForward64((unsigned __int64 *)&v17, v15);
    }
    v18 = v4;
    v19 = 32 * (((__int64)v9 - v7) >> 2) + v17;
    if ( v19 <= v4 )
    {
      v18 = v19;
    }
    v8 = v18 - v14;
    if ( v8 > a3 )
    {
      v8 = a3;
    }
LABEL_17:
    *a4 = v14;
    return v8;
  }
}
