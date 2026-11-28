/*
 * XREFs of ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x140010F74
 * Callers:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x14000F754 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD14 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x14000A530 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     RtlComputeCrc32_0 @ 0x14000A9BD (RtlComputeCrc32_0.c)
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14000FB40 (-RtlStringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x14000FDF8 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z @ 0x1400106F4 (-ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x140010BC4 (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x14001D30C (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_GPT::WritePartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT *a2, char a3)
{
  SC_DISK *v3; // r9
  __int64 v6; // rdi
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
  __int64 v17; // r15
  unsigned __int64 v18; // rbp
  __int64 v19; // r11
  __int64 v20; // rbx
  __int64 v21; // rbp
  int v22; // r11d
  struct _GUID *v23; // r12
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int128 v28; // xmm0
  SC_DISK *v29; // rcx
  ULONG v30; // eax
  ULONG v31; // r8d
  ULONG v32; // eax
  __int64 v33; // r8
  SC_DISK *v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  ULONG v38; // r8d
  ULONG v39; // eax
  __int64 v40; // r8
  int v42; // [rsp+20h] [rbp-68h]
  int v43; // [rsp+24h] [rbp-64h]
  unsigned __int64 v44; // [rsp+28h] [rbp-60h]
  unsigned __int64 v45; // [rsp+30h] [rbp-58h]
  __int64 v46; // [rsp+38h] [rbp-50h]
  __int64 v47; // [rsp+40h] [rbp-48h]
  unsigned int v49; // [rsp+A8h] [rbp+20h]

  v3 = *this;
  v43 = 0;
  v6 = *((_QWORD *)*this + 33);
  if ( a3 )
  {
    if ( *(_WORD *)(v6 + 510) == 0xAA55 )
      v43 = *(_DWORD *)(v6 + 440);
    v7 = *((_DWORD *)a2 + 10);
    if ( v7 <= 0x80 )
    {
      v7 = 128;
    }
    else if ( v7 > 0x400 )
    {
      return (unsigned int)-1073741811;
    }
    v42 = 128;
    v9 = -*((_DWORD *)v3 + 59) & ((v7 << 7) + *((_DWORD *)v3 + 59) - 1);
    v10 = (unsigned int)v9 >> *((_DWORD *)v3 + 60);
    v11 = (unsigned int)v9 >> 7;
    v12 = (unsigned int)(v10 + 2);
    v44 = v12;
  }
  else
  {
    v13 = 2 - ((*((_BYTE *)v3 + 200) & 1) != 0);
    v14 = 0;
    while ( 1 )
    {
      Header = SC_GPT::ReadHeader(this, v14, (struct GPT_HEADER *)v6);
      if ( Header >= 0 )
        break;
      if ( ++v14 >= v13 )
        return (unsigned int)Header;
    }
    v3 = *this;
    v11 = *(_DWORD *)(v6 + 80);
    v44 = *(_QWORD *)(v6 + 40);
    v42 = *(_DWORD *)(v6 + 84);
    v9 = -*((_DWORD *)*this + 59) & (v42 * v11 + *((_DWORD *)*this + 59) - 1);
    v10 = (unsigned int)v9 >> *((_DWORD *)*this + 60);
  }
  v49 = v11;
  if ( *((_DWORD *)a2 + 1) > v11 )
    return (unsigned int)-1073741811;
  v15 = *((_QWORD *)v3 + 31);
  if ( (*((_DWORD *)v3 + 50) & 1) != 0 )
    v16 = -1LL;
  else
    v16 = -2LL - (unsigned int)v10;
  v47 = (unsigned int)(v9 + (2 << *((_DWORD *)v3 + 60)));
  v17 = SC_ENV::Allocate(v47, v9, v12, 1);
  if ( v17 )
  {
    v18 = v15 + v16;
    v45 = v15 + v16;
    v19 = 0LL;
    v46 = 1 << *((_DWORD *)*this + 60);
    v20 = v46 + v17;
    while ( (unsigned int)v19 < *((_DWORD *)a2 + 1) )
    {
      v21 = 144 * v19;
      if ( SC_PART_ENTRY::IsUnused((struct SC_DISK_LAYOUT *)((char *)a2 + 144 * v19 + 48)) )
      {
        v18 = v45;
      }
      else
      {
        v23 = (struct _GUID *)((char *)a2 + v21);
        v24 = *(_QWORD *)((char *)a2 + v21 + 96) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v24 )
          v24 = *(_QWORD *)v23[6].Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( !v24 )
          SC_ENV::CreateGuid(v23 + 6);
        *(_OWORD *)v20 = *(_OWORD *)((char *)a2 + v21 + 80);
        *(struct _GUID *)(v20 + 16) = v23[6];
        v25 = *(_QWORD *)((char *)a2 + v21 + 56);
        if ( *((_DWORD *)*this + 59) )
          v25 /= (__int64)*((unsigned int *)*this + 59);
        *(_QWORD *)(v20 + 32) = v25;
        v26 = *(_QWORD *)((char *)a2 + v21 + 64) - 1LL + *(_QWORD *)((char *)a2 + v21 + 56);
        if ( *((_DWORD *)*this + 59) )
          v26 /= (__int64)*((unsigned int *)*this + 59);
        *(_QWORD *)(v20 + 40) = v26;
        *(_QWORD *)(v20 + 48) = *(_QWORD *)((char *)a2 + v21 + 112);
        RtlStringCbCopyW((unsigned __int16 *)(v20 + 56), v26, (unsigned __int16 *)((char *)a2 + v21 + 120));
        if ( *(_QWORD *)(v20 + 32) < v44 || (v18 = v45, *(_QWORD *)(v20 + 40) > v45) )
        {
          Header = -1073741811;
          goto LABEL_46;
        }
        v20 += 128LL;
      }
      v19 = (unsigned int)(v22 + 1);
    }
    v27 = *((_QWORD *)a2 + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v27 )
      v27 = *((_QWORD *)a2 + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v27 )
      SC_ENV::CreateGuid((struct _GUID *)((char *)a2 + 8));
    v28 = *(_OWORD *)((char *)a2 + 8);
    *((_QWORD *)a2 + 4) = (v18 - v44 + 1) << *((_DWORD *)*this + 60);
    *(_QWORD *)v17 = 0x5452415020494645LL;
    *((_DWORD *)a2 + 10) = v49;
    *(_DWORD *)(v17 + 80) = v49;
    v29 = *this;
    *(_QWORD *)(v17 + 40) = v44;
    *(_QWORD *)(v17 + 32) = v18 + v10 + 1;
    *(_DWORD *)(v17 + 84) = v42;
    *(_DWORD *)(v17 + 8) = 0x10000;
    *(_DWORD *)(v17 + 12) = 92;
    *(_QWORD *)(v17 + 24) = 1LL;
    *(_QWORD *)(v17 + 48) = v18;
    *(_OWORD *)(v17 + 56) = v28;
    *(_QWORD *)(v17 + 72) = v44 - (unsigned int)v10;
    v30 = RtlComputeCrc32_0(0, (PUCHAR)(v17 + v46), (_DWORD)v10 << *((_DWORD *)v29 + 60));
    v31 = *(_DWORD *)(v17 + 12);
    *(_DWORD *)(v17 + 88) = v30;
    v32 = RtlComputeCrc32_0(0, (PUCHAR)v17, v31);
    v33 = *(_QWORD *)(v17 + 24);
    v34 = *this;
    *(_DWORD *)(v17 + 16) = v32;
    Header = SC_DISK::WriteSectors(v34, (int)v10 + 1, v33, (void *)v17);
    if ( Header >= 0 )
    {
      if ( (*((_DWORD *)*this + 50) & 1) != 0 )
        goto LABEL_44;
      v35 = v17 + v47 - v46;
      *(_OWORD *)v35 = *(_OWORD *)v17;
      *(_OWORD *)(v35 + 16) = *(_OWORD *)(v17 + 16);
      *(_OWORD *)(v35 + 32) = *(_OWORD *)(v17 + 32);
      *(_OWORD *)(v35 + 48) = *(_OWORD *)(v17 + 48);
      *(_OWORD *)(v35 + 64) = *(_OWORD *)(v17 + 64);
      *(_OWORD *)(v35 + 76) = *(_OWORD *)(v17 + 76);
      v36 = *(_QWORD *)(v35 + 32);
      v37 = *(_QWORD *)(v35 + 24);
      v38 = *(_DWORD *)(v35 + 12);
      *(_QWORD *)(v35 + 24) = v36;
      *(_QWORD *)(v35 + 72) = v36 - (unsigned int)v10;
      *(_DWORD *)(v35 + 16) = 0;
      *(_QWORD *)(v35 + 32) = v37;
      v39 = RtlComputeCrc32_0(0, (PUCHAR)v35, v38);
      v40 = *(_QWORD *)(v35 + 72);
      *(_DWORD *)(v35 + 16) = v39;
      Header = SC_DISK::WriteSectors(*this, (int)v10 + 1, v40, (void *)(v17 + v46));
      if ( Header >= 0 )
      {
LABEL_44:
        *((_DWORD *)*this + 50) &= ~2u;
        if ( a3 )
        {
          memset((void *)v6, 0, 0x200uLL);
          *(_DWORD *)(v6 + 440) = v43;
          *(_BYTE *)(v6 + 450) = -18;
          *(_DWORD *)(v6 + 454) = 1;
          *(_DWORD *)(v6 + 458) = -1;
          MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v6 + 446), (struct _DISK_GEOMETRY *)*this + 9);
          *(_WORD *)(v6 + 510) = -21931;
          Header = SC_DISK::WriteSectors(*this, 1, 0LL, 0LL);
        }
      }
    }
LABEL_46:
    ExFreePoolWithTag((PVOID)v17, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Header;
}
