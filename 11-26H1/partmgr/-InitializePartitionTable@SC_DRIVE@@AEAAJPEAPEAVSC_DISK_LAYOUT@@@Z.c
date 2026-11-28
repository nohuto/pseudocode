/*
 * XREFs of ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400103D8
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010020 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x140004BD8 (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z @ 0x14000F510 (-AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x14000F754 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14000FB40 (-RtlStringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x14001D30C (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_DRIVE::InitializePartitionTable(SC_DRIVE *this, struct SC_DISK_LAYOUT **a2)
{
  int Guid; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  struct SC_DISK_LAYOUT *v7; // rax
  __int64 v8; // rdx
  struct SC_DISK_LAYOUT *v9; // rdi
  __int64 v10; // r11
  __int64 v11; // r11
  struct _CREATE_DISK v13; // [rsp+20h] [rbp-28h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  P = 0LL;
  memset(&v13, 0, sizeof(v13));
  v13.PartitionStyle = PARTITION_STYLE_GPT;
  Guid = SC_ENV::CreateGuid(&v13.Gpt.DiskId);
  if ( Guid >= 0 )
  {
    Guid = SC_DISK::CreatePartitionTable(this, &v13);
    if ( Guid >= 0 )
    {
      Guid = SC_DISK::ResetPartitionCache(this);
      if ( Guid >= 0 )
      {
        Guid = SC_DISK::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
        if ( Guid >= 0 )
        {
          v7 = SC_DISK_LAYOUT::AddEntries((SC_DISK_LAYOUT *)P, v5, v6);
          v9 = v7;
          if ( v7 )
          {
            v10 = 144LL * (unsigned int)(*((_DWORD *)v7 + 1) - 1);
            *(_DWORD *)((char *)v7 + v10 + 48) = 1;
            *(_QWORD *)((char *)v7 + v10 + 56) = *((_QWORD *)v7 + 3);
            *(_QWORD *)((char *)v7 + v10 + 64) = 0x1000000LL - *((_QWORD *)v7 + 3);
            *((_BYTE *)v7 + v10 + 76) = 1;
            *(GUID *)((char *)v7 + v10 + 80) = PARTITION_MSFT_RESERVED_GUID;
            RtlStringCbCopyW((unsigned __int16 *)((char *)v7 + v10 + 120), v8, L"Microsoft reserved partition");
            Guid = SC_ENV::CreateGuid((struct _GUID *)((char *)v9 + v11 + 96));
            if ( Guid < 0 )
              ExFreePoolWithTag(v9, 0);
            else
              *a2 = v9;
          }
          else
          {
            Guid = -1073741670;
          }
        }
        if ( P )
          ExFreePoolWithTag(P, 0);
      }
    }
  }
  return (unsigned int)Guid;
}
