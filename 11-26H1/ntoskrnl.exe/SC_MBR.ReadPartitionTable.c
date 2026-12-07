/*
 * XREFs of ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z
 *     memmove
 *     memset_0
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_MBR::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2, __int64 a3)
{
  __int64 v3; // rsi
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rbp
  char v14; // r13
  char v15; // r12
  __int64 v16; // rax
  __int16 v17; // ax
  unsigned int v18; // eax
  int v19; // ecx
  bool v20; // al
  unsigned int v21; // r12d
  unsigned int v22; // ebp
  char *v23; // rax
  char *v24; // r15
  unsigned int v26; // [rsp+20h] [rbp-58h]
  int Sectors; // [rsp+24h] [rbp-54h]
  __int64 v28; // [rsp+28h] [rbp-50h]
  char v31; // [rsp+90h] [rbp+18h]
  unsigned int v32; // [rsp+98h] [rbp+20h]

  v3 = *((_QWORD *)*this + 33);
  *a2 = 0LL;
  v4 = (char *)SC_ENV::Allocate(0x270uLL, (__int64)a2, a3, 0);
  v5 = v4;
  if ( v4 )
  {
    v31 = 0;
    v7 = 0;
    v32 = 0;
    v6 = 0;
    v26 = 0;
    Sectors = 0;
    v8 = 0LL;
    memset_0(v4 + 4, 0, 0x26CuLL);
    *(_DWORD *)v5 = 0;
    *((_DWORD *)v5 + 2) = *(_DWORD *)(v3 + 440);
    *((_DWORD *)v5 + 3) = MBR_HEADER::CheckSum((MBR_HEADER *)v3);
    while ( 1 )
    {
      if ( *(_WORD *)(v3 + 510) != 0xAA55 )
      {
LABEL_35:
        *((_DWORD *)v5 + 1) = (v8 + 3) & 0xFFFFFFFC;
        *a2 = (struct SC_DISK_LAYOUT *)v5;
        return v6;
      }
      v11 = 0LL;
      v28 = 0LL;
      v12 = 0;
      while ( 1 )
      {
        v13 = 16LL * v12;
        v14 = *(_BYTE *)(v3 + v13 + 450);
        if ( v14 == 5 || v14 == 15 )
        {
          if ( v11 )
          {
            v15 = 1;
            v31 = 1;
            goto LABEL_25;
          }
          v28 = v13 + v3 + 446;
          v7 = v32;
        }
        if ( MBR_ENTRY::Validate((MBR_ENTRY *)(v13 + v3 + 446), v7, *((_QWORD *)*this + 31)) )
        {
          v16 = (unsigned int)v8;
          v8 = (unsigned int)(v8 + 1);
          if ( v14 )
          {
            v9 = 18 * v16;
            *(_DWORD *)&v5[144 * v16 + 48] = 0;
            if ( v7 )
            {
              v17 = 0;
            }
            else
            {
              v17 = v12 + 1;
            }
            *(_WORD *)&v5[8 * v9 + 52] = v17;
            v10 = (v7 + (unsigned __int64)*(unsigned int *)(v3 + v13 + 454)) << *((_DWORD *)*this + 60);
            *(_QWORD *)&v5[8 * v9 + 56] = v10;
            *(_QWORD *)&v5[8 * v9 + 64] = (unsigned __int64)*(unsigned int *)(v3 + v13 + 458) << *((_DWORD *)*this + 60);
            *(_DWORD *)&v5[8 * v9 + 72] = 0;
            v5[8 * v9 + 80] = *(_BYTE *)(v3 + v13 + 450);
            v5[8 * v9 + 81] = *(_BYTE *)(v3 + v13 + 446) == 0x80;
            v18 = *(unsigned __int8 *)(v3 + v13 + 450);
            v20 = 1;
            if ( (unsigned __int8)v18 <= 0xFu )
            {
              v19 = 32801;
              if ( _bittest(&v19, v18) )
              {
                v20 = 0;
              }
            }
            v5[8 * v9 + 82] = v20;
            *(_DWORD *)&v5[8 * v9 + 84] = *(_DWORD *)(v3 + v13 + 454);
            *(_DWORD *)&v5[8 * v9 + 88] = *((_DWORD *)v5 + 2);
            *(_DWORD *)&v5[8 * v9 + 92] = 0;
            *(_QWORD *)&v5[8 * v9 + 96] = v10;
          }
          v15 = v31;
        }
        else
        {
          v15 = 1;
          v31 = 1;
        }
        v11 = v28;
LABEL_25:
        if ( ++v12 >= 4 )
        {
          break;
        }
        v7 = v26;
      }
      v6 = Sectors;
      if ( v15 || !v11 )
      {
        goto LABEL_35;
      }
      v21 = *(_DWORD *)(v11 + 8);
      v22 = v21;
      if ( v32 )
      {
        v22 = v32;
      }
      v23 = (char *)SC_ENV::Allocate((unsigned int)(144 * v8 + 624), v9, v10, 0);
      v24 = v23;
      if ( !v23 )
      {
        v6 = -1073741670;
        if ( !v5 )
        {
          return v6;
        }
LABEL_34:
        PspUserApcKernelRoutine(v5);
        return v6;
      }
      v7 = v32 + v21;
      v26 = v7;
      memmove(v23, v5, 144 * (int)v8 + 48);
      memset_0(&v24[144 * v8 + 48], 0, 0x240uLL);
      PspUserApcKernelRoutine(v5);
      v5 = v24;
      Sectors = SC_DISK::ReadSectors(*this, 1, v7, 0LL);
      v6 = Sectors;
      if ( Sectors < 0 )
      {
        goto LABEL_34;
      }
      v32 = v22;
    }
  }
  return (unsigned int)-1073741670;
}
