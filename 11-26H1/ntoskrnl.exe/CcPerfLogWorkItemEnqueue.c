/*
 * XREFs of CcPerfLogWorkItemEnqueue
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueAsyncRead
 *     CcPostWorkQueueCachemapUninit
 *     CcPostWorkQueueRegular
 *     CcPostWorkQueueSpecial
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWorkerThread
 * Callees:
 *     __security_check_cookie
 *     CcReferenceSharedCacheMapFileObject
 *     EtwTraceKernelEvent
 *     ObFastDereferenceObjectDeferDelete
 */

void __fastcall CcPerfLogWorkItemEnqueue(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r10
  char v7; // bl
  int v8; // ecx
  __int64 v9; // rax
  unsigned __int8 CurrentIrql; // al
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  ULONG_PTR v14; // rax
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]
  _QWORD v17[2]; // [rsp+48h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a2 + 152);
  v16 = 0LL;
  v15 = 0LL;
  if ( a1 == v4 + 72 )
  {
    v7 = 1;
  }
  else if ( a1 == v4 + 120 )
  {
    v7 = 7;
  }
  else if ( a1 == v4 + 88 )
  {
    v7 = 2;
  }
  else
  {
    if ( a1 == v4 + 104 )
    {
      goto LABEL_28;
    }
    if ( a1 == *(_QWORD *)(a2 + 136) + 848LL )
    {
      v7 = 4;
      goto LABEL_5;
    }
    if ( a1 == v4 + 312 || a1 == v4 + 384 )
    {
LABEL_28:
      v7 = 3;
    }
    else
    {
      v13 = *(_QWORD *)(v4 + 256);
      if ( a1 == v13 || a1 == v13 + 16 || a1 == v13 + 32 )
      {
        v7 = 5;
      }
      else
      {
        v7 = a1 == 0 ? 6 : 0;
      }
    }
  }
LABEL_5:
  v8 = *(_DWORD *)(a2 + 128);
  switch ( v8 )
  {
    case 2:
    case 7:
      BYTE1(v16) = 2;
      v11 = 16LL;
      if ( v8 != 2 )
      {
        v11 = 24LL;
      }
      v12 = *(_QWORD *)(v11 + a2);
      if ( a4 )
      {
        *((_QWORD *)&v15 + 1) = *(_QWORD *)((*(_QWORD *)(v12 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18);
      }
      else
      {
        v14 = CcReferenceSharedCacheMapFileObject(*(_QWORD *)(v11 + a2));
        *((_QWORD *)&v15 + 1) = *(_QWORD *)(v14 + 24);
        ObFastDereferenceObjectDeferDelete((signed __int64 *)(v12 + 96), v14, 0x63536343u);
      }
      break;
    case 1:
      v9 = *(_QWORD *)(a2 + 16);
      BYTE1(v16) = 1;
      *((_QWORD *)&v15 + 1) = *(_QWORD *)(v9 + 24);
      break;
    case 3:
      BYTE1(v16) = 3;
      break;
    case 4:
      BYTE1(v16) = 4;
      break;
  }
  LOBYTE(v16) = v7;
  *(_QWORD *)&v15 = a2;
  BYTE2(v16) = a3;
  CurrentIrql = KeGetCurrentIrql();
  v17[1] = 24LL;
  v17[0] = &v15;
  if ( CurrentIrql >= 2u )
  {
    EtwTraceKernelEvent((__int64)v17, 1u, 0x80020000, 5632, 0x500102u);
  }
  else
  {
    EtwTraceKernelEvent((__int64)v17, 1u, 0x80020000, 5632, 0x501902u);
  }
}
