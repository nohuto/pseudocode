/*
 * XREFs of KiMarkBugCheckRegions
 * Callers:
 *     KiCollectTriageDumpDataBlocks
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     MmIsAddressValid
 *     MmQueryApiSetSchema
 *     sub_14057A314
 */

void __fastcall KiMarkBugCheckRegions(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  int v4; // r13d
  __int64 v5; // r12
  int v6; // r15d
  int v7; // esi
  __int64 v8; // r14
  unsigned int v9; // edi
  ULONG *v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned int v13; // edx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // r14
  int *v18; // rbx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  __int64 v21; // r8
  SIZE_T v22; // r9
  ULONG *v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  SIZE_T v26; // r9
  unsigned int v27; // edx
  __int64 v28; // r8
  int v29; // ebx
  __int64 v30; // rcx
  __int64 v31; // r8
  SIZE_T v32; // r9
  ULONG *v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // rdi
  int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // r8
  SIZE_T v39; // r9
  __int64 v40; // r8
  SIZE_T v41; // r9
  ULONG MaxDataSize[2]; // [rsp+20h] [rbp-28h] BYREF
  PVOID VirtualAddress; // [rsp+A0h] [rbp+58h] BYREF
  unsigned __int16 *v46; // [rsp+A8h] [rbp+60h] BYREF

  v4 = a4;
  v5 = a3;
  _mm_lfence();
  v6 = 4;
  if ( KdpBreakpointChangeCount )
  {
    IoAddTriageDumpDataBlock((__int64)&KdpBreakpointChangeCount, (PVOID)4, a3, a4);
  }
  if ( qword_140E0F460 )
  {
    *(_QWORD *)&KiMismatchSummary = qword_140E0F460;
    IoAddTriageDumpDataBlock((__int64)&KiMismatchSummary, (PVOID)8, a3, a4);
  }
  v7 = 3;
  if ( v4 == 257 && dword_140E0F458 )
  {
    v8 = qword_140E0F448;
    v9 = 0;
    while ( 1 )
    {
      _mm_lfence();
      if ( !MmIsAddressValid((PVOID)((v8 + v9) & 0xFFFFFFFFFFFFF000uLL)) )
      {
        goto LABEL_21;
      }
      v10 = MaxDataSize;
      v11 = 4LL;
      v12 = MmPteBase + ((((v8 + v9) & 0xFFFFFFFFFFFFF000uLL) >> 9) & 0x7FFFFFFFF8LL);
      do
      {
        *(_QWORD *)v10 = v12;
        v10 += 2;
        v12 = MmPteBase + ((v12 >> 9) & 0x7FFFFFFFF8LL);
        --v11;
      }
      while ( v11 );
      a4 = 0LL;
      v13 = 3;
      do
      {
        a3 = v13;
        if ( (_DWORD)a4 )
        {
          goto LABEL_16;
        }
        if ( !v13 )
        {
          break;
        }
        if ( (**(_DWORD **)&MaxDataSize[2 * v13] & 0x80) != 0 )
        {
          --v13;
          a4 = 1LL;
          a3 = v13;
LABEL_16:
          *(_QWORD *)&MaxDataSize[2 * v13] = 0LL;
        }
        --v13;
      }
      while ( (_DWORD)a3 );
      v14 = 4;
      do
      {
        v15 = *(_QWORD *)&MaxDataSize[2 * (v14 - 1)];
        if ( !v15 )
        {
          break;
        }
        IoAddTriageDumpDataBlock(v15, (PVOID)8, a3, a4);
        --v14;
      }
      while ( v14 );
LABEL_21:
      v9 += 4096;
      if ( v9 >= dword_140E0F458 )
      {
        dword_140E0F458 = 4096;
        break;
      }
    }
  }
  v16 = &qword_140E0F448;
  v17 = 2LL;
  v18 = &dword_140E0F458;
  do
  {
    v19 = (unsigned int)*v18;
    if ( (_DWORD)v19 )
    {
      IoAddTriageDumpDataBlock(*v16, (PVOID)v19, a3, a4);
    }
    ++v18;
    ++v16;
    --v17;
  }
  while ( v17 );
  if ( !v5 )
  {
    goto LABEL_60;
  }
  IoAddTriageDumpDataBlock(v5 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000, a3, a4);
  v20 = (v5 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  IoAddTriageDumpDataBlock(v20, (PVOID)0x1000, v21, v22);
  _mm_lfence();
  if ( MmIsAddressValid((PVOID)(v5 & 0xFFFFFFFFFFFFF000uLL)) )
  {
    v23 = MaxDataSize;
    v24 = 4LL;
    v25 = MmPteBase + (((v5 & 0xFFFFFFFFFFFFF000uLL) >> 9) & 0x7FFFFFFFF8LL);
    do
    {
      *(_QWORD *)v23 = v25;
      v23 += 2;
      v25 = MmPteBase + ((v25 >> 9) & 0x7FFFFFFFF8LL);
      --v24;
    }
    while ( v24 );
    v26 = 0LL;
    v27 = 3;
    while ( 1 )
    {
      v28 = v27;
      if ( !(_DWORD)v26 )
      {
        if ( !v27 )
        {
          goto LABEL_38;
        }
        if ( (**(_DWORD **)&MaxDataSize[2 * v27] & 0x80) == 0 )
        {
          goto LABEL_37;
        }
        --v27;
        v26 = 1LL;
        v28 = v27;
      }
      *(_QWORD *)&MaxDataSize[2 * v27] = 0LL;
LABEL_37:
      --v27;
      if ( !(_DWORD)v28 )
      {
LABEL_38:
        v29 = 4;
        do
        {
          v30 = *(_QWORD *)&MaxDataSize[2 * (v29 - 1)];
          if ( !v30 )
          {
            break;
          }
          IoAddTriageDumpDataBlock(v30, (PVOID)8, v28, v26);
          --v29;
        }
        while ( v29 );
        break;
      }
    }
  }
  _mm_lfence();
  if ( !MmIsAddressValid((PVOID)v20) )
  {
    goto LABEL_53;
  }
  v33 = MaxDataSize;
  v34 = 4LL;
  v35 = MmPteBase + ((v20 >> 9) & 0x7FFFFFFFF8LL);
  do
  {
    *(_QWORD *)v33 = v35;
    v33 += 2;
    v35 = MmPteBase + ((v35 >> 9) & 0x7FFFFFFFF8LL);
    --v34;
  }
  while ( v34 );
  v31 = 0LL;
  do
  {
    v36 = v7;
    if ( (_DWORD)v31 )
    {
      goto LABEL_49;
    }
    if ( !v7 )
    {
      goto LABEL_51;
    }
    if ( (**(_DWORD **)&MaxDataSize[2 * v7] & 0x80) != 0 )
    {
      --v7;
      v31 = 1LL;
      v36 = v7;
LABEL_49:
      *(_QWORD *)&MaxDataSize[2 * v7] = 0LL;
    }
    --v7;
  }
  while ( v36 );
  do
  {
LABEL_51:
    v37 = *(_QWORD *)&MaxDataSize[2 * (v6 - 1)];
    if ( !v37 )
    {
      break;
    }
    IoAddTriageDumpDataBlock(v37, (PVOID)8, v31, v32);
    --v6;
  }
  while ( v6 );
LABEL_53:
  if ( (PVOID)v5 == HvlpHypercallCodeVa )
  {
    IoAddTriageDumpDataBlock((__int64)&HvlpHypercallCodeVa, (PVOID)8, v31, v32);
  }
  if ( v5 == *(_QWORD *)&HvlpVsmVtlCallVa )
  {
    IoAddTriageDumpDataBlock((__int64)&HvlpVsmVtlCallVa, (PVOID)8, v31, v32);
  }
  MmQueryApiSetSchema((_KDPC ***)&VirtualAddress, &v46);
  if ( MmIsAddressValid(VirtualAddress) && v5 == *(_QWORD *)VirtualAddress )
  {
    IoAddTriageDumpDataBlock((__int64)VirtualAddress, (PVOID)8, v38, v39);
  }
LABEL_60:
  sub_14057A314(a1, a2, v5, v4);
  if ( *(_QWORD *)&::MaxDataSize )
  {
    IoAddTriageDumpDataBlock(*(__int64 *)&::MaxDataSize, (PVOID)0xAE8, v40, v41);
  }
}
