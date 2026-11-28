/*
 * XREFs of ?PmUpdateOffline@@YAXPEAU_DEVICE_EXTENSION@@E@Z @ 0x14000C9E0
 * Callers:
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 * Callees:
 *     <none>
 */

void __fastcall PmUpdateOffline(struct _DEVICE_EXTENSION *a1, char a2)
{
  char *v2; // r8
  char *i; // rcx
  int v4; // eax
  unsigned int v5; // eax

  v2 = (char *)a1 + 896;
  for ( i = (char *)*((_QWORD *)a1 + 112); i != v2; i = *(char **)i )
  {
    v4 = *((_DWORD *)i - 26);
    if ( a2 )
      v5 = v4 | 0x80;
    else
      v5 = v4 & 0xFFFFFF7F;
    *((_DWORD *)i - 26) = v5;
  }
}
