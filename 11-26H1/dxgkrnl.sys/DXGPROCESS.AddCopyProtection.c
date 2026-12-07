/*
 * XREFs of ?AddCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 * Callers:
 *     ?CreateCopyProtection@ADAPTER_DISPLAY@@QEAAJIIPEAI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::AddCopyProtection(struct _KTHREAD **this, struct DXGCOPYPROTECTION *a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // rdx
  struct _KTHREAD *v6; // rcx
  __int64 v7; // rax

  if ( this[48] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 832;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCopyProtectionMutexOwner()", 832LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = this + 43;
  v5 = (_QWORD *)(((unsigned __int64)a2 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64));
  v6 = this[43];
  if ( *((struct _KTHREAD ***)v6 + 1) != this + 43 )
  {
    __fastfail(3u);
  }
  *v5 = v6;
  v7 = (__int64)a2 + 32;
  if ( !a2 )
  {
    v7 = 8LL;
  }
  *(_QWORD *)v7 = v4;
  *((_QWORD *)v6 + 1) = v5;
  *v4 = v5;
}
