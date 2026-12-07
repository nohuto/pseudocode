/*
 * XREFs of PopDiagTraceCsResiliencyExit
 * Callers:
 *     PopSleepstudyCaptureResiliencyStatistics
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopBatteryGetEnergyDrainFromDischage
 *     PpmConvertTimeTo
 */

void __fastcall PopDiagTraceCsResiliencyExit(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // ebx
  KIRQL v13; // r15
  __int64 v14; // r10
  __int64 v15; // r9
  int EnergyDrainFromDischage; // edx
  __int64 v17; // r11
  ULONGLONG v18; // rax
  __int64 v19; // r11
  __int128 v20; // [rsp+20h] [rbp-48h]

  DWORD1(v20) = 0;
  v12 = 0;
  v13 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  v14 = a5;
  LOBYTE(v15) = byte_140F12248;
  xmmword_140F12288 = *(_OWORD *)a8;
  xmmword_140F12298 = *(_OWORD *)(a8 + 16);
  qword_140F122A8 = *(_QWORD *)(a8 + 32);
  if ( a5 )
  {
    EnergyDrainFromDischage = PopBatteryGetEnergyDrainFromDischage(dword_140F12244, *(_DWORD *)(a2 + 12), a8, v15);
    LODWORD(v20) = xmmword_140F12250 | *(_DWORD *)a4;
    *((_QWORD *)&v20 + 1) = *((_QWORD *)&xmmword_140F12250 + 1) - *(_QWORD *)(a4 + 8);
  }
  else
  {
    EnergyDrainFromDischage = 0;
    *((_QWORD *)&v20 + 1) = 0LL;
    LODWORD(v20) = xmmword_140F12250;
  }
  if ( byte_140F12242 )
  {
    v12 = 2;
  }
  if ( byte_140F12241 )
  {
    v12 |= 1u;
  }
  if ( !(_BYTE)v15 || !a3 )
  {
    v12 |= 4u;
  }
  if ( byte_140F12243 )
  {
    v12 |= 8u;
  }
  if ( byte_140F12271 )
  {
    v12 |= 0x10u;
  }
  if ( byte_140F12270 )
  {
    v12 |= 0x20u;
  }
  *(_DWORD *)(a1 + 68) = dword_140F1226C;
  *(_DWORD *)(a1 + 64) = dword_140F12268;
  *(_DWORD *)(a1 + 56) = dword_140F12260;
  *(_DWORD *)(a1 + 60) = dword_140F12264;
  *(_QWORD *)(a1 + 72) = qword_140F12280;
  *(_QWORD *)(a1 + 16) = a6;
  *(_DWORD *)a1 = v12;
  *(_DWORD *)(a1 + 32) = EnergyDrainFromDischage;
  *(_QWORD *)(a1 + 24) = a7;
  *(_QWORD *)(a1 + 8) = v14;
  *(_OWORD *)(a1 + 40) = v20;
  *(_QWORD *)(a1 + 120) = PpmConvertTimeTo(qword_140F122C0, 0xF4240uLL);
  *(_QWORD *)(a1 + 128) = PpmConvertTimeTo(qword_140F122C8, 0xF4240uLL);
  *(_QWORD *)(a1 + 136) = PpmConvertTimeTo(qword_140F122D0, 0xF4240uLL);
  v17 = 0LL;
  *(_DWORD *)(a1 + 144) = dword_140F122D8;
  *(_OWORD *)(a1 + 80) = xmmword_140F12288;
  *(_OWORD *)(a1 + 96) = xmmword_140F12298;
  *(_QWORD *)(a1 + 112) = qword_140F122A8;
  do
  {
    v18 = PpmConvertTimeTo(qword_140F12338[v17], 0xF4240uLL);
    *(_QWORD *)(a1 + 8 * v19 + 152) = v18;
    v17 = v19 + 1;
  }
  while ( v17 != 11 );
  PopCsResiliencyStats[0] = 0;
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v13);
}
