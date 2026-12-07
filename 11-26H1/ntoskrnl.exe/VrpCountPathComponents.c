/*
 * XREFs of VrpCountPathComponents
 * Callers:
 *     VrpCreateNamespaceNode
 *     VrpPostOpenOrCreate
 * Callees:
 *     RtlInitUnicodeString
 */

__int64 __fastcall VrpCountPathComponents(unsigned __int16 *a1)
{
  unsigned __int16 v2; // di
  unsigned __int64 v3; // r9
  __int16 v4; // cx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int16 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v2 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v3 = *a1;
  v4 = 0;
  v5 = 0LL;
  if ( (_WORD)v3 )
  {
    do
    {
      v6 = 2 * v5;
      if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v5) != 92 )
      {
        break;
      }
      ++v5;
    }
    while ( v6 + 2 < v3 );
  }
  if ( 2 * v5 < v3 )
  {
    do
    {
      v7 = 2 * v5;
      if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v5) == 92 )
      {
        break;
      }
      v4 += 2;
      ++v5;
    }
    while ( v7 + 2 < v3 );
  }
  if ( 2 * v5 < v3 )
  {
    do
    {
      v8 = 2 * v5;
      if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v5) != 92 )
      {
        break;
      }
      ++v5;
    }
    while ( v8 + 2 < v3 );
  }
  if ( v4 )
  {
    do
    {
      ++v2;
      v9 = 0;
      if ( 2 * v5 < v3 )
      {
        do
        {
          v10 = 2 * v5;
          if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v5) != 92 )
          {
            break;
          }
          ++v5;
        }
        while ( v10 + 2 < v3 );
      }
      if ( 2 * v5 < v3 )
      {
        do
        {
          v11 = 2 * v5;
          if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v5) == 92 )
          {
            break;
          }
          v9 += 2;
          ++v5;
        }
        while ( v11 + 2 < v3 );
      }
      if ( 2 * v5 < v3 )
      {
        do
        {
          v12 = 2 * v5;
          if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v5) != 92 )
          {
            break;
          }
          ++v5;
        }
        while ( v12 + 2 < v3 );
      }
    }
    while ( v9 );
  }
  return v2;
}
