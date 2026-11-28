/*
 * XREFs of ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z @ 0x1400106F4
 * Callers:
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x140010864 (-WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x140010F74 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MBR_ENTRY::ComputeChs(MBR_ENTRY *this, struct _DISK_GEOMETRY *a2)
{
  DWORD v2; // esi
  char *v4; // rax
  int v5; // ecx
  DWORD v6; // edi
  __int64 v7; // rbx
  DWORD v8; // eax
  DWORD v9; // ecx
  unsigned int v10; // r10d
  unsigned int v11; // r11d
  DWORD SectorsPerTrack; // r8d
  _BYTE *v13; // rdx
  _QWORD v14[3]; // [rsp+0h] [rbp-18h]
  int v15; // [rsp+20h] [rbp+8h]
  int v16; // [rsp+24h] [rbp+Ch]

  v2 = a2->TracksPerCylinder * a2->SectorsPerTrack;
  v14[0] = (char *)this + 1;
  v4 = (char *)this + 5;
  v15 = *((_DWORD *)this + 2);
  v5 = *((_DWORD *)this + 3) + v15 - 1;
  v14[1] = v4;
  v6 = a2->Cylinders.LowPart * v2;
  v7 = 0LL;
  v16 = v5;
  do
  {
    v8 = *(&v15 + v7);
    if ( v8 >= v6 )
    {
      v10 = a2->Cylinders.LowPart - 1;
      SectorsPerTrack = a2->SectorsPerTrack;
      LOBYTE(v11) = a2->TracksPerCylinder - 1;
    }
    else
    {
      v9 = a2->SectorsPerTrack;
      v10 = v8 / v2;
      v11 = v8 % v2 / v9;
      SectorsPerTrack = v8 % v2 % v9 + 1;
    }
    v13 = (_BYTE *)v14[v7++];
    *v13 = v11;
    v13[1] = (v10 >> 2) ^ (SectorsPerTrack ^ (v10 >> 2)) & 0x3F;
    v13[2] = v10;
  }
  while ( v7 != 2 );
}
