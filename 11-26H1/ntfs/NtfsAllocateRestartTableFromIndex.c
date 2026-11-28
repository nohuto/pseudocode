/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x14003CD24
 * Callers:
 *     NtfsAddOpenAttributeForScb @ 0x140182C70 (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsTrackRestartTable @ 0x1400206C0 (NtfsTrackRestartTable.c)
 *     NtfsExtendRestartTable @ 0x14003D030 (NtfsExtendRestartTable.c)
 *     memset @ 0x14005A640 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned __int16 **v4; // r8
  unsigned __int16 *v6; // rbx
  __int16 v8; // r9
  unsigned __int16 **v9; // rdi
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  __int16 v13; // dx
  _DWORD *v14; // rdi
  __int64 v15; // r8
  unsigned __int16 *v16; // r9
  _DWORD *v17; // r12
  int v18; // r14d
  unsigned __int64 v19; // rcx
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax

  v3 = a3;
  v4 = (unsigned __int16 **)(a2 + 208);
  v6 = *(unsigned __int16 **)(a2 + 208);
  v8 = v6[3] & 1;
  if ( v8 )
  {
    if ( (_DWORD)v3 )
    {
      if ( (unsigned int)v3 <= v6[1] )
        goto LABEL_13;
      v4 = (unsigned __int16 **)(a2 + 208);
    }
    v9 = v4;
  }
  else
  {
    v9 = (unsigned __int16 **)(a2 + 208);
    if ( (unsigned int)v3 >= 0x18 )
    {
      v10 = *v6;
      if ( (unsigned int)v3 < (unsigned int)v10 * v6[1] + 24 && !((v3 - 24) % v10) )
        goto LABEL_13;
    }
  }
  v11 = v6[1];
  if ( v8 )
  {
    v12 = v3 - v11;
  }
  else
  {
    v11 = *v6 * (unsigned int)v11 + 24;
    v12 = ((int)v3 - (int)v11) / (unsigned int)*v6 + 1;
  }
  NtfsExtendRestartTable(a2, v12, v11);
  v6 = *v9;
LABEL_13:
  v13 = v6[3] & 1;
  if ( v13 )
    v14 = (_DWORD *)((char *)v6 + (unsigned int)*v6 * ((_DWORD)v3 - 1) + 24);
  else
    v14 = (_DWORD *)((char *)v6 + v3);
  if ( *v14 != -1 )
  {
    v15 = *((unsigned int *)v6 + 4);
    if ( v13 )
      v14 = (_DWORD *)((char *)v6 + (unsigned int)*v6 * ((_DWORD)v15 - 1) + 24);
    else
      v14 = (_DWORD *)((char *)v6 + v15);
    if ( (_DWORD)v15 == (_DWORD)v3 )
    {
      *((_DWORD *)v6 + 4) = *v14;
    }
    else
    {
      v16 = *(unsigned __int16 **)(a2 + 208);
      do
      {
        v17 = v14;
        v18 = v15;
        v15 = (unsigned int)*v14;
        if ( (v16[3] & 1) != 0 )
        {
          if ( !(_DWORD)v15 || (unsigned int)v15 > v16[1] )
            goto LABEL_44;
          v14 = (_DWORD *)((char *)v16 + (unsigned int)*v16 * ((_DWORD)v15 - 1) + 24);
        }
        else
        {
          if ( (unsigned int)v15 < 0x18
            || (v19 = *v16, (unsigned int)v15 >= (unsigned int)v19 * v16[1] + 24)
            || (v15 - 24) % v19 )
          {
LABEL_44:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x161895u);
            ExRaiseStatus(-1073741774);
          }
          v14 = (_DWORD *)((char *)v16 + v15);
        }
      }
      while ( (_DWORD)v15 != (_DWORD)v3 );
      *v17 = *v14;
      if ( *((_DWORD *)v6 + 5) == (_DWORD)v15 )
        *((_DWORD *)v6 + 5) = v18;
    }
    if ( !*((_DWORD *)v6 + 4) )
      *((_DWORD *)v6 + 5) = 0;
    if ( !*v6 || !v6[1] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1618C5u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1448133LL);
    }
    memset(v14, 0, *v6);
    *v14 = -1;
    if ( v6[2] != v6[5] )
      KeBugCheckEx(0x24u, 0x245001618D3uLL, v6[2], v6[5], 0LL);
    NtfsTrackRestartTable(a1, a2, 1);
    v20 = v6[2];
    if ( v20 == 0xFFFF || v20 > v6[1] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1618DBu);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1448155LL);
    }
    v21 = v20 + 1;
    v6[2] = v21;
    v6[5] = v21;
  }
  return v14;
}
