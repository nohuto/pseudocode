/*
 * XREFs of IPsecQueuePendCtxt @ 0x1C01F8028
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C01F66C8 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C016FC04 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecQueuePendCtxt(__int64 *a1, __int64 a2)
{
  __int64 *v4; // rdi
  __int64 *i; // rbx
  __int64 **v6; // rdx
  __int64 **v7; // rax
  __int64 *v8; // rcx
  __int64 **v9; // rax
  __int64 v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
  v4 = (__int64 *)(a2 + 440);
  for ( i = *(__int64 **)(a2 + 440); i != v4; i = (__int64 *)*i )
  {
    if ( (unsigned int)IPsecDoPendCtxt5TuplesMatch((__int64)a1, (__int64)i) )
    {
      v8 = (__int64 *)*i;
      v9 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v9 != i )
        __fastfail(3u);
      *v9 = v8;
      v6 = (__int64 **)i;
      v8[1] = (__int64)v9;
      goto LABEL_12;
    }
  }
  if ( *(_DWORD *)(a2 + 432) != 30 )
    goto LABEL_13;
  v6 = *(__int64 ***)(a2 + 448);
  v7 = (__int64 **)v6[1];
  if ( *v6 != v4 || *v7 != (__int64 *)v6 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 448) = v7;
  *v7 = v4;
LABEL_12:
  --*(_DWORD *)(a2 + 432);
  IPSecUnPendPacket(0xC000A010, (__int64)v6, a2);
LABEL_13:
  v10 = *v4;
  *a1 = *v4;
  a1[1] = (__int64)v4;
  if ( *(__int64 **)(v10 + 8) != v4 )
    __fastfail(3u);
  *(_QWORD *)(v10 + 8) = a1;
  *v4 = (__int64)a1;
  ++*(_DWORD *)(a2 + 432);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
