/*
 * XREFs of ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140028030
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmFreeTelemetry(_QWORD *P)
{
  __int64 i; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  for ( i = 0LL; i != 4; ++i )
  {
    v3 = (void *)P[i + 56];
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
  }
  v4 = (void *)P[54];
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)P[53];
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(P, 0);
}
