/*
 * XREFs of ?PmLookupId@@YAEPEAU_STORAGE_DEVICE_ID_DESCRIPTOR@@PEAXG@Z @ 0x14002386C
 * Callers:
 *     ?PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x14000E504 (-PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNA.c)
 * Callees:
 *     memcmp @ 0x140011DE0 (memcmp.c)
 */

unsigned __int8 __fastcall PmLookupId(struct _STORAGE_DEVICE_ID_DESCRIPTOR *a1, void *a2, unsigned __int16 a3)
{
  DWORD NumberOfIdentifiers; // r14d
  BYTE *Identifiers; // rbx
  char v5; // di
  size_t v6; // rbp
  DWORD i; // esi
  int v9; // ecx

  NumberOfIdentifiers = a1->NumberOfIdentifiers;
  Identifiers = a1->Identifiers;
  v5 = 0;
  v6 = a3;
  for ( i = 0; i < NumberOfIdentifiers; ++i )
  {
    if ( (*((_DWORD *)Identifiers + 3) & 0xFFFFFFFD) == 0 )
    {
      v9 = *((_DWORD *)Identifiers + 1);
      if ( ((unsigned int)(v9 - 1) <= 2 || v9 == 8)
        && *((_WORD *)Identifiers + 4) == (_WORD)v6
        && !memcmp(Identifiers + 16, a2, v6) )
      {
        return 1;
      }
    }
    Identifiers += *((unsigned __int16 *)Identifiers + 5);
  }
  return v5;
}
