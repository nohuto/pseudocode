/*
 * XREFs of HidpWaitForSignal @ 0x1C0005F04
 * Callers:
 *     HidpIdleNotificationCallback @ 0x1C0012640 (HidpIdleNotificationCallback.c)
 *     HidpStartDevice @ 0x1C001F564 (HidpStartDevice.c)
 *     HidpFdoPnp @ 0x1C0021BF0 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0026A08 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_dqqs @ 0x1C00103C0 (WPP_RECORDER_SF_dqqs.c)
 *     WPP_RECORDER_SF_qdsq @ 0x1C0010550 (WPP_RECORDER_SF_qdsq.c)
 */

NTSTATUS __fastcall HidpWaitForSignal(void *a1, const char *a2, _QWORD *a3)
{
  void *v5; // rbp
  int v6; // esi
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  int Timeout; // [rsp+20h] [rbp-38h]
  int Timeouta; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v15; // [rsp+78h] [rbp+20h] BYREF

  v15.QuadPart = -600000000LL;
  v5 = a1;
  v6 = 0;
  while ( 1 )
  {
    result = KeWaitForSingleObject(a1, Executive, 0, 0, &v15);
    if ( result != 258 )
      break;
    DbgPrint(
      "\nHIDCLASS Watchdog: Thread 0x%p has been waiting %d minutes for %s to complete for FDO extension 0x%p\n",
      KeGetCurrentThread(),
      ++v6,
      a2,
      a3);
    WPP_RECORDER_SF_qdsq(a3[74], v10, v11, v12, Timeouta, (char)KeGetCurrentThread(), v6, (__int64)a2, (char)a3);
    a1 = v5;
  }
  if ( result < 0 )
    return WPP_RECORDER_SF_dqqs(
             a3[74],
             v8,
             v9,
             result,
             Timeout,
             result,
             (char)KeGetCurrentThread(),
             (char)a3,
             (__int64)a2);
  return result;
}
