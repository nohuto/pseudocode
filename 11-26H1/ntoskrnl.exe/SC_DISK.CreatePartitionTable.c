/*
 * XREFs of ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callers:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 *     IoCreateDisk
 * Callees:
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SC_DISK::CreatePartitionTable(SC_DISK *this, struct _CREATE_DISK *a2)
{
  __int128 v4; // xmm0
  int v5; // eax
  SC_DISK *v6[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v7; // [rsp+30h] [rbp-79h] BYREF
  __int128 v8; // [rsp+38h] [rbp-71h]
  int v9; // [rsp+58h] [rbp-51h]

  if ( a2 )
  {
    if ( !*(_DWORD *)a2 )
    {
      SC_MBR::Initialize((SC_MBR *)v6, this);
      return SC_MBR::CreatePartitionTable(v6, a2);
    }
    if ( *(_DWORD *)a2 == 1 )
    {
      v6[0] = this;
      memset_0(&v7, 0, 0xC0uLL);
      v4 = *(_OWORD *)((char *)a2 + 4);
      v5 = *((_DWORD *)a2 + 5);
      v7 = 1LL;
      v9 = v5;
      v8 = v4;
      return SC_GPT::WritePartitionTable(v6, (struct SC_DISK_LAYOUT *)&v7, 1);
    }
    if ( *(_DWORD *)a2 != 2 )
    {
      return 3221225659LL;
    }
  }
  v6[0] = this;
  return SC_RAW::CreatePartitionTable(v6);
}
