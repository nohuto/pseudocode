/*
 * XREFs of ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400065DC
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x140004C8C (-Validate@MBR_ENTRY@@QEAAEK_K@Z.c)
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x1400051D0 (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140005214 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x14000A530 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     memmove @ 0x140011F00 (memmove.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall SC_MBR::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2, unsigned __int8 a3)
{
  SC_DISK *v3; // rax
  __int64 v4; // rsi
  struct SC_DISK_LAYOUT *v5; // rax
  struct SC_DISK_LAYOUT *v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // r12d
  __int64 v9; // r14
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rbp
  char v15; // r13
  char v16; // r12
  __int64 v17; // rax
  __int16 v18; // ax
  unsigned int v19; // eax
  int v20; // ecx
  bool v21; // al
  unsigned int v22; // r12d
  unsigned int v23; // ebp
  struct SC_DISK_LAYOUT *v24; // rax
  struct SC_DISK_LAYOUT *v25; // r15
  unsigned int v27; // [rsp+20h] [rbp-58h]
  int Sectors; // [rsp+24h] [rbp-54h]
  __int64 v29; // [rsp+28h] [rbp-50h]
  char v32; // [rsp+90h] [rbp+18h]
  unsigned int v33; // [rsp+98h] [rbp+20h]

  v3 = *this;
  *a2 = 0LL;
  v4 = *((_QWORD *)v3 + 33);
  v5 = (struct SC_DISK_LAYOUT *)SC_ENV::Allocate(0x270uLL, (unsigned int)a2, a3, 0);
  v6 = v5;
  if ( v5 )
  {
    v32 = 0;
    v7 = 0;
    v8 = 0;
    v33 = 0;
    v27 = 0;
    Sectors = 0;
    v9 = 0LL;
    memset(v5, 0, 0x270uLL);
    *((_DWORD *)v6 + 2) = *(_DWORD *)(v4 + 440);
    *((_DWORD *)v6 + 3) = MBR_HEADER::CheckSum((MBR_HEADER *)v4);
    while ( 1 )
    {
      if ( *(_WORD *)(v4 + 510) != 0xAA55 )
      {
LABEL_35:
        *((_DWORD *)v6 + 1) = (v9 + 3) & 0xFFFFFFFC;
        *a2 = v6;
        return v7;
      }
      v12 = 0LL;
      v29 = 0LL;
      v13 = 0;
      while ( 1 )
      {
        v14 = 16LL * v13;
        v15 = *(_BYTE *)(v4 + v14 + 450);
        if ( v15 == 5 || v15 == 15 )
        {
          if ( v12 )
          {
            v16 = 1;
            v32 = 1;
            goto LABEL_25;
          }
          v29 = v14 + v4 + 446;
          v8 = v33;
        }
        if ( MBR_ENTRY::Validate((MBR_ENTRY *)(v14 + v4 + 446), v8, *((_QWORD *)*this + 31)) )
        {
          v17 = (unsigned int)v9;
          v9 = (unsigned int)(v9 + 1);
          if ( v15 )
          {
            v10 = 18 * v17;
            *((_DWORD *)v6 + 36 * v17 + 12) = 0;
            if ( v8 )
              v18 = 0;
            else
              v18 = v13 + 1;
            *((_WORD *)v6 + 4 * v10 + 26) = v18;
            v11 = (v8 + (unsigned __int64)*(unsigned int *)(v4 + v14 + 454)) << *((_DWORD *)*this + 60);
            *((_QWORD *)v6 + v10 + 7) = v11;
            *((_QWORD *)v6 + v10 + 8) = (unsigned __int64)*(unsigned int *)(v4 + v14 + 458) << *((_DWORD *)*this + 60);
            *((_DWORD *)v6 + 2 * v10 + 18) = 0;
            *((_BYTE *)v6 + 8 * v10 + 80) = *(_BYTE *)(v4 + v14 + 450);
            *((_BYTE *)v6 + 8 * v10 + 81) = *(_BYTE *)(v4 + v14 + 446) == 0x80;
            v19 = *(unsigned __int8 *)(v4 + v14 + 450);
            v21 = 1;
            if ( (unsigned __int8)v19 <= 0xFu )
            {
              v20 = 32801;
              if ( _bittest(&v20, v19) )
                v21 = 0;
            }
            *((_BYTE *)v6 + 8 * v10 + 82) = v21;
            *((_DWORD *)v6 + 2 * v10 + 21) = *(_DWORD *)(v4 + v14 + 454);
            *((_DWORD *)v6 + 2 * v10 + 22) = *((_DWORD *)v6 + 2);
            *((_DWORD *)v6 + 2 * v10 + 23) = 0;
            *((_QWORD *)v6 + v10 + 12) = v11;
          }
          v16 = v32;
        }
        else
        {
          v16 = 1;
          v32 = 1;
        }
        v12 = v29;
LABEL_25:
        if ( ++v13 >= 4 )
          break;
        v8 = v27;
      }
      v7 = Sectors;
      if ( v16 || !v12 )
        goto LABEL_35;
      v22 = *(_DWORD *)(v12 + 8);
      v23 = v22;
      if ( v33 )
        v23 = v33;
      v24 = (struct SC_DISK_LAYOUT *)SC_ENV::Allocate((unsigned int)(144 * v9 + 624), v10, v11, 0);
      v25 = v24;
      if ( !v24 )
      {
        v7 = -1073741670;
        if ( !v6 )
          return v7;
LABEL_34:
        ExFreePoolWithTag(v6, 0);
        return v7;
      }
      v8 = v33 + v22;
      v27 = v8;
      memmove(v24, v6, 144 * (int)v9 + 48);
      memset((char *)v25 + 144 * v9 + 48, 0, 0x240uLL);
      ExFreePoolWithTag(v6, 0);
      v6 = v25;
      Sectors = SC_DISK::ReadSectors(*this, 1, v8, 0LL);
      v7 = Sectors;
      if ( Sectors < 0 )
        goto LABEL_34;
      v33 = v23;
    }
  }
  return (unsigned int)-1073741670;
}
