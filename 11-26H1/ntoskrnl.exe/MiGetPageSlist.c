/*
 * XREFs of MiGetPageSlist
 * Callers:
 *     MiGetPage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiArePageContentsZero
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall MiGetPageSlist(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 *v7; // rax
  int v8; // r12d
  _QWORD *v9; // rbp
  unsigned __int64 v10; // rdi
  __int64 v11; // r14
  ULONG v12; // r13d
  ULONG v13; // r9d
  unsigned int v14; // edx
  int v15; // r15d
  unsigned int v16; // esi
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  unsigned int v21; // esi
  unsigned __int64 v22; // rcx
  int v23; // r15d
  __int64 v24; // rcx
  _SLIST_HEADER *v25; // r13
  int v26; // edx
  PSLIST_ENTRY v27; // r14
  _SLIST_ENTRY *Next; // rax
  __int64 v29; // rax
  unsigned __int8 CurrentIrql; // al
  unsigned int v32; // edx
  char v33; // al
  unsigned int v34; // [rsp+20h] [rbp-98h]
  int v35; // [rsp+24h] [rbp-94h]
  int v36; // [rsp+2Ch] [rbp-8Ch]
  ULONG v37; // [rsp+30h] [rbp-88h]
  __int64 v38; // [rsp+38h] [rbp-80h]
  unsigned __int8 v39; // [rsp+40h] [rbp-78h]
  __int64 v40; // [rsp+48h] [rbp-70h]
  __int64 *v41; // [rsp+50h] [rbp-68h]
  unsigned __int64 v42; // [rsp+58h] [rbp-60h]
  __int64 v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h]
  __int64 v45; // [rsp+70h] [rbp-48h]
  ULONG v47; // [rsp+D8h] [rbp+20h]

  v4 = a1;
  v5 = *(_QWORD *)(a1 + 13896);
  if ( (*(_DWORD *)(v5 + 4) & 0x10) != 0 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(v5 + 16);
  v7 = &MiZeroThenZero;
  v8 = a3 & 0x10;
  if ( (a3 & 0x10) == 0 )
  {
    v7 = &MiFreeThenFree;
  }
  v41 = v7;
  v9 = 0LL;
  v10 = 0LL;
  v44 = *(_QWORD *)(v5 + 16);
  v11 = 0LL;
  v12 = *(&MiState + (HIWORD(a2) & 3) + 1152);
  v13 = v12;
  v40 = 4LL * (HIWORD(a2) & 3);
  v34 = (unsigned __int8)a2;
  v14 = (unsigned __int8)a2 % v12;
  v15 = a3 & 0x40;
  v37 = v12;
  v16 = v14;
  v47 = v12;
  v36 = v15;
  if ( (a3 & 0x40) != 0 )
  {
    v32 = v14 & 0xF;
    do
    {
      v33 = v32;
      v32 += 16;
      v11 |= 1LL << (v33 & 0x3F);
    }
    while ( v32 < 0x40 && v32 < v12 );
  }
  v17 = ~v11;
  v45 = v17;
  v35 = a3 & 1 | ((a3 & 2) != 0);
  v18 = 13768LL;
  if ( (a3 & 0x10) == 0 )
  {
    v18 = 13784LL;
  }
  v19 = 56320LL * ((a2 >> 9) & 0x3F) + v18;
  v38 = v19;
  while ( 1 )
  {
LABEL_8:
    v20 = (_QWORD *)(*(_QWORD *)(v6 + v19) + 8 * ((unsigned __int64)v16 >> 6));
    if ( v9 != v20 )
    {
      v9 = v20;
      v10 = *v20 & ~((1LL << v16) - 1);
      if ( v15 )
      {
        v10 &= v17;
      }
      if ( (v16 & 0xFFFFFFC0) == (unsigned __int64)(v13 & 0xFFFFFFC0) )
      {
        v10 &= (1LL << v13) - 1;
      }
    }
    v21 = v16 & 0xFFFFFFC0;
    if ( v10 )
    {
      break;
    }
    v19 = v38;
    v16 = v21 + 64;
    if ( v16 >= v13 )
    {
      if ( !(v34 % *(ULONG *)((char *)&MiState + v40 + 4608)) || v13 != v12 )
      {
        return 0LL;
      }
      v19 = v38;
      v9 = 0LL;
      v16 = 0;
      v47 = v34 % *(ULONG *)((char *)&MiState + v40 + 4608);
      v13 = v47;
    }
  }
  _BitScanForward64(&v22, v10);
  v16 = v22 + v21;
  a2 ^= (unsigned __int8)(v16 ^ a2);
  v10 &= ~(1LL << v22);
  v23 = *(_DWORD *)v41;
  v24 = 16LL * ((unsigned __int8)v16 % *(&MiState + (HIWORD(a2) & 3) + 1152));
  v43 = v24;
  v42 = (unsigned __int8)v16 % *(&MiState + (HIWORD(a2) & 3) + 1152);
  while ( 1 )
  {
    v25 = (_SLIST_HEADER *)(v24 + *(_QWORD *)(v4 + 8LL * v23 + 13856));
    v27 = RtlpInterlockedPopEntrySList(v25);
    if ( v27 )
    {
      break;
    }
    if ( v35 )
    {
      v39 = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      v39 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v26) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v26);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 16LL * v23 + 13768) + 4 * (v42 >> 5)), ~(1 << v42));
    v27 = RtlpInterlockedPopEntrySList(v25);
    if ( v27 )
    {
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 16LL * v23 + 13768) + 4 * (v42 >> 5)), 1 << v42);
      if ( v39 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v39);
        }
        __writecr8(v39);
      }
      break;
    }
    if ( v39 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v39);
      }
      __writecr8(v39);
    }
    v4 = a1;
    if ( v23 == (v8 == 0) )
    {
      v13 = v47;
      v19 = v38;
      v6 = v44;
      v17 = v45;
      v15 = v36;
      v12 = v37;
      goto LABEL_8;
    }
    v24 = v43;
    v23 = v8 == 0;
  }
  v27[1].Next = 0LL;
  if ( v23 )
  {
    Next = v27[1].Next;
    if ( Next )
    {
      v29 = (unsigned __int64)Next & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      v29 = 128LL;
      if ( qword_140E2DB00 )
      {
        v29 = qword_140E2DB00 | 0x80;
        if ( (qword_140E2DB00 & 0x80u) != 0LL )
        {
          v29 = 144LL;
        }
      }
    }
    v27[1].Next = (_SLIST_ENTRY *)v29;
  }
  else if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
  {
    MiArePageContentsZero((__int64)&v27[0x22000000000LL] / 48, 1LL);
  }
  v27->Next = 0LL;
  return v27;
}
