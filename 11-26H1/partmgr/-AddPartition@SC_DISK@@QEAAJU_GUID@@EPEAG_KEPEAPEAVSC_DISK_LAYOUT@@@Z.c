/*
 * XREFs of ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000F590
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010020 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x14000A6B0 (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 *     ?AddPartitionGpt@SC_DISK@@IEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000F698 (-AddPartitionGpt@SC_DISK@@IEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 */

__int64 __fastcall SC_DISK::AddPartition(
        SC_DISK *this,
        struct _GUID *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        unsigned __int8 a6,
        struct SC_DISK_LAYOUT **a7)
{
  struct SC_DISK_LAYOUT **v7; // rsi
  struct SC_DISK_LAYOUT *v11; // rbx
  unsigned __int64 LargestFreeRun; // rax
  SC_DISK *v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned int v15; // edx
  unsigned int v16; // r11d
  __int64 i; // r9
  _DWORD *v18; // rcx
  int v19; // r9d
  __int64 v20; // r10
  unsigned __int64 v21; // rax
  struct _GUID v23; // [rsp+30h] [rbp-48h] BYREF

  v7 = a7;
  a5 = 0LL;
  v11 = *a7;
  LargestFreeRun = SC_DISK::FindLargestFreeRun(this, *a7, &a5, (__int64)a4);
  v14 = LargestFreeRun;
  if ( LargestFreeRun )
  {
    v15 = 0;
    if ( *(_DWORD *)v11 )
    {
      if ( *(_DWORD *)v11 == 1 )
      {
        v23 = *a2;
        return (unsigned int)SC_DISK::AddPartitionGpt(v13, a5, LargestFreeRun, &v23, a4, v7);
      }
    }
    else
    {
      v16 = *((_DWORD *)v11 + 1);
      for ( i = 0LL; (unsigned int)i < v16 && (unsigned int)i < 4; i = (unsigned int)(v19 + 1) )
      {
        if ( SC_PART_ENTRY::IsUnused((struct SC_DISK_LAYOUT *)((char *)v11 + 144 * i + 48)) )
        {
          v21 = a5;
          v15 = 0;
          *(_QWORD *)((char *)v11 + v20 + 56) = a5;
          *v18 = 0;
          *(_QWORD *)((char *)v11 + v20 + 64) = v14;
          *((_BYTE *)v11 + v20 + 76) = 1;
          *((_BYTE *)v11 + v20 + 80) = -25;
          *(_DWORD *)((char *)v11 + v20 + 84) = v21 >> *((_DWORD *)this + 60);
          return v15;
        }
      }
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1070071789;
  }
  return v15;
}
