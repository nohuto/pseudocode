/*
 * XREFs of ?PmVolumeManagerRemoval@@YAJPEAU_CONTROL_EXTENSION@@PEAU_VOLUME_MANAGER@@@Z @ 0x1400245B0
 * Callers:
 *     ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x14000F0C0 (-PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?PmVolumeManagerNotification@@YAJPEAX0@Z @ 0x14001D5B0 (-PmVolumeManagerNotification@@YAJPEAX0@Z.c)
 *     ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x140021B30 (-PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmVolumeManagerRemoval(struct _CONTROL_EXTENSION *a1, struct _VOLUME_MANAGER ***a2)
{
  struct _VOLUME_MANAGER **v3; // rax
  struct _VOLUME_MANAGER **v4; // rcx
  struct _VOLUME_MANAGER **v5; // rcx

  if ( !*((_DWORD *)a2 + 8) )
  {
    v3 = *a2;
    if ( (*a2)[1] != (struct _VOLUME_MANAGER *)a2 || (v4 = a2[1], *v4 != (struct _VOLUME_MANAGER *)a2) )
      __fastfail(3u);
    *v4 = (struct _VOLUME_MANAGER *)v3;
    v3[1] = (struct _VOLUME_MANAGER *)v4;
    v5 = a2[6];
    if ( v5 )
      ObfDereferenceObject(v5);
    ExFreePoolWithTag(a2, 0);
  }
  return 0LL;
}
