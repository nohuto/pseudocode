/*
 * XREFs of MiInsertSecondaryListStandbyPage
 * Callers:
 *     MiInsertPageInList
 *     MiReplaceSecondaryListStandbyPage
 *     MiSwapNumaStandbyPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiPageToNode
 *     MiSearchChannelTable
 *     MiSetPfnNodeFlinkHigh
 */

signed __int64 __fastcall MiInsertSecondaryListStandbyPage(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rbp
  ULONG_PTR v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r14
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned __int8 v12; // al
  __int64 v13; // r9
  unsigned __int8 v14; // si
  __int64 v15; // rdi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r10
  __int64 v18; // r8
  __int64 v19; // r11
  unsigned __int64 v20; // r9
  signed __int64 v21; // rdx
  signed __int64 result; // rax
  signed __int64 v23; // rdx
  ULONG_PTR v24; // r10
  signed __int64 v25; // rdx
  signed __int64 v26; // rdx
  bool v27; // zf
  __int64 v28; // rdx
  signed __int64 *v29; // rax
  unsigned __int8 v30; // r10
  unsigned __int64 v31; // r15
  __int64 v32; // r8
  __int64 v33; // rcx
  BOOL v34; // edi
  int v35; // eax
  int v36; // r15d
  unsigned __int8 v37; // [rsp+98h] [rbp+10h]

  v3 = a2;
  v6 = (a1 + 0x220000000000LL) / 48;
  v7 = 48 * v6;
  v8 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v9 = (unsigned int)MiPageToNode(v6);
  v10 = *(_DWORD *)(48 * v6 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v7 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
LABEL_3:
    v11 = HIBYTE(v10) & 7;
    goto LABEL_4;
  }
  if ( (unsigned __int64)(v7 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
    || v7 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
    || MiIsDecayPfn(v7 / 48, (__int64)((unsigned __int128)(v7 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_34:
    v11 = 5;
  }
  else
  {
    if ( (v10 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v32) != 9 )
    {
      goto LABEL_3;
    }
    v11 = 5;
  }
LABEL_4:
  if ( qword_140E2DAA8 )
  {
    v12 = *((_BYTE *)MiSearchChannelTable(v6) + 12);
  }
  else
  {
    v12 = 0;
  }
  v13 = *(_QWORD *)(v8 + 16);
  if ( (int)v3 < 9 )
  {
    if ( (_DWORD)v3 == 8 )
    {
      v14 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v7 / 48) >> 9) + 1) & 0x7F;
      v30 = v14;
    }
    else
    {
      v14 = 0;
      v30 = 0;
    }
    v15 = *(_QWORD *)(56320 * v9 + v13 + 232 * v3 + 14824) + 88 * (v11 | (8LL * v30));
  }
  else
  {
    v14 = 0;
    v15 = v13 + 88 * (v11 | (8 * (v12 + 80 * v9))) + 4160;
  }
  v37 = v14;
  _InterlockedIncrement64((volatile signed __int64 *)(v15 + 16));
  if ( a3 )
  {
    v16 = a3[10];
    v17 = a3[7];
    v18 = a3[11];
    v19 = a3[8];
    v20 = v16 >> 35 << 55;
    *(_QWORD *)(a1 + 24) = (v17 << 40) ^ (*(_QWORD *)(a1 + 24) ^ (v17 << 40)) & 0xF80000FFFFFFFFFFuLL;
    *(_DWORD *)(a1 + 36) = (v17 >> 19) ^ (*(_DWORD *)(a1 + 36) ^ (v17 >> 19)) & 0xFFE00000;
    *(_QWORD *)a1 = *(_QWORD *)a1 & 0xFFFFFFFFFFLL | (v16 << 40);
    *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 36) & 0x1FFFFF | ((unsigned int)(v16 >> 24) << 21);
    v21 = *(_QWORD *)(a1 + 40);
    result = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(a1 + 40),
               v20 ^ (v20 ^ v21) & 0xF07FFFFFFFFFFFFFuLL,
               v21);
    if ( v21 != result )
    {
      do
      {
        v23 = result;
        result = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a1 + 40),
                   v20 ^ (v20 ^ result) & 0xF07FFFFFFFFFFFFFuLL,
                   result);
      }
      while ( v23 != result );
    }
    if ( v17 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)v15 = v6;
    }
    else
    {
      *(_QWORD *)v19 = *(_QWORD *)v19 & 0xFFFFFFFFFFLL | (v6 << 40);
      v24 = v6 >> 35 << 55;
      *(_DWORD *)(v19 + 36) = *(_DWORD *)(v19 + 36) & 0x1FFFFF | ((unsigned int)(v6 >> 24) << 21);
      v25 = *(_QWORD *)(v19 + 40);
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(v19 + 40),
                 v24 ^ (v24 ^ v25) & 0xF07FFFFFFFFFFFFFuLL,
                 v25);
      if ( v25 != result )
      {
        do
        {
          v26 = result;
          result = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(v19 + 40),
                     v24 ^ (v24 ^ result) & 0xF07FFFFFFFFFFFFFuLL,
                     result);
        }
        while ( v26 != result );
      }
    }
    v27 = v16 == 0x3FFFFFFFFFLL;
    v14 = v37;
    if ( !v27 )
    {
      *(_QWORD *)(v18 + 24) = (v6 << 40) ^ ((v6 << 40) ^ *(_QWORD *)(v18 + 24)) & 0xF80000FFFFFFFFFFuLL;
      result = *(unsigned int *)(v18 + 36);
      *(_DWORD *)(v18 + 36) = (v6 >> 19) ^ (result ^ (v6 >> 19)) & 0xFFE00000;
      goto LABEL_16;
    }
  }
  else
  {
    v31 = *(_QWORD *)(v15 + 8);
    if ( v31 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)v15 = v6;
    }
    else
    {
      *(_QWORD *)(48 * v31 - 0x220000000000LL) = *(_QWORD *)(48 * v31 - 0x220000000000LL) & 0xFFFFFFFFFFLL | (v6 << 40);
      *(_DWORD *)(48 * v31 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v31 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(v6 >> 24) << 21);
      MiSetPfnNodeFlinkHigh(48 * v31 - 0x220000000000LL, v6 >> 35);
    }
    *(_QWORD *)a1 |= 0xFFFFFF0000000000uLL;
    *(_DWORD *)(a1 + 36) |= 0xFFE00000;
    MiSetPfnNodeFlinkHigh(a1, 7LL);
    *(_QWORD *)(a1 + 24) = (v31 << 40) ^ ((v31 << 40) ^ *(_QWORD *)(a1 + 24)) & 0xF80000FFFFFFFFFFuLL;
    result = *(unsigned int *)(a1 + 36);
    *(_DWORD *)(a1 + 36) = (v31 >> 19) ^ (result ^ (v31 >> 19)) & 0xFFE00000;
  }
  *(_QWORD *)(v15 + 8) = v6;
LABEL_16:
  if ( (int)v3 >= 9 )
  {
    return result;
  }
  if ( (_DWORD)v3 == 8 )
  {
    v33 = _InterlockedIncrement64((volatile signed __int64 *)(v8 + 22080));
    v34 = v33 == 1;
    v35 = v34;
    if ( v33 - 1 < 1056 && v33 >= 1056 )
    {
      v35 = v34 | 2;
      v36 = 2;
    }
    else
    {
      v36 = 0;
    }
    if ( v35 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 16576));
      if ( v34 )
      {
        KeSetEvent((PRKEVENT)(v8 + 22088), 0, 0);
        ++*(_DWORD *)(v8 + 22112);
      }
      if ( v36 )
      {
        KeSetEvent((PRKEVENT)(v8 + 22120), 0, 0);
        ++*(_DWORD *)(v8 + 22144);
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 16576));
      v28 = *(_QWORD *)(v8 + 16) + 56320 * v9;
      goto LABEL_45;
    }
  }
  v28 = *(_QWORD *)(v8 + 16) + 56320 * v9;
  if ( (_DWORD)v3 == 8 )
  {
LABEL_45:
    v29 = (signed __int64 *)(*(_QWORD *)(v28 + 56112) + 314104LL);
    LODWORD(v3) = v14;
    goto LABEL_20;
  }
  v29 = (signed __int64 *)(v28 + 56096);
LABEL_20:
  result = *v29;
  _InterlockedOr((volatile signed __int32 *)(result + 4 * ((unsigned __int64)(unsigned int)v3 >> 5)), 1 << (v3 & 0x1F));
  return result;
}
