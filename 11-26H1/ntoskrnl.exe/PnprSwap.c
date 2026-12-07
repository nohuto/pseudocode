/*
 * XREFs of PnprSwap
 * Callers:
 *     PnprEndMirroring
 *     PnprInitiateReplaceOperation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmUnmapReservedMapping
 *     PnprMirrorMarkedPages
 *     PnprSwapFinalize
 */

__int64 PnprSwap()
{
  int v0; // edi
  __int64 v1; // rdx
  int v2; // eax
  int v3; // eax
  _DWORD *v4; // rax
  int v5; // ecx
  int v6; // ecx
  _DWORD *v7; // rax
  int v8; // eax
  __int64 i; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8

  if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) && (*(_DWORD *)(PnprContext + 64) & 8) == 0 )
  {
    if ( *(int *)(PnprContext + 200) < 2 )
    {
      *(_DWORD *)(PnprContext + 200) = 2;
    }
    v0 = PnprMirrorMarkedPages();
    if ( v0 < 0 )
    {
      v1 = PnprContext;
      v2 = *(_DWORD *)(PnprContext + 33288);
      if ( !v2 )
      {
        v2 = 2607;
      }
      *(_DWORD *)(PnprContext + 33288) = v2;
      v3 = *(_DWORD *)(v1 + 33292);
      if ( !v3 )
      {
        v3 = 1;
      }
      *(_DWORD *)(v1 + 33292) = v3;
      goto LABEL_35;
    }
    v4 = (_DWORD *)PnprContext;
    *(_DWORD *)(PnprContext + 204) = 1;
    v4[50] = 3;
    while ( v4[51] < v4[44] )
    {
      _mm_pause();
      v4 = (_DWORD *)PnprContext;
    }
  }
  if ( *(_QWORD *)(PnprContext + 33264)
    && (v0 = guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184)), v0 < 0) )
  {
    v1 = PnprContext;
    v5 = *(_DWORD *)(PnprContext + 33288);
    if ( !v5 )
    {
      v5 = 2627;
    }
    *(_DWORD *)(PnprContext + 33288) = v5;
    v6 = *(_DWORD *)(v1 + 33292);
    if ( !v6 )
    {
      v6 = 8;
    }
    *(_DWORD *)(v1 + 33292) = v6;
  }
  else
  {
    v7 = (_DWORD *)PnprContext;
    *(_DWORD *)(PnprContext + 204) = 1;
    v7[50] = 4;
    while ( v7[51] < v7[44] )
    {
      _mm_pause();
      v7 = (_DWORD *)PnprContext;
    }
    v8 = PnprSwapFinalize();
    v1 = PnprContext;
    v0 = v8;
    if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(PnprContext + 176); i = (unsigned int)(i + 1) )
      {
        v10 = *(_QWORD *)(v1 + 136) + 24 * i;
        if ( v10 )
        {
          v11 = *(_QWORD *)v10;
          if ( *(_QWORD *)v10 )
          {
            if ( (*(_BYTE *)(v11 + 10) & 1) != 0 )
            {
              MmUnmapReservedMapping(*(PVOID *)(v10 + 8), 'QpnP', (PMDL)v11);
            }
          }
        }
        v12 = *(_QWORD *)(PnprContext + 144) + 24 * i;
        if ( v12 )
        {
          v13 = *(_QWORD *)v12;
          if ( *(_QWORD *)v12 )
          {
            if ( (*(_BYTE *)(v13 + 10) & 1) != 0 )
            {
              MmUnmapReservedMapping(*(PVOID *)(v12 + 8), 'QpnP', (PMDL)v13);
            }
          }
        }
        v1 = PnprContext;
      }
    }
  }
LABEL_35:
  *(_DWORD *)(v1 + 200) = 5;
  return (unsigned int)v0;
}
