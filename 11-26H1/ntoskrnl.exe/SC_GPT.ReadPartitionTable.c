/*
 * XREFs of ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_GPT::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  __m128i *v2; // rbx
  struct SC_DISK_LAYOUT **v3; // r12
  __int64 v5; // rdi
  unsigned int v6; // r15d
  unsigned int v7; // ebp
  int Header; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int Entries; // esi
  __m128i *v12; // rax
  SC_DISK *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // edx
  int v17; // eax
  SIZE_T v18; // rbp
  char *v19; // rax
  char *v20; // r15
  __int64 v21; // rbp
  unsigned int v22; // r11d
  __int64 v23; // rdx
  __int64 v24; // r9
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // rdx

  v2 = 0LL;
  v3 = a2;
  v5 = *((_QWORD *)*this + 33);
  *a2 = 0LL;
  *((_DWORD *)*this + 50) &= ~2u;
  v6 = 2 - ((*((_BYTE *)*this + 200) & 1) != 0);
  v7 = 0;
  do
  {
    Header = SC_GPT::ReadHeader(this, v7, (__m128i *)v5);
    Entries = Header;
    if ( Header >= 0 )
    {
      v12 = (__m128i *)SC_ENV::Allocate(
                         -*((_DWORD *)*this + 59) & (unsigned int)(*(_DWORD *)(v5 + 80) * *(_DWORD *)(v5 + 84)
                                                                 + *((_DWORD *)*this + 59)
                                                                 - 1),
                         (unsigned int)-*((_DWORD *)*this + 59),
                         v10,
                         1);
      v2 = v12;
      if ( v12 )
      {
        Entries = SC_GPT::ReadEntries(this, (struct GPT_HEADER *)v5, v12);
        if ( Entries >= 0 )
        {
          goto LABEL_12;
        }
        PspUserApcKernelRoutine(v2);
        v2 = 0LL;
        if ( Entries == -1073741774 )
        {
          *((_DWORD *)*this + 50) |= 2u;
        }
      }
      else
      {
        Entries = -1073741670;
      }
    }
    else if ( Header == -1073741774 )
    {
      *((_DWORD *)*this + 50) |= 2u;
    }
    ++v7;
  }
  while ( v7 < v6 );
  if ( Entries < 0 )
  {
    goto LABEL_32;
  }
LABEL_12:
  if ( !v7 )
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
      v17 = v16 + *(_DWORD *)(v5 + 80) * *(_DWORD *)(v5 + 84) - 1;
      v9 = (unsigned int)-v16;
      v15 = -2LL - (((unsigned int)v9 & v17) >> *((_DWORD *)v13 + 60));
    }
    if ( *(_QWORD *)(v5 + 48) != v15 + v14 )
    {
      *(_QWORD *)(v5 + 48) = v15 + v14;
      *((_DWORD *)*this + 50) |= 2u;
    }
  }
  v18 = (unsigned int)(144 * *(_DWORD *)(v5 + 80) + 48);
  v19 = (char *)SC_ENV::Allocate(v18, v9, v10, 1);
  v20 = v19;
  if ( v19 )
  {
    memset_0(v19, 0, v18);
    *(_DWORD *)v20 = 1;
    v21 = 0LL;
    v22 = 0;
    *(_OWORD *)(v20 + 8) = *(_OWORD *)(v5 + 56);
    *((_QWORD *)v20 + 3) = *(_QWORD *)(v5 + 40) << *((_DWORD *)*this + 60);
    *((_QWORD *)v20 + 4) = (*(_QWORD *)(v5 + 48) - *(_QWORD *)(v5 + 40) + 1LL) << *((_DWORD *)*this + 60);
    *((_DWORD *)v20 + 10) = *(_DWORD *)(v5 + 80);
    if ( *(_DWORD *)(v5 + 80) )
    {
      v23 = *(_QWORD *)GUID_NULL.Data4;
      v24 = *(_QWORD *)&GUID_NULL.Data1;
      do
      {
        v25 = (unsigned __int64)v22 << 7;
        v26 = *(__int64 *)((char *)v2->m128i_i64 + v25) - v24;
        if ( !v26 )
        {
          v26 = *(__int64 *)((char *)&v2->m128i_i64[1] + v25) - v23;
        }
        if ( v26 )
        {
          v27 = *(unsigned __int64 *)((char *)&v2[2].m128i_u64[1] + v25);
          v28 = *(unsigned __int64 *)((char *)v2[2].m128i_u64 + v25);
          if ( v28 <= v27 && v28 >= *(_QWORD *)(v5 + 40) && v27 <= *(_QWORD *)(v5 + 48) )
          {
            v29 = 144 * v21;
            *(_WORD *)&v20[v29 + 52] = v22 + 1;
            *(_DWORD *)&v20[v29 + 48] = 1;
            *(_QWORD *)&v20[v29 + 56] = *(__int64 *)((char *)v2[2].m128i_i64 + v25) << *((_DWORD *)*this + 60);
            v30 = (*(__int64 *)((char *)&v2[2].m128i_i64[1] + v25) - *(__int64 *)((char *)v2[2].m128i_i64 + v25) + 1) << *((_DWORD *)*this + 60);
            *(_QWORD *)&v20[v29 + 64] = v30;
            *(_DWORD *)&v20[v29 + 72] = 0;
            *(__m128i *)&v20[v29 + 80] = *(__m128i *)((char *)v2 + v25);
            *(__m128i *)&v20[v29 + 96] = *(__m128i *)((char *)&v2[1] + v25);
            *(_QWORD *)&v20[v29 + 112] = *(__int64 *)((char *)v2[3].m128i_i64 + v25);
            RtlStringCbCopyW(
              (unsigned __int16 *)&v20[144 * v21 + 120],
              v30,
              (unsigned __int16 *)((char *)v2->m128i_u16 + (v25 | 0x38)));
            v23 = *(_QWORD *)GUID_NULL.Data4;
            v21 = (unsigned int)(v21 + 1);
            v24 = *(_QWORD *)&GUID_NULL.Data1;
          }
        }
        ++v22;
      }
      while ( v22 < *(_DWORD *)(v5 + 80) );
      v3 = a2;
    }
    *((_DWORD *)v20 + 1) = v21;
    *v3 = (struct SC_DISK_LAYOUT *)v20;
  }
  else
  {
    Entries = -1073741670;
  }
LABEL_32:
  if ( v2 )
  {
    PspUserApcKernelRoutine(v2);
  }
  return (unsigned int)Entries;
}
