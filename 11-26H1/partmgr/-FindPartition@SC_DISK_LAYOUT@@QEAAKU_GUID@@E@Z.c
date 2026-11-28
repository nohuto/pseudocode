/*
 * XREFs of ?FindPartition@SC_DISK_LAYOUT@@QEAAKU_GUID@@E@Z @ 0x14000F8DC
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010020 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010198 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 * Callees:
 *     ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x14000F940 (-FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z.c)
 */

__int64 __fastcall SC_DISK_LAYOUT::FindPartition(SC_DISK_LAYOUT *this, struct _GUID *a2, char a3)
{
  unsigned int v4; // r9d
  int v5; // ecx
  __int64 i; // rdx
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = -1;
  v5 = *(_DWORD *)this;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v8 = *a2;
      return SC_DISK_LAYOUT::FindPartitionGpt(this, &v8);
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1); i = (unsigned int)(i + 1) )
    {
      if ( *((_BYTE *)this + 144 * i + 80) == a3 )
        return (unsigned int)i;
    }
  }
  return v4;
}
