/*
 * XREFs of ?PmVolumeManagerNotification@@YAJPEAX0@Z @ 0x14001D5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x14000F0C0 (-PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?PmVolumeManagerRemoval@@YAJPEAU_CONTROL_EXTENSION@@PEAU_VOLUME_MANAGER@@@Z @ 0x1400245B0 (-PmVolumeManagerRemoval@@YAJPEAU_CONTROL_EXTENSION@@PEAU_VOLUME_MANAGER@@@Z.c)
 */

__int64 __fastcall PmVolumeManagerNotification(char *NotificationStructure, _QWORD *Context)
{
  struct _KMUTANT *v2; // r15
  unsigned int v5; // ebp
  __int64 v6; // rax
  const UNICODE_STRING *j; // rbx
  struct _UNICODE_STRING *v8; // rdx
  int v9; // eax
  __int64 v10; // rax
  __int64 **v11; // rsi
  __int64 *i; // rbx
  struct _CONTROL_EXTENSION *v13; // rcx

  v2 = (struct _KMUTANT *)(Context + 2);
  v5 = 0;
  KeWaitForSingleObject(Context + 2, Executive, 0, 0, 0LL);
  v6 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v6 )
    v6 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  if ( v6 )
  {
    v10 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
    if ( !v10 )
    {
      v11 = (__int64 **)(Context + 9);
      for ( i = *v11; i != (__int64 *)v11; i = (__int64 *)*i )
      {
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)i + 1, *((PCUNICODE_STRING *)NotificationStructure + 5), 1u) )
        {
          v9 = PmVolumeManagerRemoval(v13, (struct _VOLUME_MANAGER *)i);
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    for ( j = (const UNICODE_STRING *)Context[9]; ; j = *(const UNICODE_STRING **)&j->Length )
    {
      v8 = (struct _UNICODE_STRING *)*((_QWORD *)NotificationStructure + 5);
      if ( j == (const UNICODE_STRING *)(Context + 9) )
        break;
      if ( RtlEqualUnicodeString(j + 1, v8, 1u) )
        goto LABEL_18;
    }
    v9 = PmVolumeManagerArrival((struct _CONTROL_EXTENSION *)Context, v8);
LABEL_17:
    v5 = v9;
  }
LABEL_18:
  KeReleaseMutex(v2, 0);
  return v5;
}
