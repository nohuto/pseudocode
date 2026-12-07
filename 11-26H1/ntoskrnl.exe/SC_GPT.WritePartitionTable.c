/*
 * XREFs of ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 * Callers:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z
 *     crc32
 *     memset_0
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_GPT::WritePartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT *a2, char a3)
{
  SC_DISK *v3; // r9
  __int64 v6; // rsi
  unsigned int v7; // ecx
  int Header; // ebx
  __int64 v9; // rdx
  __int64 v10; // r13
  unsigned int v11; // ebp
  __int64 v12; // r8
  unsigned int v13; // r12d
  int v14; // ebp
  __int64 v15; // r12
  __int64 v16; // rbx
  char *v17; // r15
  unsigned __int64 v18; // r12
  __int64 v19; // r11
  char *v20; // rbx
  __int64 v21; // rbp
  int v22; // r11d
  struct _GUID *v23; // r12
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int128 v28; // xmm0
  char *v29; // rdi
  __int64 v30; // rbx
  __int64 v31; // rax
  unsigned int v32; // r8d
  __int64 v33; // rbx
  int v35; // [rsp+20h] [rbp-68h]
  int v36; // [rsp+24h] [rbp-64h]
  unsigned __int64 v37; // [rsp+28h] [rbp-60h]
  unsigned __int64 v38; // [rsp+30h] [rbp-58h]
  __int64 v39; // [rsp+38h] [rbp-50h]
  SIZE_T v40; // [rsp+40h] [rbp-48h]
  unsigned int v42; // [rsp+A8h] [rbp+20h]

  v3 = *this;
  v36 = 0;
  v6 = *((_QWORD *)*this + 33);
  if ( a3 )
  {
    if ( *(_WORD *)(v6 + 510) == 0xAA55 )
    {
      v36 = *(_DWORD *)(v6 + 440);
    }
    v7 = *((_DWORD *)a2 + 10);
    if ( v7 <= 0x80 )
    {
      v7 = 128;
    }
    else if ( v7 > 0x400 )
    {
      return (unsigned int)-1073741811;
    }
    v35 = 128;
    v9 = -*((_DWORD *)v3 + 59) & ((v7 << 7) + *((_DWORD *)v3 + 59) - 1);
    v10 = (unsigned int)v9 >> *((_DWORD *)v3 + 60);
    v11 = (unsigned int)v9 >> 7;
    v12 = (unsigned int)(v10 + 2);
    v37 = v12;
  }
  else
  {
    v13 = 2 - ((*((_BYTE *)v3 + 200) & 1) != 0);
    v14 = 0;
    while ( 1 )
    {
      Header = SC_GPT::ReadHeader(this, v14, (__m128i *)v6);
      if ( Header >= 0 )
      {
        break;
      }
      if ( ++v14 >= v13 )
      {
        return (unsigned int)Header;
      }
    }
    v3 = *this;
    v11 = *(_DWORD *)(v6 + 80);
    v37 = *(_QWORD *)(v6 + 40);
    v35 = *(_DWORD *)(v6 + 84);
    v9 = -*((_DWORD *)*this + 59) & (v35 * v11 + *((_DWORD *)*this + 59) - 1);
    v10 = (unsigned int)v9 >> *((_DWORD *)*this + 60);
  }
  v42 = v11;
  if ( *((_DWORD *)a2 + 1) > v11 )
  {
    return (unsigned int)-1073741811;
  }
  v15 = *((_QWORD *)v3 + 31);
  if ( (*((_DWORD *)v3 + 50) & 1) != 0 )
  {
    v16 = -1LL;
  }
  else
  {
    v16 = -2LL - (unsigned int)v10;
  }
  v40 = (unsigned int)(v9 + (2 << *((_DWORD *)v3 + 60)));
  v17 = (char *)SC_ENV::Allocate(v40, v9, v12, 1);
  if ( v17 )
  {
    v18 = v16 + v15;
    v38 = v18;
    v19 = 0LL;
    v39 = 1 << *((_DWORD *)*this + 60);
    v20 = &v17[v39];
    while ( (unsigned int)v19 < *((_DWORD *)a2 + 1) )
    {
      v21 = 144 * v19;
      if ( !SC_PART_ENTRY::IsUnused((struct SC_DISK_LAYOUT *)((char *)a2 + 144 * v19 + 48)) )
      {
        v23 = (struct _GUID *)((char *)a2 + v21);
        v24 = *(_QWORD *)((char *)a2 + v21 + 96) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v24 )
        {
          v24 = *(_QWORD *)v23[6].Data4 - *(_QWORD *)GUID_NULL.Data4;
        }
        if ( !v24 )
        {
          SC_ENV::CreateGuid(v23 + 6);
        }
        *(_OWORD *)v20 = *(_OWORD *)((char *)a2 + v21 + 80);
        *((struct _GUID *)v20 + 1) = v23[6];
        v25 = *(_QWORD *)((char *)a2 + v21 + 56);
        if ( *((_DWORD *)*this + 59) )
        {
          v25 /= (__int64)*((unsigned int *)*this + 59);
        }
        *((_QWORD *)v20 + 4) = v25;
        v26 = *(_QWORD *)((char *)a2 + v21 + 64) - 1LL + *(_QWORD *)((char *)a2 + v21 + 56);
        if ( *((_DWORD *)*this + 59) )
        {
          v26 /= (__int64)*((unsigned int *)*this + 59);
        }
        *((_QWORD *)v20 + 5) = v26;
        *((_QWORD *)v20 + 6) = *(_QWORD *)((char *)a2 + v21 + 112);
        RtlStringCbCopyW((unsigned __int16 *)v20 + 28, v26, (unsigned __int16 *)((char *)a2 + v21 + 120));
        if ( *((_QWORD *)v20 + 4) < v37 || (v18 = v38, *((_QWORD *)v20 + 5) > v38) )
        {
          Header = -1073741811;
          goto LABEL_45;
        }
        v20 += 128;
      }
      v19 = (unsigned int)(v22 + 1);
    }
    v27 = *((_QWORD *)a2 + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v27 )
    {
      v27 = *((_QWORD *)a2 + 2) - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( !v27 )
    {
      SC_ENV::CreateGuid((struct _GUID *)((char *)a2 + 8));
    }
    *((_QWORD *)a2 + 4) = (v18 - v37 + 1) << *((_DWORD *)*this + 60);
    *((_DWORD *)a2 + 10) = v42;
    *(_QWORD *)v17 = 0x5452415020494645LL;
    *((_QWORD *)v17 + 5) = v37;
    *((_QWORD *)v17 + 4) = v18 + v10 + 1;
    *((_QWORD *)v17 + 6) = v18;
    *((_DWORD *)v17 + 2) = 0x10000;
    *((_DWORD *)v17 + 3) = 92;
    *((_QWORD *)v17 + 3) = 1LL;
    v28 = *(_OWORD *)((char *)a2 + 8);
    *((_QWORD *)v17 + 9) = v37 - (unsigned int)v10;
    *((_DWORD *)v17 + 20) = v42;
    *(_OWORD *)(v17 + 56) = v28;
    *((_DWORD *)v17 + 21) = v35;
    *((_DWORD *)v17 + 22) = crc32(0, (const __m128i *)&v17[v39], (_DWORD)v10 << *((_DWORD *)*this + 60));
    *((_DWORD *)v17 + 4) = crc32(0, (const __m128i *)v17, 0x5Cu);
    Header = SC_DISK::WriteSectors(*this, (int)v10 + 1, 1LL, v17);
    if ( Header >= 0 )
    {
      if ( (*((_DWORD *)*this + 50) & 1) != 0 )
      {
        goto LABEL_43;
      }
      v29 = &v17[v40 - v39];
      *(_OWORD *)v29 = *(_OWORD *)v17;
      *((_OWORD *)v29 + 1) = *((_OWORD *)v17 + 1);
      *((_OWORD *)v29 + 2) = *((_OWORD *)v17 + 2);
      *((_OWORD *)v29 + 3) = *((_OWORD *)v17 + 3);
      *((_OWORD *)v29 + 4) = *((_OWORD *)v17 + 4);
      *(_OWORD *)(v29 + 76) = *(_OWORD *)(v17 + 76);
      v30 = *((_QWORD *)v29 + 4);
      v31 = *((_QWORD *)v29 + 3);
      v32 = *((_DWORD *)v29 + 3);
      *((_QWORD *)v29 + 3) = v30;
      v33 = v30 - (unsigned int)v10;
      *((_QWORD *)v29 + 9) = v33;
      *((_DWORD *)v29 + 4) = 0;
      *((_QWORD *)v29 + 4) = v31;
      *((_DWORD *)v29 + 4) = crc32(0, (const __m128i *)v29, v32);
      Header = SC_DISK::WriteSectors(*this, (int)v10 + 1, v33, &v17[v39]);
      if ( Header >= 0 )
      {
LABEL_43:
        *((_DWORD *)*this + 50) &= ~2u;
        if ( a3 )
        {
          memset_0((void *)v6, 0, 0x200uLL);
          *(_DWORD *)(v6 + 440) = v36;
          *(_BYTE *)(v6 + 450) = -18;
          *(_DWORD *)(v6 + 454) = 1;
          *(_DWORD *)(v6 + 458) = -1;
          MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v6 + 446), (struct _DISK_GEOMETRY *)*this + 9);
          *(_WORD *)(v6 + 510) = -21931;
          Header = SC_DISK::WriteSectors(*this, 1, 0LL, 0LL);
        }
      }
    }
LABEL_45:
    PspUserApcKernelRoutine(v17);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Header;
}
