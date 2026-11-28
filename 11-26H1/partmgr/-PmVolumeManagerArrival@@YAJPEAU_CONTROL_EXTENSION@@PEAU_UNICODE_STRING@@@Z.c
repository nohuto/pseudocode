/*
 * XREFs of ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x14000F0C0
 * Callers:
 *     ?PmVolumeManagerNotification@@YAJPEAX0@Z @ 0x14001D5B0 (-PmVolumeManagerNotification@@YAJPEAX0@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     ?PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z @ 0x14002432C (-PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z.c)
 *     ?PmVolumeManagerRemoval@@YAJPEAU_CONTROL_EXTENSION@@PEAU_VOLUME_MANAGER@@@Z @ 0x1400245B0 (-PmVolumeManagerRemoval@@YAJPEAU_CONTROL_EXTENSION@@PEAU_VOLUME_MANAGER@@@Z.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmVolumeManagerArrival(struct _CONTROL_EXTENSION *a1, struct _UNICODE_STRING *a2)
{
  __int64 MaximumLength; // r14
  _UNICODE_STRING *Pool2; // rax
  _UNICODE_STRING *v6; // rdi
  NTSTATUS DeviceObjectPointer; // esi
  struct _CONTROL_EXTENSION *v8; // rcx
  _DEVICE_OBJECT *Buffer; // rcx
  _UNICODE_STRING *i; // rax
  _UNICODE_STRING **v11; // rcx
  char *v12; // rdi
  char *j; // rbx
  char v14; // bp
  KIRQL v15; // al
  __int64 v16; // r8
  KIRQL v17; // r15
  char *v18; // rdx
  __int128 InputBuffer; // [rsp+40h] [rbp-68h] BYREF
  __int128 v21; // [rsp+50h] [rbp-58h]
  void (__fastcall *v22)(struct _PERF_COUNTER_CONTEXT *, struct _DISK_PERFORMANCE *, unsigned __int16 *, unsigned int); // [rsp+60h] [rbp-48h]

  MaximumLength = a2->MaximumLength;
  v22 = 0LL;
  InputBuffer = 0LL;
  v21 = 0LL;
  Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, MaximumLength + 64, 1163291984LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].MaximumLength = MaximumLength;
    Pool2[1].Buffer = (PWCH)&Pool2[4];
    RtlCopyUnicodeString(Pool2 + 1, a2);
    *(_DWORD *)&v6[2].Length = 0;
    v6[2].Buffer = 0LL;
    *(_QWORD *)&v6[3].Length = 0LL;
    v6->Buffer = (PWCH)v6;
    *(_QWORD *)&v6->Length = v6;
    DeviceObjectPointer = IoGetDeviceObjectPointer(v6 + 1, 1u, (PFILE_OBJECT *)&v6[3], (PDEVICE_OBJECT *)&v6[2].Buffer);
    if ( DeviceObjectPointer < 0 )
      goto LABEL_20;
    Buffer = (_DEVICE_OBJECT *)v6[2].Buffer;
    *(_QWORD *)&InputBuffer = PmWmiCounterEnable;
    *((_QWORD *)&InputBuffer + 1) = PmWmiCounterDisable;
    *(_QWORD *)&v21 = PmWmiCounterIoStart;
    *((_QWORD *)&v21 + 1) = PmWmiCounterIoComplete;
    v22 = PmWmiCounterQuery;
    PmSendDeviceControl(Buffer, 0x760024u, &InputBuffer, 0x28u, 0LL, 0, 1u);
    DeviceObjectPointer = PmSetVolumeManagerAltitude((struct _VOLUME_MANAGER *)v6);
    if ( DeviceObjectPointer < 0 )
    {
LABEL_20:
      PmVolumeManagerRemoval(v8, (struct _VOLUME_MANAGER *)v6);
    }
    else
    {
      for ( i = (_UNICODE_STRING *)*((_QWORD *)a1 + 9);
            i != (_UNICODE_STRING *)((char *)a1 + 72);
            i = *(_UNICODE_STRING **)&i->Length )
      {
        if ( LODWORD(i[3].Buffer) > LODWORD(v6[3].Buffer) )
          break;
      }
      v11 = (_UNICODE_STRING **)i->Buffer;
      if ( *v11 != i )
        __fastfail(3u);
      *(_QWORD *)&v6->Length = i;
      v6->Buffer = (PWCH)v11;
      *v11 = v6;
      i->Buffer = (PWCH)v6;
      v12 = (char *)a1 + 88;
      for ( j = (char *)*((_QWORD *)a1 + 11); j != v12; j = *(char **)j )
      {
        v14 = 0;
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)j - 5);
        v16 = (__int64)(j + 744);
        v17 = v15;
        v18 = (char *)*((_QWORD *)j + 93);
        if ( v18 != j + 744 )
        {
          do
          {
            if ( !*((_QWORD *)v18 - 4) )
            {
              v14 = 1;
              *((_DWORD *)v18 - 26) &= ~1u;
            }
            v18 = *(char **)v18;
          }
          while ( v18 != (char *)v16 );
          if ( v14 )
            PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)(j - 152), "PmVolumeManagerArrival", v16);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)j - 5, v17);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DeviceObjectPointer;
}
