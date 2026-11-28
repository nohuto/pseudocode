/*
 * XREFs of EnumTableRemoveKey @ 0x18004D848
 * Callers:
 *     EnumTableGetNextEnum @ 0x18004D2D0 (EnumTableGetNextEnum.c)
 *     BaseRegCloseKeyInternal @ 0x18004D7BC (BaseRegCloseKeyInternal.c)
 * Callees:
 *     EnumStateDestroy @ 0x18004CD50 (EnumStateDestroy.c)
 *     StateObjectListRemove @ 0x18004D900 (StateObjectListRemove.c)
 *     StateObjectListFind @ 0x18004D938 (StateObjectListFind.c)
 */

NTSTATUS __fastcall EnumTableRemoveKey(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  void *v7; // rax

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 )
  {
    if ( a3 != 1 || (v6 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread))) != 0 )
    {
      v7 = (void *)StateObjectListRemove(v6, a2);
      if ( v7 )
        EnumStateDestroy(v7);
    }
  }
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
}
