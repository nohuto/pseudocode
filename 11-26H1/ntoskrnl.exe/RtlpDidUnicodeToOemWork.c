/*
 * XREFs of RtlpDidUnicodeToOemWork
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 */

char __fastcall RtlpDidUnicodeToOemWork(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rbx
  char v4; // di
  _WORD *CurrentServerSiloGlobals; // rax
  unsigned int v6; // r8d
  __int16 v7; // r10
  __int16 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned int v11; // r11d
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 i; // rax
  __int64 v16; // rcx
  signed __int32 v17[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = (unsigned __int16 *)a1;
  LOBYTE(a1) = 1;
  if ( RtlpIsUtf8Process(a1) )
  {
    return 1;
  }
  _InterlockedOr(v17, 0);
  v4 = 1;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v6 = *v2;
  v7 = CurrentServerSiloGlobals[550];
  v8 = CurrentServerSiloGlobals[552];
  if ( CurrentServerSiloGlobals[554] )
  {
    v9 = *((_QWORD *)CurrentServerSiloGlobals + 148);
    v10 = 0LL;
    v11 = 0;
    while ( (unsigned int)v10 < v6 )
    {
      v12 = *((_QWORD *)v2 + 1);
      v13 = *(unsigned __int8 *)(v12 + v10);
      if ( *(_WORD *)(v9 + 2 * v13) && (v16 = (unsigned int)(v10 + 1), (unsigned int)v16 < v6) )
      {
        LODWORD(v10) = v10 + 1;
        if ( (*(unsigned __int8 *)(v12 + v16) | (unsigned __int16)((char)v13 << 8)) == v7
          && *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v11) != v8 )
        {
          return 0;
        }
      }
      else if ( (char)v13 == (unsigned __int8)v7 && *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v11) != v8 )
      {
        return 0;
      }
      v10 = (unsigned int)(v10 + 1);
      ++v11;
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
    {
      if ( *(char *)(*((_QWORD *)v2 + 1) + i) == (unsigned __int8)v7 && *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * i) != v8 )
      {
        return 0;
      }
    }
  }
  return v4;
}
