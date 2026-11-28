/*
 * XREFs of ?PmRedirectRequest@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14000C8E8
 * Callers:
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001DB0 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001F90 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C (-PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 */

void __fastcall PmRedirectRequest(KSPIN_LOCK *a1, struct _IRP *a2)
{
  _QWORD *v4; // rdi
  KIRQL v5; // r14
  __int64 v6; // r8
  _QWORD *v7; // rcx

  v4 = a1 + 82;
  v5 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  if ( (_QWORD *)*v4 == v4 )
  {
    v6 = *((unsigned int *)a1 + 129);
    LODWORD(v6) = v6 | 0x400000;
    *((_DWORD *)a1 + 129) = v6;
    PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)a1, "PmRedirectRequest", v6);
  }
  *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  v7 = (_QWORD *)a1[83];
  if ( (_QWORD *)*v7 != v4 )
    __fastfail(3u);
  *((_QWORD *)a2 + 22) = v7;
  *((_QWORD *)a2 + 21) = v4;
  *v7 = (char *)a2 + 168;
  a1[83] = (KSPIN_LOCK)a2 + 168;
  KeReleaseSpinLock(a1 + 14, v5);
}
