/*
 * XREFs of HashTableUninitialize @ 0x1401B34B4
 * Callers:
 *     FlEtUninitializeCallouts @ 0x1401B3434 (FlEtUninitializeCallouts.c)
 * Callees:
 *     FlpEtCancelDeleteEndpointNotification @ 0x140112A50 (FlpEtCancelDeleteEndpointNotification.c)
 */

void HashTableUninitialize()
{
  PKSPIN_LOCK v0; // rbx
  KIRQL v1; // r15
  unsigned int i; // esi
  __int64 v3; // rbp
  __int64 *v4; // rdi
  __int64 v5; // rax
  __int64 **v6; // rcx
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax

  v0 = TeredoFilterSet;
  v1 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  for ( i = 0; i < 0x83; ++i )
  {
    if ( !*((_DWORD *)v0 + 2) )
      break;
    v3 = 2LL * i;
    while ( 1 )
    {
      v4 = (__int64 *)v0[v3 + 2];
      if ( v4 == (__int64 *)&v0[v3 + 2] )
        break;
      v5 = *v4;
      if ( *(__int64 **)(*v4 + 8) != v4 || (v6 = (__int64 **)v4[1], *v6 != v4) )
LABEL_15:
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      v7 = v4 + 3;
      *(_QWORD *)(v5 + 8) = v6;
      --*((_DWORD *)v0 + 2);
      while ( 1 )
      {
        v8 = *v7;
        if ( (__int64 *)*v7 == v7 )
          break;
        v9 = *(_QWORD *)v8;
        if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
          goto LABEL_15;
        v10 = *(_QWORD **)(v8 + 8);
        if ( *v10 != v8 )
          goto LABEL_15;
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 32));
        FlpEtCancelDeleteEndpointNotification(v8);
      }
      ExFreePoolWithTag(v4, 0);
    }
  }
  KeReleaseSpinLock(v0, v1);
}
