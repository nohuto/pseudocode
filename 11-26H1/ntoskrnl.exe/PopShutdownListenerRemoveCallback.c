/*
 * XREFs of PopShutdownListenerRemoveCallback
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopShutdownListenerRemoveCallback(_QWORD *a1)
{
  PVOID v1; // rdi
  PVOID v2; // rsi
  PVOID v3; // rbp
  KIRQL v4; // al
  PVOID *v5; // rbx
  KIRQL v6; // dl
  _QWORD *v7; // rax
  PVOID *v8; // rcx
  unsigned int v9; // edi

  v1 = (PVOID)a1[1];
  v2 = (PVOID)a1[2];
  v3 = (PVOID)a1[3];
  v4 = KeAcquireSpinLockRaiseToDpc(&PopShutdownNotificationCallbackLock);
  v5 = (PVOID *)PopShutdownNotificationCallbackList;
  v6 = v4;
  if ( PopShutdownNotificationCallbackList == &PopShutdownNotificationCallbackList )
  {
    goto LABEL_11;
  }
  do
  {
    if ( v5[3] == v2 && v5[2] == v1 && v5[4] == v3 )
    {
      break;
    }
    v5 = (PVOID *)*v5;
  }
  while ( v5 != &PopShutdownNotificationCallbackList );
  if ( v5 == &PopShutdownNotificationCallbackList )
  {
LABEL_11:
    v5 = 0LL;
    v9 = -1073741275;
  }
  else
  {
    v7 = *v5;
    if ( *((PVOID **)*v5 + 1) != v5 || (v8 = (PVOID *)v5[1], *v8 != v5) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    v9 = 0;
    v7[1] = v8;
  }
  KeReleaseSpinLock(&PopShutdownNotificationCallbackLock, v6);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, ' meM');
  }
  return v9;
}
