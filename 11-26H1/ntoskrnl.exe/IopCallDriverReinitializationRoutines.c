/*
 * XREFs of IopCallDriverReinitializationRoutines
 * Callers:
 *     PnpCompleteSystemStartProcess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopInterlockedRemoveHeadList
 *     ObfDereferenceObject
 */

char __fastcall IopCallDriverReinitializationRoutines(char a1)
{
  char v1; // bl
  char v3; // si
  PVOID *v4; // rax
  PVOID *v5; // rdi

  v1 = a1;
  if ( !a1 && !IopInitSystemCompletedEnoughForReInitRoutines )
  {
    return 0;
  }
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = (PVOID *)IopInterlockedRemoveHeadList((_QWORD **)&IopDriverReinitializeQueueHead);
      v5 = v4;
      if ( !v4 )
      {
        break;
      }
      v3 = 1;
      ++*(_DWORD *)(*((_QWORD *)v4[2] + 6) + 16LL);
      *((_DWORD *)v4[2] + 4) &= ~8u;
      guard_dispatch_icall_no_overrides((__int64)v4[2], v4[4], *(unsigned int *)(*((_QWORD *)v4[2] + 6) + 16LL));
      ObfDereferenceObject(v5[2]);
      ExFreePoolWithTag(v5, 0);
    }
    if ( v1 != 1 )
    {
      break;
    }
    IopInitSystemCompletedEnoughForReInitRoutines = 1;
    v1 = 0;
  }
  return v3;
}
