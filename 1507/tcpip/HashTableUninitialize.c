/*
 * XREFs of HashTableUninitialize @ 0x1C0184C44
 * Callers:
 *     FlEtUninitializeCallouts @ 0x1C0184A38 (FlEtUninitializeCallouts.c)
 * Callees:
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C0184C18 (FlpEtCancelDeleteEndpointNotification.c)
 */

void __fastcall HashTableUninitialize(__int64 a1)
{
  KIRQL v2; // r15
  unsigned int i; // ebp
  __int64 **v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // rcx
  __int64 **v7; // rax
  __int64 *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  for ( i = 0; i < 0x83; ++i )
  {
    if ( !*(_DWORD *)(a1 + 8) )
      break;
    v4 = (__int64 **)(a1 + 16 * (i + 1LL));
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == (__int64 *)v4 )
        break;
      v6 = *v5;
      v7 = (__int64 **)v5[1];
      if ( *(__int64 **)(*v5 + 8) != v5 || *v7 != v5 )
        __fastfail(3u);
      *v7 = (__int64 *)v6;
      v8 = v5 + 3;
      *(_QWORD *)(v6 + 8) = v7;
      --*(_DWORD *)(a1 + 8);
      while ( 1 )
      {
        v9 = *v8;
        if ( (__int64 *)*v8 == v8 )
          break;
        v10 = *(_QWORD *)v9;
        v11 = *(_QWORD **)(v9 + 8);
        if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 || *v11 != v9 )
          __fastfail(3u);
        *v11 = v10;
        *(_QWORD *)(v10 + 8) = v11;
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 36));
        FlpEtCancelDeleteEndpointNotification(v9);
      }
      ExFreePoolWithTag(v5, 0);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v2);
}
