/*
 * XREFs of WdipSemEnableAllProviders
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     WdipSemEnableDisableTrace
 */

void WdipSemEnableAllProviders()
{
  __int64 v0; // rdi
  unsigned __int16 v1; // bp
  unsigned __int16 v2; // si
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax

  v0 = 0LL;
  v1 = _InterlockedExchange(&WdipDiagLoggerId, WdipDiagLoggerId);
  v2 = _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId);
  if ( dword_140F06FE0 )
  {
    v3 = *(_QWORD *)WDI_SEM_PROVIDER.Data4;
    v4 = *(_QWORD *)&WDI_SEM_PROVIDER.Data1;
    do
    {
      v5 = WdipSemProviderTable[v0];
      v6 = *(_QWORD *)v5 - v4;
      if ( *(_QWORD *)v5 == v4 )
      {
        v6 = *(_QWORD *)(v5 + 8) - v3;
      }
      if ( !v6 || !*(_DWORD *)(v5 + 40) || !*(_BYTE *)(v5 + 36) )
      {
        goto LABEL_15;
      }
      if ( (int)WdipSemEnableDisableTrace(
                  v1,
                  (__int128 *)WdipSemProviderTable[v0],
                  *(_BYTE *)(v5 + 16),
                  *(_QWORD *)(v5 + 24),
                  *(_DWORD *)(v5 + 32),
                  1u) < 0 )
      {
        *(_OWORD *)(v5 + 16) = 0LL;
        *(_OWORD *)(v5 + 32) = 0LL;
        *(_OWORD *)(v5 + 48) = 0LL;
        *(_OWORD *)(v5 + 64) = 0LL;
      }
      else
      {
        *(_BYTE *)(v5 + 37) = 1;
        if ( *(_BYTE *)(v5 + 68) )
        {
          v7 = WdipSemEnableDisableTrace(
                 v2,
                 (__int128 *)v5,
                 *(_BYTE *)(v5 + 48),
                 *(_QWORD *)(v5 + 56),
                 *(_DWORD *)(v5 + 64),
                 1u);
          v3 = *(_QWORD *)WDI_SEM_PROVIDER.Data4;
          v4 = *(_QWORD *)&WDI_SEM_PROVIDER.Data1;
          if ( v7 < 0 )
          {
            *(_OWORD *)(v5 + 48) = 0LL;
            *(_OWORD *)(v5 + 64) = 0LL;
          }
          else
          {
            *(_BYTE *)(v5 + 69) = 1;
          }
          goto LABEL_15;
        }
      }
      v4 = *(_QWORD *)&WDI_SEM_PROVIDER.Data1;
      v3 = *(_QWORD *)WDI_SEM_PROVIDER.Data4;
LABEL_15:
      v0 = (unsigned int)(v0 + 1);
    }
    while ( (unsigned int)v0 < dword_140F06FE0 );
  }
}
