/*
 * XREFs of StorAcquireSpinLock
 * Callers:
 *     StorPortNotification
 * Callees:
 *     RaidAdapterAcquireInterruptLock
 */

void __fastcall StorAcquireSpinLock(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  KIRQL v7; // si
  __int64 v8; // rbp
  unsigned int i; // edi
  int v10; // edx
  _KINTERRUPT *v11; // rcx

  v4 = *(_QWORD *)(a1 - 16);
  v5 = 0LL;
  if ( v4 && *(_QWORD *)v4 && (*(_DWORD *)(v4 + 248) & 1) == 0 && **(_DWORD **)v4 == 1094997074 )
  {
    v5 = *(_DWORD **)v4;
  }
  else if ( (unsigned int)(a2 - 2) <= 1 )
  {
    return;
  }
  if ( a4 )
  {
    *(_DWORD *)a4 = a2;
    if ( a2 == 3 )
    {
      v7 = 0;
      if ( *((_BYTE *)v5 + 4433) )
      {
        v8 = *((_QWORD *)v5 + 552);
        v7 = KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v8 + 24));
        if ( v5[1100] == 2 )
        {
          for ( i = 1; i < *(_DWORD *)(v8 + 4); ++i )
          {
            KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v8 + 48LL * i + 24));
          }
        }
      }
      else
      {
        v11 = (_KINTERRUPT *)*((_QWORD *)v5 + 108);
        if ( v11 )
        {
          v7 = KeAcquireInterruptSpinLock(v11);
        }
      }
      *(_BYTE *)(a4 + 24) = v7;
    }
    else
    {
      v10 = a2 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          if ( v5[222] )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5 + 110, (PKLOCK_QUEUE_HANDLE)(a4 + 8));
          }
          else
          {
            *(_BYTE *)(a4 + 8) = RaidAdapterAcquireInterruptLock((__int64)v5);
          }
        }
        else
        {
          *(_DWORD *)a4 = 0;
        }
      }
      else if ( a3 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 64), (PKLOCK_QUEUE_HANDLE)(a4 + 8));
      }
    }
  }
}
