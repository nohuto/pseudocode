/*
 * XREFs of VerifierIoDisconnectInterruptEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

void __fastcall VerifierIoDisconnectInterruptEx(__int64 a1)
{
  void *v1; // rbx
  int v3; // ecx
  __int64 v4; // rcx

  v1 = 0LL;
  if ( (VfRuleClasses & 0x800) == 0 )
  {
    goto LABEL_9;
  }
  v3 = *(_DWORD *)a1;
  if ( !ViCtxInitializedIsrStateBlocks )
  {
    goto LABEL_9;
  }
  if ( (unsigned int)(v3 - 1) <= 1 )
  {
    v4 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    if ( v3 != 3 )
    {
      goto LABEL_9;
    }
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
  }
  if ( v4 )
  {
    v1 = *(void **)(v4 + 48);
  }
LABEL_9:
  guard_dispatch_icall_no_overrides(a1);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
