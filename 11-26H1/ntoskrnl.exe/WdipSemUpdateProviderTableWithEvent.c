/*
 * XREFs of WdipSemUpdateProviderTableWithEvent
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     EtwEventEnabled
 *     memset_0
 *     WdipSemFastAllocate
 *     WdipSemQueryProviderTable
 *     WdipSemWriteProviderLimitExceededEvent
 */

__int64 __fastcall WdipSemUpdateProviderTableWithEvent(_QWORD *a1)
{
  unsigned int v2; // edi
  __int64 ProviderTable; // rax
  PSLIST_ENTRY v4; // rax
  _OWORD *v5; // rsi

  if ( a1 )
  {
    v2 = 0;
    ProviderTable = WdipSemQueryProviderTable(a1);
    if ( ProviderTable )
    {
      a1[5] = ProviderTable;
    }
    else if ( (unsigned int)dword_140F06FE0 < 0x400 )
    {
      v4 = WdipSemFastAllocate(2, 80);
      v5 = v4;
      if ( v4 )
      {
        memset_0(v4, 0, 0x50uLL);
        *v5 = *(_OWORD *)a1;
        WdipSemProviderTable[dword_140F06FE0++] = v5;
        a1[5] = v5;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_PROVIDER_MAX) )
      {
        WdipSemWriteProviderLimitExceededEvent((ULONGLONG)a1);
      }
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
