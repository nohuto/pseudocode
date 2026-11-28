/*
 * XREFs of ?_s_TrimUndispatchableItems@CCollectionLock@@CAXPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x18042A05C
 * Callers:
 *     ?GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x1804293E0 (-GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV-$CDPA@VCQueueItem@@V-$CTContainer_Polic.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HDPA __fastcall CCollectionLock::_s_TrimUndispatchableItems(HDPA *a1)
{
  HDPA result; // rax
  int v3; // edi
  int v4; // edi
  INT_PTR v5; // rsi
  HDPA v6; // r15

  result = *a1;
  if ( *a1 )
    v3 = *(_DWORD *)result;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      result = (HDPA)g_pfn_DPA_GetPtr(*a1, v5);
      v6 = result;
      if ( !*((_BYTE *)result + 16) )
      {
        g_pfn_DPA_DeletePtr(*a1, v4);
        result = (HDPA)(*(__int64 (__fastcall **)(HDPA))(*(_QWORD *)v6 + 16LL))(v6);
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return result;
}
