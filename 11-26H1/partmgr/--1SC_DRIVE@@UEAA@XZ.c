/*
 * XREFs of ??1SC_DRIVE@@UEAA@XZ @ 0x14000FF80
 * Callers:
 *     ??_ESC_DRIVE@@UEAAPEAXI@Z @ 0x14000FFE0 (--_ESC_DRIVE@@UEAAPEAXI@Z.c)
 *     ??1PM_DRIVE@@UEAA@XZ @ 0x140023EA4 (--1PM_DRIVE@@UEAA@XZ.c)
 *     ?PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x140023F1C (-PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024074 (-PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1400044B0 (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall SC_DRIVE::~SC_DRIVE(SC_DRIVE *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &SC_DRIVE::`vftable';
  v2 = (void *)*((_QWORD *)this + 53);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)*((_QWORD *)this + 52);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  SC_DISK::~SC_DISK(this);
}
