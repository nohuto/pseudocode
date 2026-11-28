/*
 * XREFs of EQoSHkeUpdateLayerRegistration @ 0x140184F3C
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x14025BADC (EQoSProcessPolicyChangeNotification.c)
 *     EQoSHkeClientNotifyAttachProvider @ 0x140266AC0 (EQoSHkeClientNotifyAttachProvider.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     EQoSHkeDeregister @ 0x14025C0D8 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x14025C184 (EQoSHkeRegister.c)
 */

__int64 EQoSHkeUpdateLayerRegistration()
{
  char v0; // bl
  PVOID *v1; // rdx
  PVOID *v2; // rax
  KIRQL v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v4);
  v1 = (PVOID *)EQoSPolicyTableList;
  while ( v1 != &EQoSPolicyTableList )
  {
    v2 = v1;
    v1 = (PVOID *)*v1;
    if ( v2[7] )
    {
      v0 = 1;
      break;
    }
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v4);
  if ( v0 == 1 )
    return EQoSHkeRegister();
  else
    return EQoSHkeDeregister();
}
