/*
 * XREFs of ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 * Callers:
 *     ?VerifyPartitionTable@SC_DISK@@QEAAJE@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z
 *     crc32
 *     memmove
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_GPT::VerifyPartitionTable(SC_DISK **this, char a2)
{
  SC_DISK *v2; // rax
  unsigned int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r8
  int v9; // eax
  int v10; // edx
  int v11; // r14d
  __int64 v12; // rdx
  unsigned int v13; // r14d
  struct GPT_ENTRY *v14; // rax
  struct GPT_ENTRY *v15; // r14
  struct GPT_ENTRY *v16; // rcx
  __int64 v17; // rax
  SC_DISK *v18; // rcx
  unsigned int v19; // edi
  SC_DISK *v20; // r9
  const __m128i *v21; // rbx
  __int64 v22; // r8
  struct GPT_ENTRY *v23; // r12
  int v24; // edx
  int v25; // ecx
  BOOL v26; // r13d
  int v27; // eax
  __int64 v28; // r14
  int v29; // r15d
  __int64 v30; // rax
  unsigned int v31; // r15d
  __int64 v32; // rdi
  void *v33; // r9
  __int64 v34; // r8
  __int64 i; // rbx
  void *v36; // rcx
  __int128 v38; // [rsp+20h] [rbp-38h]
  struct GPT_ENTRY *v39[2]; // [rsp+30h] [rbp-28h]
  __int128 v40; // [rsp+40h] [rbp-18h]
  __int16 v41; // [rsp+A0h] [rbp+48h]

  v41 = 0;
  v2 = *this;
  v40 = 0LL;
  v5 = !(*((_BYTE *)v2 + 200) & 1) + 1;
  v6 = 0LL;
  *(_OWORD *)v39 = 0LL;
  v38 = 0LL;
  while ( (unsigned int)v6 < v5 )
  {
    v7 = *((_QWORD *)*this + 33);
    v39[v6 - 2] = (struct GPT_ENTRY *)v7;
    if ( (int)SC_GPT::ReadHeader(this, v6, (__m128i *)v7) >= 0 )
    {
      v9 = *(_DWORD *)(v7 + 80) * *(_DWORD *)(v7 + 84);
      v10 = *((_DWORD *)*this + 59);
      v11 = v10 - 1;
      v12 = (unsigned int)-v10;
      v13 = v12 & (v9 + v11);
      v14 = (struct GPT_ENTRY *)SC_ENV::Allocate(v13 + (1 << *((_DWORD *)*this + 60)), v12, v8, 1);
      *((_QWORD *)&v40 + v6) = v14;
      if ( !v14 )
      {
        v19 = -1073741670;
        goto LABEL_35;
      }
      if ( (_DWORD)v6 )
      {
        v18 = *this;
        v39[v6 - 2] = v14;
        v15 = v14;
        v16 = (struct GPT_ENTRY *)((char *)v14 + (1 << *((_DWORD *)v18 + 60)));
        v17 = (unsigned int)v6;
      }
      else
      {
        v15 = (struct GPT_ENTRY *)((char *)v14 + v13);
        v16 = v14;
        v39[v6 - 2] = v15;
        v17 = 0LL;
      }
      v39[v17] = v16;
      memmove(v15, *((const void **)*this + 33), 1 << *((_DWORD *)*this + 60));
      if ( (int)SC_GPT::ReadEntries(this, v15, (__m128i *)v39[v6]) >= 0 )
      {
        *((_BYTE *)&v41 + v6) = 1;
      }
    }
    v6 = (unsigned int)(v6 + 1);
  }
  if ( !v41 )
  {
LABEL_13:
    v19 = -1073741774;
    goto LABEL_35;
  }
  v20 = *this;
  v19 = 0;
  if ( (*((_DWORD *)*this + 50) & 1) == 0 )
  {
    v21 = (const __m128i *)v38;
    if ( !(_BYTE)v41
      || !HIBYTE(v41)
      || __PAIR128__(*(_QWORD *)(*((_QWORD *)&v38 + 1) + 24LL), *(_QWORD *)(*((_QWORD *)&v38 + 1) + 32LL)) != *(_OWORD *)(v38 + 24)
      || *(_OWORD *)(*((_QWORD *)&v38 + 1) + 40LL) != *(_OWORD *)(v38 + 40)
      || *(_QWORD *)(*((_QWORD *)&v38 + 1) + 80LL) != *(_QWORD *)(v38 + 80)
      || *(_DWORD *)(*((_QWORD *)&v38 + 1) + 88LL) != *(_DWORD *)(v38 + 88) )
    {
      goto LABEL_24;
    }
    v22 = *(_QWORD *)(*((_QWORD *)&v38 + 1) + 56LL) - *(_QWORD *)(v38 + 56);
    if ( !v22 )
    {
      v22 = *(_QWORD *)(*((_QWORD *)&v38 + 1) + 64LL) - *(_QWORD *)(v38 + 64);
    }
    if ( v22 )
    {
LABEL_24:
      if ( a2 )
      {
        if ( (_BYTE)v41 )
        {
          v23 = v39[0];
        }
        else
        {
          v23 = v39[1];
          v21 = (const __m128i *)*((_QWORD *)&v38 + 1);
        }
        v24 = *((_DWORD *)v20 + 59);
        v25 = *((_DWORD *)v20 + 60);
        v26 = (_BYTE)v41 != 0;
        v27 = v21[5].m128i_i32[0] * v21[5].m128i_i32[1];
        v21[1].m128i_i32[0] = 0;
        v28 = v21[2].m128i_i64[0];
        v29 = v27 + v24 - 1;
        v30 = v21[1].m128i_i64[1];
        v21[1].m128i_i64[1] = v28;
        v31 = (-v24 & (unsigned int)v29) >> v25;
        v21[2].m128i_i64[0] = v30;
        if ( v26 )
        {
          v32 = v28 - v31;
        }
        else
        {
          v32 = v28 + 1;
        }
        v21[4].m128i_i64[1] = v32;
        v21[1].m128i_i32[0] = crc32(0, v21, v21->m128i_u32[3]);
        if ( v26 )
        {
          v33 = v23;
          v34 = v32;
        }
        else
        {
          v33 = (void *)v21;
          v34 = v28;
        }
        v19 = SC_DISK::WriteSectors(*this, v31 + 1, v34, v33);
        goto LABEL_35;
      }
      goto LABEL_13;
    }
  }
LABEL_35:
  for ( i = 0LL; i != 2; ++i )
  {
    v36 = (void *)*((_QWORD *)&v40 + i);
    if ( v36 )
    {
      PspUserApcKernelRoutine(v36);
    }
  }
  return v19;
}
