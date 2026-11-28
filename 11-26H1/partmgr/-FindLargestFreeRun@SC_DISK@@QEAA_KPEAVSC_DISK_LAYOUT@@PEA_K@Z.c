/*
 * XREFs of ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x14000A6B0
 * Callers:
 *     ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000F590 (-AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z @ 0x14000A5C0 (-FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z.c)
 *     ?FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z @ 0x14000F824 (-FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z.c)
 */

unsigned __int64 __fastcall SC_DISK::FindLargestFreeRun(
        SC_DISK *this,
        struct SC_DISK_LAYOUT *a2,
        unsigned __int64 *a3,
        __int64 a4)
{
  __int64 v5; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // ecx
  unsigned __int64 FreeRunGpt; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int8 v18; // [rsp+20h] [rbp-28h]
  unsigned __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_DEVCLASS_SCMDISK.Data1;
  *a3 = 0LL;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_DEVCLASS_SCMDISK.Data4;
  if ( v5 )
  {
    v10 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_DEVCLASS_SMRDISK.Data1;
    if ( !v10 )
      v10 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_DEVCLASS_SMRDISK.Data4;
    if ( v10 )
    {
      v7 = 0x100000LL;
      v8 = -1048576LL;
      v9 = 0xFFFFFLL;
    }
    else
    {
      v7 = 0x10000000LL;
      v8 = -268435456LL;
      v9 = 0xFFFFFFFLL;
    }
  }
  else
  {
    v7 = 0x200000LL;
    v8 = -2097152LL;
    v9 = 0x1FFFFFLL;
  }
  v11 = *(_DWORD *)a2;
  v19 = 0LL;
  if ( v11 )
  {
    if ( v11 != 1 )
      return 0LL;
    FreeRunGpt = SC_DISK_LAYOUT::FindFreeRunGpt(a2, (unsigned __int64)a2, (unsigned __int8)a3, &v19);
  }
  else
  {
    FreeRunGpt = SC_DISK_LAYOUT::FindFreeRunMbr(a2, *((_QWORD *)this + 26), *((_DWORD *)this + 59), a4, v18, &v19);
  }
  if ( !FreeRunGpt )
    return 0LL;
  v13 = FreeRunGpt + v19;
  v14 = *((_QWORD *)this + 39);
  v15 = v14 ? (v8 & (v9 + *(unsigned int *)(v14 + 24) + v19)) - *(unsigned int *)(v14 + 24) : v8 & (v7 + v19 - 1);
  if ( v15 >= v13 )
    return 0LL;
  v16 = v8 & (v13 - v15);
  if ( v16 )
    *a3 = v15;
  return v16;
}
