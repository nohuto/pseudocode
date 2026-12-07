/*
 * XREFs of KeInvalidAccessAllowed
 * Callers:
 *     MiAllowGuardFault
 *     MiCheckSystemPageTables
 *     MiDispatchFault
 *     MiRaisedIrqlFault
 *     MiResolveMappedFileFaultInitialize
 *     MiResolveProtoPteFault
 *     MiSystemFault
 *     MiValidFault
 *     MmAccessFault
 * Callees:
 *     KiRspInIstStack
 */

char __fastcall KeInvalidAccessAllowed(__int64 a1, char a2)
{
  __int64 v3; // r11
  __int16 v4; // ax
  __int64 (__fastcall *v5)(); // rcx
  char result; // al
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9

  v3 = a1;
  if ( !a1 )
  {
    return 0;
  }
  v4 = *(_WORD *)(a1 + 368);
  if ( v4 != 16 )
  {
    if ( v4 == 51 )
    {
      v5 = (__int64 (__fastcall *)())qword_140FC25B0;
LABEL_5:
      result = 0;
      goto LABEL_6;
    }
    return 0;
  }
  if ( (*(_DWORD *)(a1 + 376) & 0x200) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 384);
    v8 = (unsigned int)KeIstStackSize;
    v9 = *(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 52);
    if ( KiKvaShadow )
    {
      v8 = 464LL;
    }
    if ( v7 <= v9 && v7 >= v9 - v8 )
    {
      return 0;
    }
    if ( KiKvaShadow )
    {
      v11 = *(_QWORD *)(v9 + 8);
      if ( v7 <= v11 && v7 >= v11 - (unsigned int)(KeIstStackSize - 32) )
      {
        return 0;
      }
    }
    if ( KiRspInIstStack(2u, v7) )
    {
      return 0;
    }
  }
  v5 = ExpInterlockedPopEntrySListFault;
  if ( !KiDynamicTraceEnabled )
  {
    goto LABEL_5;
  }
  v10 = *(_QWORD *)(v3 + 360);
  if ( v10 >= qword_140FC2550 || v10 < ControlPc || KeGetCurrentIrql() != 15 )
  {
    goto LABEL_5;
  }
  result = 1;
LABEL_6:
  if ( (a2 & 1) == 0 && *(__int64 (__fastcall **)())(v3 + 360) == v5 )
  {
    return 1;
  }
  return result;
}
