/*
 * XREFs of ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x140010864
 * Callers:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1400107B4 (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 * Callees:
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x1400051D0 (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140005214 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x14000FDF8 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z @ 0x1400106F4 (-ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x14001D30C (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_MBR::WritePartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT *a2)
{
  unsigned int v3; // edx
  __int64 v4; // r13
  int Sectors; // edi
  char v6; // r14
  __int64 v7; // rsi
  unsigned int v8; // eax
  __int64 v10; // r15
  unsigned int i; // ebp
  __int64 v12; // r11
  char v13; // cl
  unsigned int v14; // r10d
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v21; // [rsp+20h] [rbp-58h]
  unsigned int v22; // [rsp+24h] [rbp-54h]
  struct _GUID v23; // [rsp+28h] [rbp-50h] BYREF

  v3 = 0;
  v22 = 0;
  v4 = 0LL;
  v21 = 0;
  Sectors = 0;
  v6 = 0;
  v7 = *((_QWORD *)*this + 33);
  v8 = *((_DWORD *)a2 + 2);
  v23 = 0LL;
  if ( !v8 )
  {
    SC_ENV::CreateGuid(&v23);
    v3 = 0;
    v8 = *(_DWORD *)&v23.Data4[4] ^ *(_DWORD *)v23.Data4 ^ *(_DWORD *)&v23.Data2 ^ v23.Data1;
    *((_DWORD *)a2 + 2) = v8;
  }
  if ( *(_DWORD *)(v7 + 440) != v8 )
  {
    *(_DWORD *)(v7 + 440) = v8;
    v6 = 1;
    *((_DWORD *)a2 + 3) = MBR_HEADER::CheckSum((MBR_HEADER *)v7);
  }
  while ( 2 )
  {
    v10 = 0LL;
    for ( i = 0; i < 4 && (unsigned int)v4 < *((_DWORD *)a2 + 1); ++i )
    {
      v12 = v7 + 16LL * i;
      v13 = *((_BYTE *)a2 + 144 * v4 + 80);
      if ( v13 == 5 || v13 == 15 )
      {
        if ( v10 )
          return (unsigned int)-1073741823;
        v14 = v22;
        v10 = v12 + 446;
      }
      else
      {
        v14 = v3;
      }
      *((_DWORD *)a2 + 36 * v4 + 22) = *((_DWORD *)a2 + 2);
      v15 = *((_BYTE *)a2 + 144 * v4 + 76) == 0;
      *((_DWORD *)a2 + 36 * v4 + 23) = 0;
      *((_QWORD *)a2 + 18 * v4 + 12) = *((_QWORD *)a2 + 18 * v4 + 7);
      if ( !v15 )
      {
        if ( v13 )
        {
          *(_BYTE *)(v7 + 16LL * i + 446) = *((_BYTE *)a2 + 144 * v4 + 81) != 0 ? 0x80 : 0;
          *(_BYTE *)(v7 + 16LL * i + 450) = *((_BYTE *)a2 + 144 * v4 + 80);
          v16 = *((_QWORD *)a2 + 18 * v4 + 7);
          if ( *((_DWORD *)*this + 59) )
            v16 /= (__int64)*((unsigned int *)*this + 59);
          *(_DWORD *)(v7 + 16LL * i + 454) = v16 - v14;
          v17 = *((_QWORD *)a2 + 18 * v4 + 8);
          if ( *((_DWORD *)*this + 59) )
            v17 /= (__int64)*((unsigned int *)*this + 59);
          *(_DWORD *)(v7 + 16LL * i + 458) = v17;
          MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v12 + 446), (struct _DISK_GEOMETRY *)*this + 9);
        }
        else
        {
          *(_OWORD *)(v12 + 446) = 0LL;
        }
        v6 = 1;
      }
      v3 = v21;
      v4 = (unsigned int)(v4 + 1);
    }
    if ( v6 )
    {
      Sectors = SC_DISK::WriteSectors(*this, 1, v3, 0LL);
      if ( Sectors < 0 )
        return (unsigned int)Sectors;
      v6 = 0;
    }
    if ( v10 )
    {
      v18 = *(_DWORD *)(v10 + 8);
      v19 = v18 + v22;
      if ( v22 )
        v18 = v22;
      v21 = v19;
      v22 = v18;
      Sectors = SC_DISK::ReadSectors(*this, 1, v19, 0LL);
      if ( Sectors >= 0 )
      {
        v3 = v21;
        *(_WORD *)(v7 + 510) = -21931;
        continue;
      }
    }
    break;
  }
  return (unsigned int)Sectors;
}
