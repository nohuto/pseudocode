/*
 * XREFs of PopDirectedDripsDiagQueryAndResetPnpAccounting
 * Callers:
 *     PopDirectedDripsDiagNotifySessionStop
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe
 */

void __fastcall PopDirectedDripsDiagQueryAndResetPnpAccounting(__int64 a1, _QWORD *a2, __int64 a3, _OWORD *a4)
{
  KIRQL v7; // al
  __int64 v8; // rcx
  char v9; // di
  KIRQL v10; // si
  __int128 v11; // xmm0
  __int64 v12; // rcx

  v7 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
  v9 = byte_140F0BE18;
  v10 = v7;
  if ( byte_140F0BE18 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v8, 0);
  }
  v11 = xmmword_140F0BF28;
  *a2 = qword_140F0BE20;
  *(_OWORD *)a3 = v11;
  *(_OWORD *)(a3 + 16) = xmmword_140F0BF38;
  *(_OWORD *)(a3 + 32) = xmmword_140F0BF48;
  *(_OWORD *)(a3 + 48) = xmmword_140F0BF58;
  *(_OWORD *)(a3 + 64) = xmmword_140F0BF68;
  *(_OWORD *)(a3 + 80) = xmmword_140F0BF78;
  *(_OWORD *)(a3 + 96) = xmmword_140F0BF88;
  *(_QWORD *)(a3 + 112) = qword_140F0BF98;
  *a4 = xmmword_140F0BE38;
  a4[1] = xmmword_140F0BE48;
  a4[2] = xmmword_140F0BE58;
  a4[3] = xmmword_140F0BE68;
  a4[4] = xmmword_140F0BE78;
  a4[5] = xmmword_140F0BE88;
  a4[6] = xmmword_140F0BE98;
  a4[7] = xmmword_140F0BEA8;
  a4[8] = xmmword_140F0BEB8;
  a4[9] = xmmword_140F0BEC8;
  a4[10] = xmmword_140F0BED8;
  a4[11] = xmmword_140F0BEE8;
  a4[12] = xmmword_140F0BEF8;
  a4[13] = xmmword_140F0BF08;
  a4[14] = xmmword_140F0BF18;
  qword_140F0BE20 = 0LL;
  memset_0(&xmmword_140F0BF28, 0, 0x78uLL);
  memset_0(&xmmword_140F0BE38, 0, 0xF0uLL);
  if ( v9 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v12, 1);
  }
  KeReleaseSpinLock(&qword_140F0BD90, v10);
}
