/*
 * XREFs of IopAllocatePassiveInterruptBlock
 * Callers:
 *     IopConnectInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFindPassiveInterruptBlock
 *     IopInsertPassiveInterruptBlock
 *     KeInitializeDpc
 *     KeInitializeEvent
 */

__int64 __fastcall IopAllocatePassiveInterruptBlock(_DWORD *a1, _OWORD *a2)
{
  bool v2; // zf
  int v5; // eax
  int v6; // esi
  int inserted; // edi
  char *Pool2; // rax
  __int64 v9; // rbx
  int v10; // eax
  char v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1 == 1;
  v12 = 0;
  if ( v2 && ((v5 = a1[2]) == 0 || v5 == 3) )
  {
    v6 = a1[3];
    if ( IopFindPassiveInterruptBlock(v6) )
    {
      return 0;
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'bipK');
      v9 = (__int64)Pool2;
      if ( Pool2 )
      {
        *((_QWORD *)Pool2 + 1) = Pool2;
        *(_QWORD *)Pool2 = Pool2;
        *((_DWORD *)Pool2 + 4) = a1[2];
        *((_DWORD *)Pool2 + 5) = v6;
        *((_DWORD *)Pool2 + 8) = a1[6];
        *(_OWORD *)(Pool2 + 40) = *a2;
        v10 = a1[2];
        if ( v10 )
        {
          if ( v10 == 3 )
          {
            *(_BYTE *)(v9 + 28) = 0;
          }
        }
        else
        {
          *(_DWORD *)(v9 + 24) = a1[16];
          *(_BYTE *)(v9 + 28) = guard_dispatch_icall_no_overrides(0LL);
        }
        KeInitializeEvent((PRKEVENT)(v9 + 168), SynchronizationEvent, 1u);
        KeInitializeDpc((PRKDPC)(v9 + 104), (PKDEFERRED_ROUTINE)IopPassiveInterruptDpc, (PVOID)v9);
        *(_QWORD *)(v9 + 56) = 0LL;
        *(_QWORD *)(v9 + 88) = IopPassiveInterruptWorker;
        *(_QWORD *)(v9 + 96) = v9;
        *(_QWORD *)(v9 + 72) = 0LL;
        *(_BYTE *)(v9 + 105) = 2;
        inserted = IopInsertPassiveInterruptBlock(v9, &v12);
        if ( inserted < 0 || !v12 )
        {
          ExFreePoolWithTag((PVOID)v9, 'bipK');
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return (unsigned int)inserted;
}
