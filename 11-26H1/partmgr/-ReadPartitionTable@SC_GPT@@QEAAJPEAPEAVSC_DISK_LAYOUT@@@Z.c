/*
 * XREFs of ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140010CA4
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x14000A530 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14000FB40 (-RtlStringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z @ 0x140010AC0 (-ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x140010BC4 (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     memcmp @ 0x140011DE0 (memcmp.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall SC_GPT::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  SC_DISK *v2; // rax
  __int64 v4; // rbx
  unsigned int v5; // r14d
  int v6; // ebp
  int Header; // eax
  unsigned int v8; // esi
  int Entries; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rbp
  SC_DISK *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // edx
  int v17; // eax
  size_t v18; // rbp
  char *v19; // rax
  char *v20; // r14
  __int64 v21; // r13
  __int64 v22; // rdx
  unsigned int v23; // r12d
  __int128 v24; // xmm0
  int v25; // ecx
  __int64 v26; // rax
  char *v27; // r15
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  SC_DISK *v30; // r8
  __int64 v31; // r9
  int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rdx
  unsigned int v36; // [rsp+60h] [rbp+8h]
  PVOID P; // [rsp+70h] [rbp+18h] BYREF

  v2 = *this;
  P = 0LL;
  *a2 = 0LL;
  v4 = *((_QWORD *)v2 + 33);
  *((_DWORD *)v2 + 50) &= ~2u;
  v5 = 2 - ((*((_BYTE *)*this + 200) & 1) != 0);
  v6 = 0;
  while ( 1 )
  {
    Header = SC_GPT::ReadHeader(this, v6, (struct GPT_HEADER *)v4);
    v8 = Header;
    if ( Header >= 0 )
      break;
    if ( Header == -1073741774 )
      *((_DWORD *)*this + 50) |= 2u;
LABEL_8:
    if ( ++v6 >= v5 )
      goto LABEL_9;
  }
  Entries = SC_GPT::ReadEntries((SC_GPT *)this, (struct GPT_HEADER *)v4, (struct GPT_ENTRY **)&P);
  v36 = Entries;
  v8 = Entries;
  if ( Entries < 0 )
  {
    if ( Entries == -1073741774 )
      *((_DWORD *)*this + 50) |= 2u;
    goto LABEL_8;
  }
  if ( !v6 )
  {
    v13 = *this;
    v14 = *((_QWORD *)*this + 31);
    if ( (*((_DWORD *)*this + 50) & 1) != 0 )
    {
      v15 = -1LL;
    }
    else
    {
      v16 = *((_DWORD *)v13 + 59);
      v17 = v16 + *(_DWORD *)(v4 + 80) * *(_DWORD *)(v4 + 84) - 1;
      v10 = (unsigned int)-v16;
      v15 = -2LL - (((unsigned int)v10 & v17) >> *((_DWORD *)v13 + 60));
    }
    if ( *(_QWORD *)(v4 + 48) != v15 + v14 )
    {
      *(_QWORD *)(v4 + 48) = v15 + v14;
      *((_DWORD *)*this + 50) |= 2u;
    }
  }
  v18 = (unsigned int)(144 * *(_DWORD *)(v4 + 80) + 48);
  v19 = (char *)SC_ENV::Allocate(v18, v10, v11, 1);
  v20 = v19;
  if ( !v19 )
  {
    v8 = -1073741670;
LABEL_9:
    v12 = (char *)P;
    goto LABEL_27;
  }
  memset(v19, 0, v18);
  v21 = 0LL;
  v22 = *(_QWORD *)(v4 + 40);
  v23 = 0;
  v24 = *(_OWORD *)(v4 + 56);
  v12 = (char *)P;
  v25 = *((_DWORD *)*this + 60);
  *((_QWORD *)v20 + 3) = v22 << v25;
  v26 = *(_QWORD *)(v4 + 48) - v22;
  *(_DWORD *)v20 = 1;
  *((_QWORD *)v20 + 4) = (v26 + 1) << v25;
  LODWORD(v26) = *(_DWORD *)(v4 + 80);
  *((_DWORD *)v20 + 10) = v26;
  *(_OWORD *)(v20 + 8) = v24;
  if ( (_DWORD)v26 )
  {
    do
    {
      v27 = &v12[128 * (unsigned __int64)v23];
      if ( memcmp(v27, &GUID_NULL, 0x10uLL) )
      {
        v28 = *((_QWORD *)v27 + 5);
        v29 = *((_QWORD *)v27 + 4);
        if ( v29 <= v28 && v29 >= *(_QWORD *)(v4 + 40) && v28 <= *(_QWORD *)(v4 + 48) )
        {
          v30 = *this;
          v31 = 144 * v21;
          *(_WORD *)&v20[v31 + 52] = v23 + 1;
          *(_DWORD *)&v20[v31 + 48] = 1;
          *(_QWORD *)&v20[v31 + 56] = *((_QWORD *)v27 + 4) << *((_DWORD *)v30 + 60);
          v32 = *((_DWORD *)v30 + 60);
          v33 = *((_QWORD *)v27 + 5) - *((_QWORD *)v27 + 4);
          *(_DWORD *)&v20[v31 + 72] = 0;
          v34 = (v33 + 1) << v32;
          *(_QWORD *)&v20[v31 + 64] = v34;
          *(_OWORD *)&v20[v31 + 80] = *(_OWORD *)v27;
          *(_OWORD *)&v20[v31 + 96] = *((_OWORD *)v27 + 1);
          *(_QWORD *)&v20[v31 + 112] = *((_QWORD *)v27 + 6);
          RtlStringCbCopyW((unsigned __int16 *)&v20[144 * v21 + 120], v34, (unsigned __int16 *)v27 + 28);
          v21 = (unsigned int)(v21 + 1);
        }
      }
      ++v23;
    }
    while ( v23 < *(_DWORD *)(v4 + 80) );
    v8 = v36;
  }
  *((_DWORD *)v20 + 1) = v21;
  *a2 = (struct SC_DISK_LAYOUT *)v20;
LABEL_27:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  return v8;
}
