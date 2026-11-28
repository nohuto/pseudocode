/*
 * XREFs of IPsecQueuePendCtxt @ 0x1402751E0
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x140274F60 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1401284EC (IPsecDoPendCtxt5TuplesMatch.c)
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecQueuePendCtxt(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rdi
  BOOL v6; // eax
  _QWORD *v7; // rcx
  _DWORD *v8; // rbx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
  v4 = (_QWORD *)(a2 + 480);
  for ( i = *(_QWORD **)(a2 + 480); i != v4; i = (_QWORD *)*i )
  {
    v6 = IPsecDoPendCtxt5TuplesMatch((__int64)a1, (__int64)i);
    v7 = (_QWORD *)*i;
    if ( v6 )
    {
      if ( (_QWORD *)v7[1] != i )
        goto LABEL_11;
      v11 = (_QWORD *)i[1];
      if ( (_QWORD *)*v11 != i )
        goto LABEL_11;
      *v11 = v7;
      v8 = (_DWORD *)(a2 + 472);
      v7[1] = v11;
      v9 = i;
LABEL_6:
      --*v8;
      IPSecUnPendPacket(3221266448LL, v9, a2);
      goto LABEL_7;
    }
  }
  v8 = (_DWORD *)(a2 + 472);
  if ( *(_DWORD *)(a2 + 472) == 30 )
  {
    v9 = *(_QWORD **)(a2 + 488);
    if ( (_QWORD *)*v9 != v4 || (v12 = (_QWORD *)v9[1], (_QWORD *)*v12 != v9) )
LABEL_11:
      __fastfail(3u);
    *(_QWORD *)(a2 + 488) = v12;
    *v12 = v4;
    goto LABEL_6;
  }
LABEL_7:
  v10 = *v4;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 )
    goto LABEL_11;
  *a1 = v10;
  a1[1] = v4;
  *(_QWORD *)(v10 + 8) = a1;
  *v4 = a1;
  ++*v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
