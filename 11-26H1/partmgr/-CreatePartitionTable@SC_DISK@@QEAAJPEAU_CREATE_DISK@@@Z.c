/*
 * XREFs of ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x14000F754
 * Callers:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400103D8 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?PmCreatePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_CREATE_DISK@@@Z @ 0x14001DC98 (-PmCreatePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_CREATE_DISK@@@Z.c)
 * Callees:
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z @ 0x140005168 (-Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1400107B4 (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x140010F74 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ @ 0x140011620 (-CreatePartitionTable@SC_RAW@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall SC_DISK::CreatePartitionTable(SC_DISK *this, struct _CREATE_DISK *a2)
{
  __int128 v4; // xmm0
  DWORD MaxPartitionCount; // eax
  _QWORD v6[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v7[24]; // [rsp+30h] [rbp-79h] BYREF

  if ( a2 )
  {
    if ( a2->PartitionStyle == PARTITION_STYLE_MBR )
    {
      SC_MBR::Initialize((SC_MBR *)v6, this);
      return SC_MBR::CreatePartitionTable((SC_MBR *)v6, a2);
    }
    if ( a2->PartitionStyle == PARTITION_STYLE_GPT )
    {
      v6[0] = this;
      memset(v7, 0, sizeof(v7));
      v4 = *(_OWORD *)&a2->Mbr.Signature;
      MaxPartitionCount = a2->Gpt.MaxPartitionCount;
      v7[0] = 1LL;
      LODWORD(v7[5]) = MaxPartitionCount;
      *(_OWORD *)&v7[1] = v4;
      return SC_GPT::WritePartitionTable((SC_GPT *)v6, (struct SC_DISK_LAYOUT *)v7, 1u);
    }
    if ( a2->PartitionStyle != PARTITION_STYLE_RAW )
      return 3221225659LL;
  }
  v6[0] = this;
  return SC_RAW::CreatePartitionTable((SC_RAW *)v6);
}
