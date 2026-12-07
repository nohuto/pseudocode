/*
 * XREFs of ComputeNameLength
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     RtlpIsUtf8Process
 */

__int64 __fastcall ComputeNameLength(char a1)
{
  unsigned __int16 *v1; // rcx
  __int64 v2; // r10
  bool v3; // al
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  __int64 v6; // r11
  unsigned int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // edx
  signed __int32 v14[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( (unsigned __int8)RtlpIsUtf8Process(a1) )
  {
    v3 = 0;
    v2 = 0LL;
  }
  else
  {
    _InterlockedOr(v14, 0);
    v2 = qword_1801C3020;
    v3 = GlobalRtlNlsState.DBCSCodePage != 0;
  }
  v4 = 1;
  v5 = *v1 - 1;
  if ( v3 )
  {
    if ( *v1 != 1 )
    {
      v6 = *((_QWORD *)v1 + 1);
      v7 = 0;
      do
      {
        v8 = *(unsigned __int8 *)(v6 + v7);
        if ( *(_WORD *)(v2 + 2 * v8) )
        {
          v9 = 2;
        }
        else
        {
          v10 = v4 + 1;
          if ( (_BYTE)v8 != 92 )
          {
            v10 = v4;
          }
          v4 = v10;
          v9 = 1;
        }
        v7 += v9;
      }
      while ( v7 < v5 );
    }
  }
  else if ( *v1 != 1 )
  {
    v11 = 0;
    do
    {
      v12 = v4 + 1;
      if ( *(_BYTE *)(*((_QWORD *)v1 + 1) + v11) != 92 )
      {
        v12 = v4;
      }
      ++v11;
      v4 = v12;
    }
    while ( v11 < v5 );
  }
  return v4;
}
