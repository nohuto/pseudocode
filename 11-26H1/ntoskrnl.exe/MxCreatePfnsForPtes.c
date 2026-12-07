/*
 * XREFs of MxCreatePfnsForPtes
 * Callers:
 *     MxWalkBootPageTables
 * Callees:
 *     MiGetContainingPageTable
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiIncreaseUsedPtesInPfn
 *     MiWriteValidPteNewProtection
 *     MxCreatePfn
 *     MxIsRegularMemory
 */

__int64 __fastcall MxCreatePfnsForPtes(__int64 a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // r13
  unsigned __int64 LeafVa; // r15
  int SystemRegionType; // eax
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // ecx
  __int64 IsRegularMemory; // rax
  int v19; // eax
  BOOL v21; // [rsp+20h] [rbp-98h]
  unsigned __int64 v22; // [rsp+28h] [rbp-90h]
  __int64 v23; // [rsp+30h] [rbp-88h]
  ULONG_PTR ContainingPageTable; // [rsp+38h] [rbp-80h]
  __int64 v25; // [rsp+40h] [rbp-78h]
  __int64 v26[4]; // [rsp+48h] [rbp-70h] BYREF
  int v27; // [rsp+68h] [rbp-50h]
  int v28; // [rsp+6Ch] [rbp-4Ch]
  BOOL v29; // [rsp+70h] [rbp-48h]
  int v30; // [rsp+74h] [rbp-44h]
  unsigned int v31; // [rsp+C8h] [rbp+10h]
  int v32; // [rsp+D8h] [rbp+20h]

  v3 = *a2;
  v5 = (unsigned __int64)a2;
  if ( (*a2 & 1) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 184);
    v6 = *a2;
    v25 = *(_QWORD *)v23;
    v7 = (v3 >> 12) & 0xFFFFFFFFFFLL;
    ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)a2);
    v8 = 48 * ContainingPageTable - 0x220000000000LL;
    LeafVa = MiGetLeafVa(v5);
    SystemRegionType = MiGetSystemRegionType(LeafVa);
    v32 = SystemRegionType;
    v12 = 0LL;
    v31 = 0;
    v21 = SystemRegionType == 3;
    v13 = v5 + 8;
    v22 = v5 + 8;
    if ( !a3 || (v3 & 0x80u) != 0LL )
    {
      if ( (*(_DWORD *)(v23 + 8) & 2) != 0 )
      {
        v14 = v3 & 0xFFFFFFFFFFFFFFFBuLL;
        if ( (v3 & 0x42) != 0 )
        {
          v14 = v3 & 0xFFFFFFFFFFFFF7FBuLL | 0x800;
        }
        v15 = v14 | 0x20;
        if ( (v14 & 0x20) != 0 )
        {
          v15 = v14;
        }
        if ( ((v15 >> 8) & 1) == (unsigned __int8)word_140E2DD04 )
        {
          v6 = v15;
        }
        else
        {
          v6 = ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v15 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
        }
        if ( v6 != v3 )
        {
          MiWriteValidPteNewProtection(v5, v6);
        }
        v13 = v5 + 8;
        v12 = 0LL;
      }
      if ( a3 )
      {
        v12 = 1LL;
        v31 = 1;
        v16 = 1LL;
        if ( a3 > 0 )
        {
          v17 = a3;
          do
          {
            v16 <<= 9;
            --v17;
          }
          while ( v17 );
        }
        v5 = (((LeafVa & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
        v13 = v5 + 8 * v16;
        v22 = v13;
      }
      SystemRegionType = v32;
    }
    for ( ; v5 < v13; v5 += 8LL )
    {
      if ( SystemRegionType != 3 )
      {
        IsRegularMemory = MxIsRegularMemory(v25, v7);
        v13 = v22;
        if ( !IsRegularMemory )
        {
          goto LABEL_28;
        }
        v12 = v31;
      }
      v19 = *(_DWORD *)(v23 + 8);
      if ( (v19 & 2) != 0 )
      {
        v30 = 0;
        v26[0] = v7;
        v26[1] = v5;
        v26[2] = v6;
        v26[3] = ContainingPageTable;
        v27 = a3;
        v28 = v12;
        v29 = v21;
        MxCreatePfn(v26, v12, v11);
      }
      else
      {
        if ( (v19 & 4) == 0 )
        {
          goto LABEL_28;
        }
        if ( *(_QWORD *)(48 * v7 - 0x220000000000LL + 8) == v5 )
        {
          if ( (unsigned __int16)*(_DWORD *)(48 * v7 - 0x220000000000LL + 32) )
          {
            v11 = 0x3FFFFFFFFFFFFFFFLL;
            if ( (*(_QWORD *)(48 * v7 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
            {
              v13 = v22;
              goto LABEL_28;
            }
          }
        }
      }
      v13 = v22;
LABEL_28:
      v12 = v31;
      ++v7;
      SystemRegionType = v32;
    }
    if ( (*(_DWORD *)(v23 + 8) & 2) != 0 )
    {
      MiIncreaseUsedPtesInPfn(v8, 1);
      *(_QWORD *)(v8 + 24) = (*(_QWORD *)(v8 + 24) + 1LL) ^ (*(_QWORD *)(v8 + 24) ^ (*(_QWORD *)(v8 + 24) + 1LL)) & 0xC000000000000000uLL;
    }
  }
  else if ( v3 )
  {
    *a2 = 0LL;
  }
  return 0LL;
}
