/*
 * XREFs of CmpAllocatePostBlock
 * Callers:
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_NotifyQuotaCharge__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeEvent
 */

_DWORD *__fastcall CmpAllocatePostBlock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r12d
  int v7; // ebx
  unsigned int v8; // esi
  _DWORD *Pool2; // rdi
  __int64 v10; // rax
  POOL_FLAGS v11; // rcx
  _KEVENT *v12; // rax
  int v13; // ebx
  _QWORD *v15; // rax
  _QWORD *v16; // rax

  v6 = a2;
  v7 = a1;
  if ( !(unsigned int)Feature_NotifyQuotaCharge__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4)
    || v7 == 4
    || (v8 = 0, v7 == 2) )
  {
    v8 = 1;
  }
  Pool2 = ExAllocatePool2((POOL_FLAGS)(v8 + 256LL), 0x48uLL, 'bpMC');
  if ( Pool2 )
  {
    Pool2[14] = v6 | v7;
    if ( ((v6 | v7) & 0x10000) != 0 )
    {
      *((_QWORD *)Pool2 + 6) = 0LL;
      if ( (unsigned int)(v7 - 3) > 1 )
      {
        v10 = 64LL;
        v11 = POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED;
      }
      else
      {
        v10 = 256LL;
        v11 = POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED;
      }
      if ( !v8 )
      {
        v11 = v10;
      }
      v12 = (_KEVENT *)ExAllocatePool2(v11, 0x70uLL, '44MC');
      *((_QWORD *)Pool2 + 8) = v12;
      if ( v12 )
      {
        v13 = v7 - 1;
        if ( v13 )
        {
          if ( v13 == 2 )
          {
            *(_OWORD *)&v12->Header.Lock = 0LL;
            v12->Header.WaitListHead.Blink = 0LL;
          }
        }
        else
        {
          KeInitializeEvent(v12, SynchronizationEvent, 0);
        }
        return Pool2;
      }
    }
    else
    {
      *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a4 + 64);
      v15 = ExAllocatePool2((POOL_FLAGS)(v8 + 256LL), 0x18uLL, '54MC');
      *((_QWORD *)Pool2 + 6) = v15;
      if ( v15 )
      {
        v15[2] = a3;
        v16 = (_QWORD *)*((_QWORD *)Pool2 + 6);
        v16[1] = v16;
        *v16 = v16;
        return Pool2;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
