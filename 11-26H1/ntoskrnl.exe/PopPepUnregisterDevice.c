/*
 * XREFs of PopPepUnregisterDevice
 * Callers:
 *     PopFxUnregisterDevice
 * Callees:
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeWaitForSingleObject
 *     PopPepProcessEvent
 *     PopPepRemoveDevice
 *     PopPepUpdateIdleStateRefCount
 *     PopPepWaitForDeviceRelease
 */

void __fastcall PopPepUnregisterDevice(__int64 *P)
{
  __int64 v2; // rax
  int v3; // ecx
  unsigned int i; // edi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-18h]

  DbgPrintEx(0x92u, 3u, "PopPep: unregister device (0x%p)\n", P);
  PopPepProcessEvent((__int64)P, 0LL, 6u, 5u, (__int64)Timeout, 0LL);
  KeWaitForSingleObject(P + 5, Executive, 0, 0, 0LL);
  PopPepWaitForDeviceRelease((__int64)P);
  PopPepRemoveDevice(P);
  v2 = *((int *)P + 42);
  v3 = 0;
  if ( (_DWORD)v2 != 4 )
  {
    v3 = *((_DWORD *)P + v2 + 35);
  }
  PopPepUpdateIdleStateRefCount(v3, 0, 0, (__int64)P, 0xFFFFFFFF);
  for ( i = 0; i < *((_DWORD *)P + 45); ++i )
  {
    PopPepUpdateIdleStateRefCount(*(_DWORD *)(P[26 * i + 49] + 16), 0, 0, (__int64)P, i);
  }
  ExFreePoolWithTag(P, 'TpeP');
}
