/*
 * XREFs of ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x14001054C
 * Callers:
 *     ?PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x140023F1C (-PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ScGetDriveHeaderVersion(unsigned int a1)
{
  if ( a1 > 0x15 )
    return 3;
  if ( a1 <= 8 )
    return a1 != 0;
  return 2;
}
