/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C001C88C
 * Callers:
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00FA324 (NtfsAddOpenAttributeForScb.c)
 *     AnalysisPass @ 0x1C0195CB8 (AnalysisPass.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C001C7C0 (NtfsExtendRestartTable.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int16 *v6; // r8
  __int16 v7; // dx
  _DWORD *v8; // rbx
  __int64 v9; // r9
  int v11; // r8d
  int v12; // eax
  __int16 v13; // r10
  _DWORD *v14; // r14
  int v15; // r11d
  unsigned __int64 v16; // rcx

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = a2;
  if ( (v2[3] & 1) != 0 )
  {
    if ( a2 && a2 <= v2[1] )
      goto LABEL_5;
  }
  else if ( a2 >= 0x18 )
  {
    v5 = *v2;
    if ( a2 < (unsigned int)v5 * v2[1] + 24 && !(((unsigned __int64)a2 - 24) % v5) )
      goto LABEL_5;
  }
  v11 = v2[1];
  if ( (v2[3] & 1) != 0 )
  {
    v12 = a2 - v11;
  }
  else
  {
    v11 = *v2 * v11 + 24;
    v12 = (a2 - v11) / *v2 + 1;
  }
  NtfsExtendRestartTable(a1, v12, v11);
  v2 = *(unsigned __int16 **)(a1 + 208);
LABEL_5:
  v6 = *(unsigned __int16 **)(a1 + 208);
  v7 = v6[3] & 1;
  if ( v7 )
    v8 = (_DWORD *)((char *)v6 + ((_DWORD)v3 - 1) * (unsigned int)*v6 + 24);
  else
    v8 = (_DWORD *)((char *)v6 + v3);
  if ( *v8 != -1 )
  {
    v9 = *((unsigned int *)v2 + 4);
    if ( v7 )
      v8 = (_DWORD *)((char *)v6 + ((_DWORD)v9 - 1) * (unsigned int)*v6 + 24);
    else
      v8 = (_DWORD *)((char *)v6 + v9);
    if ( (_DWORD)v9 == (_DWORD)v3 )
    {
      *((_DWORD *)v2 + 4) = *v8;
    }
    else
    {
      v13 = v6[3] & 1;
      do
      {
        v14 = v8;
        v15 = v9;
        v9 = (unsigned int)*v8;
        if ( v13 )
        {
          if ( !(_DWORD)v9 || (unsigned int)v9 > v6[1] )
            goto LABEL_28;
        }
        else if ( (unsigned int)v9 < 0x18
               || (v16 = *v6, (unsigned int)v9 >= (unsigned int)v16 * v6[1] + 24)
               || (v9 - 24) % v16 )
        {
LABEL_28:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447675LL);
          ExRaiseStatus(-1073741774);
        }
        if ( v13 )
          v8 = (_DWORD *)((char *)v6 + ((_DWORD)v9 - 1) * (unsigned int)*v6 + 24);
        else
          v8 = (_DWORD *)((char *)v6 + v9);
      }
      while ( (_DWORD)v9 != (_DWORD)v3 );
      *v14 = *v8;
      if ( *((_DWORD *)v2 + 5) == (_DWORD)v9 )
        *((_DWORD *)v2 + 5) = v15;
    }
    if ( !*((_DWORD *)v2 + 4) )
      *((_DWORD *)v2 + 5) = 0;
    memset(v8, 0, *v2);
    *v8 = -1;
    ++v2[2];
  }
  return v8;
}
