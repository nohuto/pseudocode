/*
 * XREFs of IntpMergeClassContexts
 * Callers:
 *     IntPartCreate
 * Callees:
 *     <none>
 */

void __fastcall IntpMergeClassContexts(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  unsigned int v4; // edi
  __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned int i; // r9d
  unsigned int v10; // eax
  __int64 v11; // rbx
  __int64 j; // r9
  __int64 k; // r8
  __int64 v14; // rcx

  if ( a2 != 1 )
  {
    v4 = a2 - 1;
    while ( 1 )
    {
      v7 = 0LL;
      v8 = 255;
      for ( i = -1; (unsigned int)v7 < a2; v7 = (unsigned int)(v7 + 1) )
      {
        v10 = *(unsigned __int8 *)(a1 + 24 * v7 + 1);
        if ( (_BYTE)v10 && v10 <= i )
        {
          v8 = v7;
          i = *(unsigned __int8 *)(a1 + 24 * v7 + 1);
        }
      }
      v11 = 3LL * v8;
      if ( a3 <= *(_BYTE *)(a1 + 24LL * v8 + 1) )
      {
        break;
      }
      if ( v8 != v4 )
      {
        for ( j = v8 + 1; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
        {
          if ( *(_BYTE *)(a1 + 24 * j + 1) )
          {
            goto LABEL_15;
          }
        }
      }
      LODWORD(j) = -1;
LABEL_15:
      if ( v8 )
      {
        for ( k = v8 - 1; !*(_BYTE *)(a1 + 24 * k + 1); k = (unsigned int)(k - 1) )
        {
          if ( !(_DWORD)k )
          {
            goto LABEL_20;
          }
        }
      }
      else
      {
LABEL_20:
        LODWORD(k) = -1;
      }
      if ( (_DWORD)j == -1 )
      {
        if ( (_DWORD)k == -1 )
        {
          return;
        }
      }
      else
      {
        if ( (_DWORD)k != -1
          && *(_BYTE *)(a1 + 24LL * (unsigned int)k + 1) <= *(_BYTE *)(a1 + 24LL * (unsigned int)j + 1) )
        {
          LODWORD(j) = k;
        }
        LODWORD(k) = j;
      }
      v14 = 3LL * (unsigned int)k;
      *(_QWORD *)(a1 + 8 * v14 + 8) |= *(_QWORD *)(a1 + 8 * v11 + 8);
      *(_BYTE *)(a1 + 8 * v14 + 1) += *(_BYTE *)(a1 + 8 * v11 + 1);
      *(_QWORD *)(a1 + 8 * v11 + 8) = 0LL;
      *(_BYTE *)(a1 + 8 * v11 + 1) = 0;
    }
  }
}
