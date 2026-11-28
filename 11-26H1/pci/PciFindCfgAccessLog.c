/*
 * XREFs of PciFindCfgAccessLog @ 0x140007D60
 * Callers:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // edi
  KIRQL v5; // si
  __int64 i; // rcx
  __int64 v7; // rbx

  v4 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v5 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  for ( i = PciCfgAccessLogListHead; (__int64 *)i != &PciCfgAccessLogListHead; i = *(_QWORD *)i )
  {
    v7 = i - 16;
    if ( *(_DWORD *)(i + 16) == v4 )
    {
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v5);
      return v7;
    }
  }
  KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
  KeLowerIrql(v5);
  return 0LL;
}
