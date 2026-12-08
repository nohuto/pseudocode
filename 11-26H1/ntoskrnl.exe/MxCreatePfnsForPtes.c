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
  int v11; // edx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // ecx
  __int64 IsRegularMemory; // rax
  int v18; // eax
  BOOL v20; // [rsp+20h] [rbp-98h]
  unsigned __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+30h] [rbp-88h]
  ULONG_PTR ContainingPageTable; // [rsp+38h] [rbp-80h]
  __int64 v24; // [rsp+40h] [rbp-78h]
  _QWORD v25[4]; // [rsp+48h] [rbp-70h] BYREF
  int v26; // [rsp+68h] [rbp-50h]
  int v27; // [rsp+6Ch] [rbp-4Ch]
  BOOL v28; // [rsp+70h] [rbp-48h]
  int v29; // [rsp+74h] [rbp-44h]
  int v30; // [rsp+C8h] [rbp+10h]
  int v31; // [rsp+D8h] [rbp+20h]

  v3 = *a2;
  v5 = (unsigned __int64)a2;
  if ( (*a2 & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 184);
    v6 = *a2;
    v24 = *(_QWORD *)v22;
    v7 = (v3 >> 12) & 0xFFFFFFFFFFLL;
    ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)a2);
    v8 = 48 * ContainingPageTable - 0x220000000000LL;
    LeafVa = MiGetLeafVa(v5);
    SystemRegionType = MiGetSystemRegionType(LeafVa);
    v31 = SystemRegionType;
    v11 = 0;
    v30 = 0;
    v20 = SystemRegionType == 3;
    v12 = v5 + 8;
    v21 = v5 + 8;
    if ( !a3 || (v3 & 0x80u) != 0LL )
    {
      if ( (*(_DWORD *)(v22 + 8) & 2) != 0 )
      {
        v13 = v3 & 0xFFFFFFFFFFFFFFFBuLL;
        if ( (v3 & 0x42) != 0 )
        {
          v13 = v3 & 0xFFFFFFFFFFFFF7FBuLL | 0x800;
        }
        v14 = v13 | 0x20;
        if ( (v13 & 0x20) != 0 )
        {
          v14 = v13;
        }
        if ( ((v14 >> 8) & 1) == (unsigned __int8)word_140E2DD04 )
        {
          v6 = v14;
        }
        else
        {
          v6 = ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v14 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
        }
        if ( v6 != v3 )
        {
          MiWriteValidPteNewProtection(v5, v6);
        }
        v12 = v5 + 8;
        v11 = 0;
      }
      if ( a3 )
      {
        v11 = 1;
        v30 = 1;
        v15 = 1LL;
        if ( a3 > 0 )
        {
          v16 = a3;
          do
          {
            v15 <<= 9;
            --v16;
          }
          while ( v16 );
        }
        v5 = (((LeafVa & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
        v12 = v5 + 8 * v15;
        v21 = v12;
      }
      SystemRegionType = v31;
    }
    for ( ; v5 < v12; v5 += 8LL )
    {
      if ( SystemRegionType != 3 )
      {
        IsRegularMemory = MxIsRegularMemory(v24, v7);
        v12 = v21;
        if ( !IsRegularMemory )
        {
          goto LABEL_28;
        }
        v11 = v30;
      }
      v18 = *(_DWORD *)(v22 + 8);
      if ( (v18 & 2) != 0 )
      {
        v29 = 0;
        v25[0] = v7;
        v25[1] = v5;
        v25[2] = v6;
        v25[3] = ContainingPageTable;
        v26 = a3;
        v27 = v11;
        v28 = v20;
        MxCreatePfn((__int64)v25);
      }
      else
      {
        if ( (v18 & 4) == 0 )
        {
          goto LABEL_28;
        }
        if ( *(_QWORD *)(48 * v7 - 0x220000000000LL + 8) == v5
          && (unsigned __int16)*(_DWORD *)(48 * v7 - 0x220000000000LL + 32)
          && (*(_QWORD *)(48 * v7 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
        {
          v12 = v21;
          goto LABEL_28;
        }
      }
      v12 = v21;
LABEL_28:
      v11 = v30;
      ++v7;
      SystemRegionType = v31;
    }
    if ( (*(_DWORD *)(v22 + 8) & 2) != 0 )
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
