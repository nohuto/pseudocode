/*
 * XREFs of ?RemoveCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyCopyProtection@ADAPTER_DISPLAY@@QEAAJII@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::RemoveCopyProtection(struct _KTHREAD **this, struct DXGCOPYPROTECTION *a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax

  if ( this[48] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 838;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCopyProtectionMutexOwner()", 838LL, 0LL, 0LL, 0LL, 0LL);
  }
  v3 = (__int64)a2 + 32;
  v4 = ((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL);
  if ( !a2 )
  {
    v3 = 8LL;
  }
  v5 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v6 = *(_QWORD **)v3, *v6 != v4) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
}
