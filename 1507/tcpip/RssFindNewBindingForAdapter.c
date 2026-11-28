/*
 * XREFs of RssFindNewBindingForAdapter @ 0x1C0211C70
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C01F0700 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C009B5D0 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C009B5E0 (RssLockBindingPortList.c)
 */

void __fastcall RssFindNewBindingForAdapter(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  PVOID *v6; // r14
  __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // ebp
  KIRQL v10; // al

  v2 = (KSPIN_LOCK *)(a1 + 16);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( *(_QWORD *)(a1 + 96) == a2 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    KeReleaseSpinLock(v2, v5);
    v6 = (PVOID *)RssBindingList;
    while ( !*(_QWORD *)(a1 + 96) && v6 != &RssBindingList )
    {
      v7 = (__int64)v6;
      v6 = (PVOID *)*v6;
      RssLockBindingPortList(v7);
      v8 = *(_DWORD *)(v7 + 48);
      v9 = 0;
      if ( v8 )
      {
        while ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 16LL * v9 + 8) != a1 )
        {
          if ( ++v9 >= v8 )
            goto LABEL_12;
        }
        v10 = KeAcquireSpinLockRaiseToDpc(v2);
        if ( !*(_QWORD *)(a1 + 96) )
        {
          *(_QWORD *)(a1 + 96) = v7;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 16LL * v9);
        }
        KeReleaseSpinLock(v2, v10);
      }
LABEL_12:
      RssUnlockBindingPortList(v7);
    }
  }
  else
  {
    KeReleaseSpinLock(v2, v5);
  }
}
