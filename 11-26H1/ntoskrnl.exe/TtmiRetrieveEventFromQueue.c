/*
 * XREFs of TtmiRetrieveEventFromQueue
 * Callers:
 *     TtmpDispatchGetTerminalEvent
 * Callees:
 *     ExFreePoolWithTag
 *     KeResetEvent
 *     TtmiLogError
 *     TtmiLogQueueDequeueEvent
 *     TtmpAcquireQueueLock
 *     TtmpReleaseQueueLock
 */

__int64 __fastcall TtmiRetrieveEventFromQueue(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // edi
  int v5; // edx
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  _OWORD *v9; // rsi
  __int64 v10; // rax
  __int128 v11; // xmm1

  TtmpAcquireQueueLock(a1);
  if ( !*(_BYTE *)(a1 + 168) )
  {
    v4 = -1073740032;
    v5 = 474;
LABEL_3:
    TtmiLogError("TtmiRetrieveEventFromQueue", v5, -1, v4);
    goto LABEL_13;
  }
  v6 = (_QWORD *)(a1 + 152);
  v7 = *(_QWORD **)(a1 + 152);
  if ( v7 == (_QWORD *)(a1 + 152) )
  {
    v4 = -2147483622;
    v5 = 479;
    goto LABEL_3;
  }
  if ( (_QWORD *)v7[1] != v6 || (v8 = *v7, *(_QWORD **)(*v7 + 8LL) != v7) )
  {
    __fastfail(3u);
  }
  *v6 = v8;
  *(_QWORD *)(v8 + 8) = v6;
  if ( (_QWORD *)*v6 == v6 )
  {
    KeResetEvent((PRKEVENT)(a1 + 128));
  }
  v9 = v7 + 2;
  TtmiLogQueueDequeueEvent(a1, (__int64)(v7 + 2));
  v10 = 4LL;
  do
  {
    *a2 = *v9;
    a2[1] = v9[1];
    a2[2] = v9[2];
    a2[3] = v9[3];
    a2[4] = v9[4];
    a2[5] = v9[5];
    a2[6] = v9[6];
    v11 = v9[7];
    v9 += 8;
    a2[7] = v11;
    a2 += 8;
    --v10;
  }
  while ( v10 );
  *a2 = *v9;
  a2[1] = v9[1];
  ExFreePoolWithTag(v7, 'qmtT');
  v4 = 0;
LABEL_13:
  TtmpReleaseQueueLock(a1);
  return v4;
}
