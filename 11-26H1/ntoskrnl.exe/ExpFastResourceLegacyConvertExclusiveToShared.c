/*
 * XREFs of ExpFastResourceLegacyConvertExclusiveToShared
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExpConvertFastResourceExclusiveToShared
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpFastResourceLegacyConvertExclusiveToShared(_QWORD *BugCheckParameter1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 *i; // rax
  _OWORD *OwnerEntryForLegacyShim; // rax
  char v8; // dl

  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (*BugCheckParameter1 & 1LL) == 0 || (struct _KTHREAD *)BugCheckParameter1[10] != CurrentThread )
  {
    for ( i = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
          i != &CurrentThread[1].LastXStateSaveDebugInfo;
          i = (unsigned __int64 *)*i )
    {
      v8 = *((_BYTE *)i + 37);
      if ( (v8 & 2) == 0 && (_QWORD *)i[3] == BugCheckParameter1 && (v8 & 1) != 0 )
      {
        goto LABEL_8;
      }
    }
LABEL_20:
    KeBugCheckEx(0xE3u, (ULONG_PTR)BugCheckParameter1, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  i = BugCheckParameter1 + 8;
LABEL_8:
  if ( !i )
  {
    goto LABEL_20;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(CurrentIrql);
  if ( (*BugCheckParameter1 & 1LL) == 0 )
  {
    KeBugCheckEx(0x1C6u, 0x16uLL, (ULONG_PTR)BugCheckParameter1, (ULONG_PTR)CurrentThread, 0LL);
  }
  OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
  return ExpConvertFastResourceExclusiveToShared((__int64)BugCheckParameter1, (unsigned __int64)OwnerEntryForLegacyShim);
}
