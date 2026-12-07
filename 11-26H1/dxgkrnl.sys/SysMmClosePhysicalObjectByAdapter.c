/*
 * XREFs of ?SysMmClosePhysicalObjectByAdapter@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     DxgkFreePagesFromMdlCB
 *     DxgkUnmapMdlFromIoMmuCB
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmClosePhysicalObject
 */

void __fastcall SysMmClosePhysicalObjectByAdapter(
        struct SYSMM_PHYSICAL_OBJECT *a1,
        struct SYSMM_ADAPTER *a2,
        __int64 a3)
{
  if ( *((struct SYSMM_ADAPTER **)a1 + 10) != a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1368;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapterObject->Adapter == pAdapter",
      1368LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  SmmClosePhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)((char *)a1 + 64), (__int64)a2, a3);
}
