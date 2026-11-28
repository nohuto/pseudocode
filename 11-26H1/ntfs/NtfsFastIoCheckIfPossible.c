/*
 * XREFs of NtfsFastIoCheckIfPossible @ 0x1400E07B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001DAB0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char __fastcall NtfsFastIoCheckIfPossible(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        char a4,
        ULONG a5,
        char a6)
{
  int v10; // ecx
  char v11; // bl
  _BYTE *v13; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v14[560]; // [rsp+40h] [rbp-258h] BYREF

  memset(v14, 0, 0x228uLL);
  v13 = v14;
  KeEnterCriticalRegion();
  memset(v14, 0, 0x228uLL);
  NtfsInitializeIrpContextInternal(0LL, a4, 1, (__int64 *)&v13);
  NtfsSetIrpContextVcb((__int64)v13, *(_QWORD *)(*((_QWORD *)a1 + 3) + 192LL));
  v11 = NtfsFastIoCheckIfPossibleInternal(v10, a1, a2, a3, a5, a6);
  NtfsCleanupIrpContext((__int64)v13, 0);
  KeLeaveCriticalRegion();
  return v11;
}
