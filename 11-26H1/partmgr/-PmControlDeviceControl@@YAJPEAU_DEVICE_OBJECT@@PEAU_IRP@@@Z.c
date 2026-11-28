/*
 * XREFs of ?PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmIoctlGetSanSettings@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EEE0 (-PmIoctlGetSanSettings@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlSetSanSettings@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020A48 (-PmIoctlSetSanSettings@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmControlDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rax
  int v4; // edx
  unsigned int v5; // edi
  unsigned int SanSettings; // eax

  v2 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = *(_DWORD *)(v2 + 24);
  if ( v4 == 475648 )
  {
    SanSettings = PmIoctlGetSanSettings(a1, a2);
    goto LABEL_6;
  }
  if ( v4 == 508420 )
  {
    SanSettings = PmIoctlSetSanSettings(a1, a2);
LABEL_6:
    v5 = SanSettings;
    goto LABEL_7;
  }
  v5 = -1073741808;
LABEL_7:
  *((_DWORD *)a2 + 12) = v5;
  IofCompleteRequest(a2, 0);
  return v5;
}
