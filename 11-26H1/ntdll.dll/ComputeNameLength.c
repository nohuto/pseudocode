/*
 * XREFs of ComputeNameLength
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     RtlpIsUtf8Process
 */

__int64 ComputeNameLength()
{
  unsigned __int16 *v0; // rcx
  __int64 v1; // r10
  bool v2; // al
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  __int64 v5; // r11
  unsigned int v6; // edx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // edx
  signed __int32 v13[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( RtlpIsUtf8Process() )
  {
    v2 = 0;
    v1 = 0LL;
  }
  else
  {
    _InterlockedOr(v13, 0);
    v1 = qword_1801C3020;
    v2 = GlobalRtlNlsState.DBCSCodePage != 0;
  }
  v3 = 1;
  v4 = *v0 - 1;
  if ( v2 )
  {
    if ( *v0 != 1 )
    {
      v5 = *((_QWORD *)v0 + 1);
      v6 = 0;
      do
      {
        v7 = *(unsigned __int8 *)(v5 + v6);
        if ( *(_WORD *)(v1 + 2 * v7) )
        {
          v8 = 2;
        }
        else
        {
          v9 = v3 + 1;
          if ( (_BYTE)v7 != 92 )
          {
            v9 = v3;
          }
          v3 = v9;
          v8 = 1;
        }
        v6 += v8;
      }
      while ( v6 < v4 );
    }
  }
  else if ( *v0 != 1 )
  {
    v10 = 0;
    do
    {
      v11 = v3 + 1;
      if ( *(_BYTE *)(*((_QWORD *)v0 + 1) + v10) != 92 )
      {
        v11 = v3;
      }
      ++v10;
      v3 = v11;
    }
    while ( v10 < v4 );
  }
  return v3;
}
