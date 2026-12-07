/*
 * XREFs of ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 * Callers:
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?DxgkExtractRemoteBundleObject@@YAJIKPEAPEAXPEAU_EPROCESS@@@Z
 *     NtDxgkVailConnect
 *     NtDxgkVailDisconnect
 * Callees:
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGVAILOBJECT *__fastcall DXGPROCESS::ReferenceVailObject(struct _KTHREAD **this)
{
  DxgkCompositionObject *v2; // rcx

  if ( this[16] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1425;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 1425LL, 0LL, 0LL, 0LL, 0LL);
  }
  v2 = this[72];
  if ( !v2 )
  {
    return 0LL;
  }
  DxgkCompositionObject::AddRef(v2);
  return this[72];
}
