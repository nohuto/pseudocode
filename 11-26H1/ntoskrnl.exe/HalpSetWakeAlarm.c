/*
 * XREFs of HalpSetWakeAlarm
 * Callers:
 *     HaliSetWakeAlarm
 *     HalpCheckWakeupTimeAndAdjust
 * Callees:
 *     HalpAcquireCmosSpinLockAndWait
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpSetWakeAlarm(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int8 v7; // al
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  char v11; // al

  HalpAcquireCmosSpinLockAndWait();
  v3 = a2[10];
  __outbyte(0x70u, 1u);
  __outbyte(0x71u, v3 % 0xA + 16 * (v3 / 0xA));
  v4 = a2[8];
  __outbyte(0x70u, 3u);
  __outbyte(0x71u, v4 % 0xA + 16 * (v4 / 0xA));
  v5 = a2[6];
  __outbyte(0x70u, 5u);
  v6 = (unsigned int)v5 % 0xA;
  __outbyte(0x71u, v6 + 16 * ((unsigned int)v5 / 0xA));
  if ( (unsigned __int8)byte_140FBC12A > 9u )
  {
    v5 = a2[4];
    __outbyte(0x70u, byte_140FBC12A);
    v6 = (unsigned int)v5 % 0xA;
    __outbyte(0x71u, v6 + 16 * ((unsigned int)v5 / 0xA));
    if ( (unsigned __int8)byte_140FBC12B > 9u )
    {
      v9 = a2[2];
      __outbyte(0x70u, byte_140FBC12B);
      v10 = v9;
      v11 = 16 * (v9 / 0xA);
      v5 = 10 * (v9 / 0xA);
      v6 = v10 - (unsigned int)v5;
      __outbyte(0x71u, v6 + v11);
    }
  }
  __outbyte(0x70u, 0xBu);
  v7 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  LOBYTE(v5) = v7 & 0x41 | 0x22;
  __outbyte(0x71u, v5);
  __outbyte(0x70u, 0xCu);
  __inbyte(0x71u);
  __outbyte(0x70u, 0xDu);
  __inbyte(0x71u);
  HalpReleaseCmosSpinLock(v5, 113LL, v6);
  return 0LL;
}
