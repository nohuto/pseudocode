/*
 * XREFs of ?TdrDeleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrDereferenceRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 * Callees:
 *     ??_GCTDR_DUMP_BUFFER@@QEAAPEAXI@Z
 *     ?TdrFreePool@@YAXPEAX@Z
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall TdrDeleteRecoveryContext(struct _TDR_RECOVERY_CONTEXT *a1)
{
  __int64 v2; // rcx
  CTDR_DUMP_BUFFER *v3; // rcx

  v2 = *((_QWORD *)a1 + 356);
  if ( v2 )
  {
    WdDbgReportComplete(v2);
  }
  v3 = (CTDR_DUMP_BUFFER *)*((_QWORD *)a1 + 359);
  if ( v3 )
  {
    CTDR_DUMP_BUFFER::`scalar deleting destructor'(v3);
  }
  TdrFreePool(*((void **)a1 + 357));
  TdrFreePool(*((void **)a1 + 360));
  if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    TdrFreePool(*((void **)a1 + 366));
  }
  TdrFreePool(a1);
}
