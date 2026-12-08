/*
 * XREFs of FsRtlpOplockGetThreadIntegrityLevel
 * Callers:
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlpOplockTryStartBreakAckTimeout
 * Callees:
 *     ObfDereferenceObject
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryInformationToken
 */

char __fastcall FsRtlpOplockGetThreadIntegrityLevel(struct _KTHREAD *a1, PVOID *a2)
{
  char v4; // di
  void *v5; // rbx
  int v7[10]; // [rsp+40h] [rbp-28h] BYREF
  bool v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v5 = PsReferenceImpersonationTokenEx((__int64)a1, 1, 0x746C6644u, (struct _KLOCK_ENTRIES *)&v9, &v8, v7, 0LL);
  if ( v5 || (v5 = (void *)PsReferencePrimaryTokenWithTag((__int64)a1->Process, 0x746C6644u)) != 0LL )
  {
    if ( SeQueryInformationToken(v5, TokenIntegrityLevel, a2) < 0 || (v4 = 1, v5) )
    {
      ObfDereferenceObject(v5);
    }
  }
  return v4;
}
