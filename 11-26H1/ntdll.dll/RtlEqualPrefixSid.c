/*
 * XREFs of RtlEqualPrefixSid
 * Callers:
 *     RtlpCompareKnownObjectAces
 *     RtlpCopyEffectiveAce
 * Callees:
 *     <none>
 */

BOOLEAN RtlEqualPrefixSid(PSID Sid1, PSID Sid2)
{
  int v4; // edx
  int v5; // eax
  int i; // r10d
  int v7; // r9d

  if ( *(_BYTE *)Sid1 != *(_BYTE *)Sid2 )
  {
    return 0;
  }
  if ( *((_BYTE *)Sid1 + 2) != *((_BYTE *)Sid2 + 2) )
  {
    return 0;
  }
  if ( *((_BYTE *)Sid1 + 3) != *((_BYTE *)Sid2 + 3) )
  {
    return 0;
  }
  if ( *((_BYTE *)Sid1 + 4) != *((_BYTE *)Sid2 + 4) )
  {
    return 0;
  }
  if ( *((_BYTE *)Sid1 + 5) != *((_BYTE *)Sid2 + 5) )
  {
    return 0;
  }
  if ( *((_BYTE *)Sid1 + 6) != *((_BYTE *)Sid2 + 6) )
  {
    return 0;
  }
  if ( *((_BYTE *)Sid1 + 7) != *((_BYTE *)Sid2 + 7) )
  {
    return 0;
  }
  v4 = *((unsigned __int8 *)Sid1 + 1);
  if ( (_BYTE)v4 != *((_BYTE *)Sid2 + 1) )
  {
    return 0;
  }
  if ( (_BYTE)v4 )
  {
    if ( (_BYTE)v4 != 11 )
    {
      goto LABEL_12;
    }
    v7 = *(_DWORD *)((char *)Sid1 + 2);
    if ( !v7 )
    {
      v7 = *((unsigned __int16 *)Sid1 + 3) - 2816;
    }
    v5 = 5;
    if ( v7 )
    {
LABEL_12:
      v5 = 1;
    }
    for ( i = 0; i < v4 - v5; ++i )
    {
      if ( *((_DWORD *)Sid1 + i + 2) != *((_DWORD *)Sid2 + i + 2) )
      {
        return 0;
      }
    }
  }
  return 1;
}
