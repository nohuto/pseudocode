/*
 * XREFs of AlpcpFreeCompletionList
 * Callers:
 *     AlpcpDoPortCleanup
 *     NtAlpcSetInformation
 * Callees:
 *     AlpcpUnregisterCompletionListDatabase
 *     ExFreePoolWithTag
 *     IoFreeMdl
 *     MmUnlockPages
 */

void __fastcall AlpcpFreeCompletionList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9

  v1 = *(_QWORD *)(a1 + 360);
  MmUnlockPages(*(PMDL *)(v1 + 32));
  IoFreeMdl(*(PMDL *)(v1 + 32));
  AlpcpUnregisterCompletionListDatabase((_QWORD *)v1, v3, v4, v5);
  ExFreePoolWithTag((PVOID)v1, 0);
  *(_DWORD *)(a1 + 416) &= ~0x4000u;
  *(_QWORD *)(a1 + 360) = 0LL;
}
