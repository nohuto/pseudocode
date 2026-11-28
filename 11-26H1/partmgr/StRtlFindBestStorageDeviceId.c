/*
 * XREFs of StRtlFindBestStorageDeviceId @ 0x14000F34C
 * Callers:
 *     ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40 (-PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140029840 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StRtlFindBestStorageDeviceId(__int64 a1)
{
  int v1; // r11d
  __int64 v2; // r8
  __int64 i; // rdx
  int v4; // r10d
  int v5; // r9d
  int v6; // ebx
  __int64 j; // rcx
  int v8; // eax
  int v9; // r10d
  __int64 k; // rcx
  int v11; // eax

  v1 = *(_DWORD *)(a1 + 8);
  v2 = a1 + 12;
  for ( i = 0LL; v1; --v1 )
  {
    v4 = *(_DWORD *)(v2 + 12);
    if ( !v4 || v4 == 2 )
    {
      v5 = *(_DWORD *)(v2 + 4);
      if ( (unsigned int)(v5 - 1) <= 1 || v5 == 3 || v5 == 8 )
      {
        if ( !i )
          goto LABEL_21;
        v6 = *(_DWORD *)(i + 12);
        if ( v4 != v6 )
        {
          for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
          {
            v8 = *((_DWORD *)&StRtlStorageIdAssociations + j);
            if ( v6 == v8 )
              goto LABEL_22;
            if ( v4 == v8 )
              goto LABEL_21;
          }
        }
        v9 = *(_DWORD *)(i + 4);
        if ( v5 != v9 )
        {
          for ( k = 0LL; (unsigned int)k < 4; k = (unsigned int)(k + 1) )
          {
            v11 = *((_DWORD *)&StRtlStorageIdTypes + k);
            if ( v9 == v11 )
              goto LABEL_22;
            if ( v5 == v11 )
              goto LABEL_21;
          }
        }
        if ( *(_WORD *)(v2 + 8) > *(_WORD *)(i + 8) )
LABEL_21:
          i = v2;
      }
    }
LABEL_22:
    v2 += *(unsigned __int16 *)(v2 + 10);
  }
  return i;
}
