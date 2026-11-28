/*
 * XREFs of PciProcessEventInFullyFunctionalState @ 0x14001FD6C
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1400153FC (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x14001510C (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x1400152C0 (PciAddCommandToAction.c)
 */

__int64 __fastcall PciProcessEventInFullyFunctionalState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  void *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  *a3 = 0LL;
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == 4 )
    goto LABEL_6;
  if ( (_DWORD)result != 6 )
    return result;
  if ( !*(_BYTE *)(a1 + 212) )
  {
LABEL_6:
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      v7 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 32), &LockHandle);
      v8 = *(_QWORD *)(a1 + 24);
      if ( v8 )
      {
        v7 = *(void **)(v8 + 128);
        ObfReferenceObject(v7);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 )
      {
        v9 = *a3;
        *(_DWORD *)(v9 + 32) = 2;
        PciAddCommandToAction(v9, 2, 1LL);
        result = PciAddCommandToAction(*a3, 13, (__int64)v7);
        *(_DWORD *)(a1 + 8) = 10;
      }
      else
      {
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800LL) != 0 )
          PciAddCommandToAction(*a3, 5, 0LL);
        PciAddCommandToAction(*a3, 1, 0LL);
        result = PciAddCommandToAction(*a3, (int)v10 + 9, v10);
        *(_DWORD *)(a1 + 8) = v11;
      }
    }
  }
  else
  {
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      v6 = *a3;
      *(_DWORD *)(v6 + 32) = 1;
      PciAddCommandToAction(v6, 2, 1LL);
      result = PciAddCommandToAction(*a3, 6, 0LL);
      *(_DWORD *)(a1 + 8) = 8;
    }
  }
  return result;
}
