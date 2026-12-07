/*
 * XREFs of ?UserPushPowerStateTransitionRecord@@YAHPEAX@Z
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserPushPowerStateTransitionRecord(void *a1, __int64 a2)
{
  int InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+34h] [rbp-44h]
  int v5; // [rsp+3Ch] [rbp-3Ch]
  __int64 CurrentProcess; // [rsp+40h] [rbp-38h]
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-30h]
  void *v8; // [rsp+50h] [rbp-28h]
  __int128 v9; // [rsp+58h] [rbp-20h]

  v4 = 0LL;
  v9 = 0LL;
  v5 = 0;
  InputBuffer = 88;
  v8 = a1;
  CurrentThread = KeGetCurrentThread();
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  return ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x38u, 0LL, 0) >= 0;
}
