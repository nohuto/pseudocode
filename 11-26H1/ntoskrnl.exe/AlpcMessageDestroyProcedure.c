/*
 * XREFs of AlpcMessageDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcpEnterFreeEventMessageLog
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ObfDereferenceObjectWithTag
 *     PsReturnProcessPagedPoolQuota
 *     PsReturnSharedPoolQuota
 */

__int64 __fastcall AlpcMessageDestroyProcedure(__int64 a1)
{
  ULONG_PTR v2; // rbx
  volatile signed __int64 *v3; // rcx
  void *v4; // rcx
  signed __int64 v6; // rax
  bool v7; // cc
  ULONG_PTR BugCheckParameter4; // rax
  __int64 v9; // rdi
  ULONG_PTR v10; // rdx
  void *v11; // rcx

  if ( AlpcpMessageLogEnabled )
  {
    AlpcpEnterFreeEventMessageLog(a1);
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 - 24), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    BugCheckParameter4 = v6 - 1;
    if ( !v7 )
    {
      return 3221225473LL;
    }
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, v2, 0x21uLL, BugCheckParameter4);
    }
    v9 = AlpcpRegisteredTypes[*(unsigned __int8 *)(v2 - 31)];
    guard_dispatch_icall_no_overrides(v2);
    if ( (int)guard_dispatch_icall_no_overrides(v2) >= 0 )
    {
      if ( (*(_BYTE *)(v2 - 32) & 2) != 0 )
      {
        ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v9 + 8), (PVOID)(v2 - 48));
        return 3221225473LL;
      }
      else
      {
        v11 = (void *)(v2 - 48);
        if ( *(_QWORD *)(v9 + 48) )
        {
          guard_dispatch_icall_no_overrides((__int64)v11);
        }
        else
        {
          ExFreePoolWithTag(v11, *(_DWORD *)(v9 + 4));
        }
        return 3221225473LL;
      }
    }
    else
    {
      return 3221225473LL;
    }
  }
  else
  {
    v3 = *(volatile signed __int64 **)(a1 + 48);
    if ( v3 )
    {
      v10 = 792LL;
      if ( *(_QWORD *)(a1 + 224) )
      {
        v10 = *(_QWORD *)(a1 + 232) + 792LL;
      }
      if ( (*(_DWORD *)(a1 + 40) & 0x400) != 0 )
      {
        PsReturnSharedPoolQuota((PVOID)v3, v10, 0LL);
        *(_QWORD *)(a1 + 48) = 0LL;
      }
      else
      {
        if ( v10 + *((_QWORD *)v3 + 179) >= 0x1000 )
        {
          PsReturnProcessPagedPoolQuota((ULONG_PTR)v3, v10);
        }
        else
        {
          _InterlockedAdd64(v3 + 179, v10);
        }
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 48), 'cplA');
        *(_QWORD *)(a1 + 48) = 0LL;
      }
    }
    v4 = *(void **)(a1 + 224);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'BElA');
    }
    return 0LL;
  }
}
