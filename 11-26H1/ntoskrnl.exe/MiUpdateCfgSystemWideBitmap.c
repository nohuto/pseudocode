/*
 * XREFs of MiUpdateCfgSystemWideBitmap
 * Callers:
 *     MiUpdateImageSystemWideBitmaps
 * Callees:
 *     MiGetImageWowSubsystemIndex
 *     MiUpdateCfgSystemWideBitmapWorker
 */

__int64 __fastcall MiUpdateCfgSystemWideBitmap(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v5; // r10d
  unsigned int Flink; // r11d
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r11
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-18h]

  v3 = *a1;
  v5 = 0;
  Flink = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(*a1 + 56) + 76LL) & 0x40) != 0 )
  {
    Flink = (unsigned int)stru_140E2D510.QueueListEntry.Flink;
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 24), -1LL, -1LL);
  }
  v7 = 2 * (a2 >> 4);
  v8 = 2
     * ((_InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 24), -1LL, -1LL) + (unsigned __int64)Flink) >> 4);
  if ( *(__int16 *)(v3 + 12) >= 0 )
  {
    v9 = *(_QWORD *)&stru_140E2D510.WaitBlockFill11[16];
  }
  else
  {
    v9 = *((_QWORD *)&stru_140E2D510.Queue + 8 * (unsigned __int64)(unsigned int)MiGetImageWowSubsystemIndex(v3));
  }
  return MiUpdateCfgSystemWideBitmapWorker(v9, a3, v7, v8, v11, v5);
}
