/*
 * XREFs of ?PmSetSystemCriticalFlagPhase1@@YAXPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x140022980
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmIsSystemCriticalFlagNeeded@@YAEPEAU_DEVICE_EXTENSION@@PEAK1@Z @ 0x14000D9AC (-PmIsSystemCriticalFlagNeeded@@YAEPEAU_DEVICE_EXTENSION@@PEAK1@Z.c)
 */

void __fastcall PmSetSystemCriticalFlagPhase1(struct _KMUTANT *a1, unsigned __int8 *a2)
{
  _LIST_ENTRY *Flink; // rax
  unsigned int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( *(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 440LL) )
  {
    *a2 = 0;
    if ( PmIsSystemCriticalFlagNeeded((struct _DEVICE_EXTENSION *)a1, 0LL, &v4) )
    {
      KeWaitForSingleObject(&a1[1], Executive, 0, 0, 0LL);
      Flink = a1->Header.WaitListHead.Flink;
      BYTE4(a1[10].OwnerThread) = 1;
      LODWORD(a1->Header.WaitListHead.Flink[3].Flink) = v4 | LODWORD(Flink[3].Flink);
      KeReleaseMutex(a1 + 1, 0);
    }
  }
  else
  {
    *a2 = 1;
  }
}
