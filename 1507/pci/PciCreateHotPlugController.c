/*
 * XREFs of PciCreateHotPlugController @ 0x1C0037998
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00369AC (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall PciCreateHotPlugController(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *PoolWithTag; // rax
  char *v6; // rdi
  __int64 result; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x1F8uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x1F8uLL);
  *(_QWORD *)v6 = a1;
  *((_DWORD *)v6 + 56) = 1;
  *((_QWORD *)v6 + 2) = v6 + 8;
  *((_QWORD *)v6 + 1) = v6 + 8;
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 3);
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 21);
  v6[176] = 0;
  KeInitializeTimer((PKTIMER)(v6 + 40));
  KeInitializeDpc((PRKDPC)(v6 + 104), (PKDEFERRED_ROUTINE)PciHotPlugCommandTimer, v6);
  *((_QWORD *)v6 + 31) = v6;
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 33);
  *((_QWORD *)v6 + 35) = v6 + 272;
  *((_QWORD *)v6 + 34) = v6 + 272;
  KeInitializeTimer((PKTIMER)(v6 + 304));
  KeInitializeDpc((PRKDPC)(v6 + 368), (PKDEFERRED_ROUTINE)PciHotPlugSlotTimer, v6 + 232);
  result = 0LL;
  *a3 = v6;
  return result;
}
