/*
 * XREFs of SepIdAssignableAsGroup
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlEqualSid
 */

BOOLEAN __fastcall SepIdAssignableAsGroup(__int64 a1, void *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN v6; // si
  unsigned int v7; // r14d
  __int64 v8; // r15
  unsigned int i; // edi

  if ( !a2 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
  v7 = *(_DWORD *)(a1 + 124);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 152);
    for ( i = 0; i < v7; ++i )
    {
      v6 = RtlEqualSid(a2, *(PSID *)(v8 + 16LL * i));
      if ( v6 )
      {
        break;
      }
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
  KeLeaveCriticalRegion();
  return v6;
}
