/*
 * XREFs of KeSetProcess
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeSetProcess(__int64 a1)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v4; // r15d
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  char v9; // al
  __int64 v10; // r8

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v4 = *(_DWORD *)(a1 + 4);
  v5 = (_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 1;
  v6 = *(_QWORD **)(a1 + 8);
  while ( v6 != v5 )
  {
    v7 = v6;
    v8 = (__int64)v6;
    v6 = (_QWORD *)*v6;
    v9 = *((_BYTE *)v7 + 16);
    switch ( v9 )
    {
      case 1:
        v10 = *((unsigned __int16 *)v7 + 9);
        goto LABEL_9;
      case 2:
        *(_BYTE *)(v8 + 17) = 5;
        KiInsertQueueInternal(v7[3], (_QWORD *)v8);
        break;
      case 4:
        *(_BYTE *)(v8 + 17) = 5;
        *(_DWORD *)(a1 + 4) = 0;
        KiInsertQueueDpc(v7[3], a1, v8, 0LL, 0);
        break;
      default:
        v10 = 256LL;
LABEL_9:
        KiTryUnwaitThread((__int64)CurrentPrcb, v8, v10, 0LL);
        break;
    }
  }
  *(_QWORD *)(a1 + 16) = v5;
  *v5 = v5;
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
  return v4;
}
