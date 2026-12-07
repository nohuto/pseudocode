/*
 * XREFs of IopDisassociateThreadIrp
 * Callers:
 *     IoCancelThreadIo
 * Callees:
 *     IoAllocateErrorLogEntry
 *     IoWriteErrorLogEntry
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

LONG_PTR IopDisassociateThreadIrp()
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v1; // rdx
  char *p_SystemCallNumber; // rsi
  KIRQL v3; // al
  __int64 v4; // rdi
  KIRQL v5; // bp
  LONG_PTR result; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  void *v12; // rdi
  __int64 v13; // rdx
  _DWORD *ErrorLogEntry; // rax

  CurrentIrql = KeGetCurrentIrql();
  v1 = 1LL;
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  p_SystemCallNumber = (char *)&KeGetCurrentThread()[1].SystemCallNumber;
  if ( *(char **)p_SystemCallNumber == p_SystemCallNumber )
  {
    goto LABEL_8;
  }
  v3 = KeAcquireQueuedSpinLock(0xBuLL);
  v4 = *(_QWORD *)p_SystemCallNumber;
  v5 = v3;
  if ( *(char *)(*(_QWORD *)p_SystemCallNumber + 35LL) == *(char *)(*(_QWORD *)p_SystemCallNumber + 34LL) + 2 )
  {
    KeReleaseQueuedSpinLock(0xBuLL, v3);
LABEL_8:
    if ( KiIrqlFlags )
    {
      LOBYTE(v1) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
    return result;
  }
  ObfReferenceObjectWithTag(*(PVOID *)(v4 + 120), 'tlfD');
  v7 = *(_QWORD **)p_SystemCallNumber;
  if ( *(char **)(*(_QWORD *)p_SystemCallNumber + 8LL) != p_SystemCallNumber
    || (v8 = *v7, *(_QWORD **)(*v7 + 8LL) != v7)
    || (*(_QWORD *)p_SystemCallNumber = v8,
        *(_QWORD *)(v8 + 8) = p_SystemCallNumber,
        *(_QWORD *)(v4 + 8) = v4,
        *(_QWORD *)v4 = v4,
        v9 = (_QWORD *)qword_140F86928,
        *(__int64 **)qword_140F86928 != &IopDeadIrps) )
  {
    __fastfail(3u);
  }
  *v7 = &IopDeadIrps;
  v7[1] = v9;
  *v9 = v7;
  qword_140F86928 = (__int64)v7;
  if ( *(_BYTE *)(v4 + 35) <= *(_BYTE *)(v4 + 34)
    && (v10 = *(_QWORD *)(v4 + 160)) != 0
    && (v11 = *(_QWORD *)(v4 + 152), v12 = *(void **)(v11 + 40), *(void **)(v10 + 8) == v12) )
  {
    ObfReferenceObjectWithTag(*(PVOID *)(v11 + 40), 'tlfD');
  }
  else
  {
    v12 = 0LL;
  }
  KeReleaseQueuedSpinLock(0xBuLL, v5);
  if ( KiIrqlFlags )
  {
    LOBYTE(v13) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( v12 )
  {
    ErrorLogEntry = IoAllocateErrorLogEntry(v12, 0x30u);
    if ( ErrorLogEntry )
    {
      ErrorLogEntry[3] = -2147221450;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
    return ObfDereferenceObjectWithTag(v12, 'tlfD');
  }
  return result;
}
