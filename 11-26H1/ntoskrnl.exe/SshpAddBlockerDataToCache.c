/*
 * XREFs of SshpAddBlockerDataToCache
 * Callers:
 *     SshNotifySystemSessionChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFreeTransientPoolWithTag
 */

void __fastcall SshpAddBlockerDataToCache(ULONG *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  ULONG *v5; // rdi
  void *v6; // rcx

  v3 = 8LL * a1[1];
  v5 = &a1[v3];
  *((_QWORD *)v5 + 2) = a2;
  *((_QWORD *)v5 + 1) = a3;
  *(_OWORD *)((char *)a1 + ((v3 * 4) | 0x18)) = 0LL;
  if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(a3 + 16)) < 0 )
  {
    v6 = (void *)*((_QWORD *)v5 + 4);
    if ( v6 )
    {
      CmpFreeTransientPoolWithTag(v6, *a1);
    }
  }
  else
  {
    ++a1[1];
  }
}
