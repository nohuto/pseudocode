/*
 * XREFs of MiRemovePageAnyColor
 * Callers:
 *     MiGetBestPageFromNode
 *     MiGetPage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiArePageContentsZero
 *     MiGetPerfectColorHeadPage
 *     MiMakeDemandZeroPte
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall MiRemovePageAnyColor(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 *v6; // r12
  __int64 v7; // r10
  int v8; // edi
  int v9; // edx
  unsigned __int64 v11; // r8
  __int64 v12; // r11
  _BOOL8 v13; // r9
  __int64 v14; // r15
  __int64 v15; // rcx
  PSLIST_ENTRY *v16; // rcx
  PSLIST_ENTRY result; // rax
  __int64 v18; // r11
  __int64 v19; // rcx
  unsigned __int64 v20; // rsi
  __int64 v21; // rbp
  __int64 v22; // r8
  ULONG v23; // r13d
  unsigned int v24; // edx
  __int64 v25; // r9
  int v26; // r10d
  ULONG v27; // r14d
  __int64 v28; // r8
  unsigned __int64 v29; // rcx
  _QWORD *v30; // rax
  unsigned int v31; // r14d
  unsigned __int64 v32; // rcx
  int v33; // r8d
  unsigned __int64 v34; // rcx
  int v35; // edx
  PSLIST_ENTRY v36; // r15
  _SLIST_ENTRY *Next; // rax
  __int64 PerfectColorHeadPage; // rax
  unsigned __int8 CurrentIrql; // al
  unsigned int v40; // ecx
  char v41; // al
  __int64 v42; // rax
  __int64 v43; // [rsp+20h] [rbp-D8h]
  int v44; // [rsp+2Ch] [rbp-CCh]
  unsigned __int64 v45; // [rsp+30h] [rbp-C8h]
  unsigned __int8 v46; // [rsp+38h] [rbp-C0h]
  __int64 *v47; // [rsp+40h] [rbp-B8h]
  __int64 v48; // [rsp+48h] [rbp-B0h]
  _QWORD v49[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 *v50; // [rsp+60h] [rbp-98h]
  int v51; // [rsp+68h] [rbp-90h]
  int v52; // [rsp+6Ch] [rbp-8Ch]
  int v53; // [rsp+70h] [rbp-88h]
  int v54; // [rsp+74h] [rbp-84h]
  __int64 v55; // [rsp+78h] [rbp-80h]
  __int64 v56; // [rsp+80h] [rbp-78h]
  PSLIST_HEADER ListHead; // [rsp+88h] [rbp-70h]
  unsigned __int64 v58; // [rsp+90h] [rbp-68h]
  __int64 v59; // [rsp+98h] [rbp-60h]
  __int64 v60; // [rsp+A0h] [rbp-58h]
  __int64 v61; // [rsp+A8h] [rbp-50h]
  unsigned int v62; // [rsp+100h] [rbp+8h]
  int v63; // [rsp+108h] [rbp+10h]
  ULONG v64; // [rsp+110h] [rbp+18h]
  int v65; // [rsp+118h] [rbp+20h]

  v65 = a4;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  v54 = 0;
  v6 = &MiZeroThenZero;
  v7 = HIWORD(a2) & 3;
  v55 = 0LL;
  v8 = a3;
  v9 = a3 & 0x10;
  if ( (a3 & 0x10) == 0 )
  {
    v6 = &MiFreeThenFree;
  }
  v11 = (unsigned __int64)(unsigned int)v7 << 10;
  v12 = 56320LL * (((unsigned int)v5 >> 9) & 0x3F);
  v47 = v6;
  v50 = v6;
  v13 = v9 == 0;
  v14 = v12 + v4;
  v43 = v12 + v4;
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v42 = 14064LL;
    if ( !v9 )
    {
      v42 = 14072LL;
    }
    v16 = (PSLIST_ENTRY *)(v4 + v42 + (v12 | (16LL * (BYTE1(v5) & 1))));
  }
  else
  {
    v15 = 8LL;
    if ( !v9 )
    {
      v15 = 16LL;
    }
    v16 = (PSLIST_ENTRY *)(v14 + (v11 | v15));
  }
  result = *v16;
  if ( !*v16 )
  {
    return result;
  }
  v51 = a4;
  v18 = v11 + v14;
  v61 = v11 + v14;
  v19 = 0LL;
  v49[0] = v14;
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v19 = ((unsigned int)v5 >> 8) & 1;
  }
  v53 = v8;
  v20 = 0LL;
  v52 = v5;
  v21 = 0LL;
  v49[1] = *(_QWORD *)(v14
                     + 8
                     * ((v7 << 7)
                      + (((unsigned int)v5 >> 18) & 3)
                      + 3 * (v19 + 2 * (v13 + 2LL * (((unsigned int)v5 >> 15) & 1))))
                     + 800);
  v22 = 0LL;
  v56 = 4 * ((v5 >> 16) & 3);
  v23 = *(ULONG *)((char *)&MiState + v56 + 4608);
  v62 = (unsigned __int8)v5;
  v24 = (unsigned __int8)v5 % v23;
  v25 = 16 * (v13 + 2 * (3LL * (((unsigned int)v5 >> 15) & 1) + ((v5 >> 18) & 3)) + 8);
  v26 = v8 & 0x40;
  v60 = v25;
  v27 = v24;
  v64 = v23;
  v44 = v26;
  if ( (v8 & 0x40) != 0 )
  {
    v40 = v24 & 0xF;
    do
    {
      v41 = v40;
      v40 += 16;
      v22 |= 1LL << (v41 & 0x3F);
    }
    while ( v40 < 0x40 && v40 < v23 );
  }
  v28 = ~v22;
  v59 = v28;
  while ( 1 )
  {
LABEL_12:
    v29 = (unsigned __int64)v27 >> 6;
    v30 = (_QWORD *)(*(_QWORD *)(v18 + v25 + 8) + 8 * v29);
    if ( (_QWORD *)v21 != v30 )
    {
      v21 = *(_QWORD *)(v18 + v25 + 8) + 8 * v29;
      v20 = *v30 & ~((1LL << v27) - 1);
      if ( v26 )
      {
        v20 &= v28;
      }
      if ( (v27 & 0xFFFFFFC0) == (unsigned __int64)(v23 & 0xFFFFFFC0) )
      {
        v20 &= (1LL << v23) - 1;
      }
    }
    v31 = v27 & 0xFFFFFFC0;
    if ( v20 )
    {
      break;
    }
    v27 = v31 + 64;
    if ( v27 >= v23 )
    {
      if ( !(v62 % *(ULONG *)((char *)&MiState + v56 + 4608)) || v23 != v64 )
      {
        return 0LL;
      }
      v21 = 0LL;
      v23 = v62 % *(ULONG *)((char *)&MiState + v56 + 4608);
      v27 = 0;
    }
  }
  _BitScanForward64(&v32, v20);
  v27 = v32 + v31;
  LODWORD(v5) = (unsigned __int8)(v27 ^ v5) ^ (unsigned int)v5;
  v20 &= ~(1LL << v32);
  v52 = v5;
  if ( v65 || (v5 & 0x30000) != 0x30000 || (v5 & 0xC0000) != 0x40000 )
  {
LABEL_41:
    PerfectColorHeadPage = MiGetPerfectColorHeadPage((__int64)v49);
    v6 = v50;
    v36 = (PSLIST_ENTRY)PerfectColorHeadPage;
    LOBYTE(v8) = v53;
    v65 = v51;
    v43 = v49[0];
    v47 = v50;
    goto LABEL_42;
  }
  v33 = *(_DWORD *)v6;
  v63 = *(_DWORD *)v6;
  v34 = (unsigned __int8)v5 % *(&MiState + (WORD1(v5) & 3) + 1152);
  v45 = v34;
  while ( 1 )
  {
    v48 = 16LL * v33;
    if ( !_bittest64(*(const signed __int64 **)(v48 + v14 + 13768), v34) )
    {
      goto LABEL_40;
    }
    ListHead = (PSLIST_HEADER)(16 * v34 + *(_QWORD *)(v14 + 8LL * v33 + 13856));
    v36 = RtlpInterlockedPopEntrySList(ListHead);
    if ( v36 )
    {
      goto LABEL_28;
    }
    if ( v8 & 1 | ((v8 & 2) != 0) )
    {
      v46 = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      v46 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v35) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v35);
      }
    }
    v58 = v45 >> 5;
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v48 + v43 + 13768) + 4 * (v45 >> 5)), ~(1 << v45));
    v36 = RtlpInterlockedPopEntrySList(ListHead);
    if ( v36 )
    {
      break;
    }
    if ( v46 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v46);
      }
      __writecr8(v46);
    }
    v14 = v43;
    v34 = v45;
    v33 = v63;
LABEL_40:
    if ( v33 == *((_DWORD *)v47 + 1) )
    {
      goto LABEL_41;
    }
    v33 = *((_DWORD *)v47 + 1);
    v63 = v33;
  }
  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v48 + v43 + 13768) + 4 * v58), 1 << v45);
  if ( v46 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v46);
    }
    __writecr8(v46);
  }
LABEL_28:
  v36[1].Next = 0LL;
  if ( v63 )
  {
    Next = v36[1].Next;
    if ( !Next )
    {
      v36[1].Next = (_SLIST_ENTRY *)MiMakeDemandZeroPte(4);
      goto LABEL_31;
    }
    v6 = v47;
    v36[1].Next = (_SLIST_ENTRY *)((unsigned __int64)Next & 0xFFFFFFFFFFFFFC1FuLL | 0x80);
    v36->Next = 0LL;
  }
  else if ( (MiFlags & 0x80u) == 0LL || (++dword_140E2F1C8, (dword_140E2F1C8 & MmPageValidationFrequency) != 0) )
  {
LABEL_31:
    v6 = v47;
    v36->Next = 0LL;
  }
  else
  {
    MiArePageContentsZero((__int64)&v36[0x22000000000LL] / 48, 1LL);
    v6 = v47;
    v36->Next = 0LL;
  }
LABEL_42:
  if ( !v36 )
  {
    v28 = v59;
    v25 = v60;
    v18 = v61;
    v14 = v43;
    v26 = v44;
    goto LABEL_12;
  }
  return v36;
}
