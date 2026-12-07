/*
 * XREFs of MiInitializeSystemChannelOrdering
 * Callers:
 *     MiInitializeChannelOrdering
 * Callees:
 *     <none>
 */

char __fastcall MiInitializeSystemChannelOrdering(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned __int8 v3; // cl
  __int64 i; // rax
  char *j; // rcx
  __int64 v6; // rax
  char result; // al
  __int64 v8; // rcx
  unsigned __int8 k; // dl
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // dl

  v2 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  v3 = qword_141001FB8[250 * a2];
  for ( i = 0LL; i != 2; ++i )
  {
    if ( (v3 & 1) != 0 )
    {
      *(_BYTE *)(v2 + i + 14149) = 2;
    }
    v3 >>= 1;
  }
  for ( j = (char *)qword_140E2DAA8; *(_QWORD *)j != -1LL; j += 16 )
  {
    if ( *((unsigned __int16 *)j + 5) == a2 )
    {
      v6 = (unsigned __int8)j[12];
      if ( (unsigned __int8)v6 < (unsigned __int8)byte_140E2DAD8 )
      {
        if ( j[14] )
        {
          if ( *(_BYTE *)(v2 + v6 + 14149) != 2 )
          {
            *(_BYTE *)(v2 + v6 + 14149) = 1;
          }
        }
        else
        {
          *(_BYTE *)(v2 + v6 + 14149) = 2;
        }
      }
    }
  }
  result = byte_140E2DAD8;
  v8 = 0LL;
  for ( k = 0; k < (unsigned __int8)byte_140E2DAD8; ++k )
  {
    if ( *(_BYTE *)(v2 + k + 14149) == 2 )
    {
      *(_BYTE *)(v2 + v8 + 14145) = k;
      *(_BYTE *)(v2 + v8 + 14147) = k;
      v8 = (unsigned int)(v8 + 1);
    }
    result = byte_140E2DAD8;
  }
  v10 = 0;
  if ( result )
  {
    do
    {
      if ( *(_BYTE *)(v2 + v10 + 14149) == 1 )
      {
        *(_BYTE *)(v2 + v8 + 14145) = v10;
        *(_BYTE *)(v2 + v8 + 14147) = v10;
        v8 = (unsigned int)(v8 + 1);
      }
      result = byte_140E2DAD8;
      ++v10;
    }
    while ( v10 < (unsigned __int8)byte_140E2DAD8 );
  }
  v11 = 0;
  if ( result )
  {
    do
    {
      result = v11;
      if ( !*(_BYTE *)(v2 + v11 + 14149) )
      {
        *(_BYTE *)(v2 + v8 + 14145) = v11;
        *(_BYTE *)(v2 + v8 + 14147) = v11;
        v8 = (unsigned int)(v8 + 1);
      }
      ++v11;
    }
    while ( v11 < (unsigned __int8)byte_140E2DAD8 );
  }
  return result;
}
