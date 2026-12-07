/*
 * XREFs of ComputeNameLength
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 */

__int64 __fastcall ComputeNameLength(unsigned __int16 *a1)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v3; // rdx
  bool v4; // al
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  __int64 v8; // r10
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // edx
  signed __int32 v14[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    v4 = 0;
    v3 = 0LL;
  }
  else
  {
    _InterlockedOr(v14, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v3 = CurrentServerSiloGlobals[147];
    v4 = *((_WORD *)CurrentServerSiloGlobals + 522) != 0;
  }
  v5 = 1;
  v6 = *a1 - 1;
  if ( v4 )
  {
    if ( *a1 != 1 )
    {
      v7 = 0;
      do
      {
        v8 = *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + v7);
        if ( *(_WORD *)(v3 + 2 * v8) )
        {
          v9 = 2;
        }
        else
        {
          v10 = v5 + 1;
          if ( (_BYTE)v8 != 92 )
          {
            v10 = v5;
          }
          v5 = v10;
          v9 = 1;
        }
        v7 += v9;
      }
      while ( v7 < v6 );
    }
  }
  else if ( *a1 != 1 )
  {
    v11 = 0;
    do
    {
      v12 = v5 + 1;
      if ( *(_BYTE *)(*((_QWORD *)a1 + 1) + v11) != 92 )
      {
        v12 = v5;
      }
      ++v11;
      v5 = v12;
    }
    while ( v11 < v6 );
  }
  return v5;
}
