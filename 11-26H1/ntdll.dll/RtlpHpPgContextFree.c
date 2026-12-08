/*
 * XREFs of RtlpHpPgContextFree
 * Callers:
 *     RtlpHpSegFreeInternal
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlCaptureStackBackTrace
 *     RtlpHpPgFindBusyDescriptor
 *     RtlpHpPgFreeDescriptorAndAllocation
 *     RtlpHpPgInsertBusyDescriptor
 *     RtlpHpPgPushDelayFreeDescriptor
 *     RtlpLogHeapFailure
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall RtlpHpPgContextFree(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  _RTL_BALANCED_NODE *BusyDescriptor; // rax
  unsigned __int64 v8; // r12
  __int64 v9; // rsi
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // r8
  int v14; // r10d
  unsigned int v15; // r11d
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r14
  unsigned __int8 v19; // r15
  void *v20; // rax
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // r13
  unsigned int v23; // edx
  _BYTE *v24; // rax
  unsigned __int64 v25; // r14
  __int64 v26; // rcx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  PVOID v29; // rdi
  unsigned __int8 v30; // r11
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // r13
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // rdx
  unsigned __int8 v37; // r13
  unsigned __int64 v38; // r11
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  __int64 v42; // r12
  unsigned int v43; // ecx
  int v44; // ecx
  char *v45; // r11
  unsigned __int64 v46; // r14
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // r11
  __int64 v49; // rdx
  unsigned __int64 v50; // r15
  unsigned __int64 v51; // rcx
  unsigned int v52; // ecx
  unsigned __int64 v53; // r11
  unsigned __int64 v54; // rdi
  unsigned __int64 v56; // [rsp+30h] [rbp-58h]
  unsigned __int64 v57; // [rsp+38h] [rbp-50h]
  PVOID BaseAddress; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR RegionSize[8]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 OldProtection; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v61; // [rsp+98h] [rbp+10h]
  __int64 v62; // [rsp+A0h] [rbp+18h]

  v62 = a3;
  v61 = a2;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
  BusyDescriptor = (_RTL_BALANCED_NODE *)RtlpHpPgFindBusyDescriptor(a1, a2);
  v8 = 0LL;
  v9 = (__int64)BusyDescriptor;
  if ( BusyDescriptor )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 104), BusyDescriptor);
    --*(_DWORD *)(a1 + 136);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
  if ( !v9 )
  {
    v10 = 0;
    RtlpLogHeapFailure(8, *(_QWORD *)(a1 + 56), a4, 0LL, 0LL, 0LL);
    return v10;
  }
  v10 = 1;
  if ( (*(_BYTE *)(v9 + 25) & 1) != 0 )
  {
    v11 = 4096LL;
  }
  else
  {
    v11 = (16LL * *(unsigned __int8 *)(v9 + 26)) | 0x1000;
  }
  v12 = v9;
  v13 = v11 + *(_QWORD *)(v9 + 32);
  if ( a4 != v13 )
  {
    v14 = 9;
LABEL_67:
    RtlpLogHeapFailure(v14, *(_QWORD *)(a1 + 56), v13, a4, v12, 0LL);
    RtlpHpPgInsertBusyDescriptor(a1, v9);
    return 0;
  }
  v13 = a4;
  v15 = 16 * *(unsigned __int8 *)(v9 + 26);
  if ( (*(_BYTE *)(v9 + 25) & 1) != 0 )
  {
    v16 = 0LL;
    v56 = v15 | (*(unsigned __int8 *)(v9 + 25) >> 4);
  }
  else
  {
    v56 = (unsigned __int64)*(unsigned __int8 *)(v9 + 25) >> 4;
    v16 = v15;
  }
  v17 = a4 - v16;
  v18 = a4 >> 12;
  v57 = a4 - v16;
  v14 = 7;
  OldProtection = a4 >> 12;
  if ( v16 )
  {
    v19 = *(_BYTE *)(a1 + 89) ^ v18;
    if ( v16 < 8 )
    {
      v21 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
      goto LABEL_18;
    }
    v20 = (void *)(a4 & 0xFFFFFFFFFFFFFFF8uLL);
    v8 = (v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    BaseAddress = (PVOID)(a4 & 0xFFFFFFFFFFFFFFF8uLL);
    v21 = (a4 & 0xFFFFFFFFFFFFFFF8uLL) - v8;
    v22 = a4 & 7;
    v16 = v8 - v17;
    if ( v8 != v17 )
    {
LABEL_18:
      BaseAddress = v20;
      v23 = 0;
      do
      {
        v12 = v9;
        v24 = (_BYTE *)(v57 + v23);
        if ( *v24 != v19 )
        {
          goto LABEL_32;
        }
      }
      while ( ++v23 < v16 );
    }
    v25 = v21 >> 3;
    v26 = 0LL;
    if ( (_DWORD)v25 )
    {
      while ( 1 )
      {
        v24 = (_BYTE *)(v8 + 8 * v26);
        if ( *(_QWORD *)v24 != 0x101010101010101LL * v19 )
        {
          break;
        }
        v26 = (unsigned int)(v26 + 1);
        if ( (unsigned int)v26 >= (unsigned int)v25 )
        {
          goto LABEL_24;
        }
      }
LABEL_32:
      a4 = (unsigned __int64)v24;
      goto LABEL_67;
    }
LABEL_24:
    v27 = 0;
    if ( v22 )
    {
      while ( *((_BYTE *)BaseAddress + v27) == v19 )
      {
        if ( ++v27 >= v22 )
        {
          goto LABEL_27;
        }
      }
      a4 = (unsigned __int64)BaseAddress + v27;
      goto LABEL_67;
    }
LABEL_27:
    LOBYTE(v18) = OldProtection;
  }
  v28 = 0;
  v29 = (PVOID)((unsigned int)(*(_DWORD *)(v9 + 40) - 0x2000)
              - ((unsigned __int64)*(unsigned __int8 *)(v9 + 25) >> 4)
              - v15
              + a4);
  RegionSize[0] = (unsigned int)(*(_DWORD *)(v9 + 40) - 0x2000)
                - ((unsigned __int64)*(unsigned __int8 *)(v9 + 25) >> 4)
                - v15;
  BaseAddress = v29;
  if ( v56 )
  {
    v30 = *(_BYTE *)(a1 + 89) ^ v18;
    if ( v56 < 8 )
    {
      v31 = 0LL;
      v33 = 0LL;
      v35 = v56;
      v32 = 0LL;
      v34 = 0LL;
      goto LABEL_36;
    }
    v31 = ((unsigned __int64)v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v32 = ((unsigned __int64)v29 + v56) & 0xFFFFFFFFFFFFFFF8uLL;
    v33 = v32 - v31;
    v34 = ((unsigned __int64)v29 + v56) & 7;
    v35 = v31 - (_QWORD)v29;
    if ( (PVOID)v31 != v29 )
    {
LABEL_36:
      while ( 1 )
      {
        a4 = (unsigned __int64)v29 + v28;
        if ( *(_BYTE *)a4 != v30 )
        {
          goto LABEL_66;
        }
        v29 = BaseAddress;
        if ( ++v28 >= v35 )
        {
          v28 = 0;
          break;
        }
      }
    }
    v36 = v33 >> 3;
    if ( (_DWORD)v36 )
    {
      do
      {
        a4 = v31 + 8LL * v28;
        if ( *(_QWORD *)a4 != 0x101010101010101LL * v30 )
        {
          goto LABEL_66;
        }
      }
      while ( ++v28 < (unsigned int)v36 );
    }
    v28 = 0;
    if ( v34 )
    {
      while ( 1 )
      {
        a4 = v32 + v28;
        if ( *(_BYTE *)a4 != v30 )
        {
          goto LABEL_66;
        }
        if ( ++v28 >= v34 )
        {
          v28 = 0;
          break;
        }
      }
    }
  }
  if ( (*(_BYTE *)(v9 + 25) & 2) != 0 )
  {
    v37 = *(_BYTE *)(a1 + 89) ^ OldProtection;
    v38 = (v57 - 4089) & 0xFFFFFFFFFFFFFFF8uLL;
    v39 = v38 - (v57 - 4096);
    if ( v39 )
    {
      do
      {
        a4 = v57 + v28 - 4096LL;
        if ( *(_BYTE *)a4 != v37 )
        {
          goto LABEL_67;
        }
      }
      while ( ++v28 < v39 );
    }
    v40 = 0LL;
    v41 = ((v57 & 0xFFFFFFFFFFFFFFF8uLL) - v38) >> 3;
    v42 = 0x101010101010101LL * v37;
    if ( (_DWORD)v41 )
    {
      do
      {
        a4 = v38 + 8 * v40;
        if ( *(_QWORD *)a4 != v42 )
        {
          goto LABEL_67;
        }
        v40 = (unsigned int)(v40 + 1);
      }
      while ( (unsigned int)v40 < (unsigned int)v41 );
    }
    v43 = 0;
    if ( (v57 & 7) != 0 )
    {
      do
      {
        a4 = (v57 & 0xFFFFFFFFFFFFFFF8uLL) + v43;
        if ( *(_BYTE *)a4 != v37 )
        {
          goto LABEL_67;
        }
      }
      while ( ++v43 < (v57 & 7) );
    }
    v44 = 0;
    v45 = (char *)BaseAddress + v56;
    v46 = ((unsigned __int64)BaseAddress + v56 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v47 = v46 - ((_QWORD)BaseAddress + v56);
    if ( v47 )
    {
      do
      {
        a4 = (unsigned __int64)&v45[v44];
        if ( *(_BYTE *)a4 != v37 )
        {
          goto LABEL_66;
        }
      }
      while ( (unsigned int)++v44 < v47 );
    }
    v48 = (unsigned __int64)(v45 + 4096);
    v49 = 0LL;
    v50 = v48 & 0xFFFFFFFFFFFFFFF8uLL;
    v51 = ((v48 & 0xFFFFFFFFFFFFFFF8uLL) - v46) >> 3;
    if ( (_DWORD)v51 )
    {
      do
      {
        a4 = v46 + 8 * v49;
        if ( *(_QWORD *)a4 != v42 )
        {
          goto LABEL_66;
        }
        v49 = (unsigned int)(v49 + 1);
      }
      while ( (unsigned int)v49 < (unsigned int)v51 );
    }
    v52 = 0;
    v53 = v48 & 7;
    if ( v53 )
    {
      while ( 1 )
      {
        a4 = v50 + v52;
        if ( *(_BYTE *)a4 != v37 )
        {
          break;
        }
        if ( ++v52 >= v53 )
        {
          goto LABEL_65;
        }
      }
LABEL_66:
      v14 = 6;
      goto LABEL_67;
    }
LABEL_65:
    memset_thunk_772440563353939046((void *)v57, v37, (RegionSize[0] + 4095) & 0xFFFFFFFFFFFFF000uLL);
    v54 = v61;
  }
  else
  {
    v54 = v61;
    ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
      *(_QWORD *)a1,
      v61,
      (unsigned int)v62,
      v12);
  }
  if ( *(_WORD *)(a1 + 92) )
  {
    if ( ((int (__fastcall *)(_QWORD, unsigned __int64, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
           *(_QWORD *)a1,
           v54,
           4096LL,
           0LL) >= 0 )
    {
      *(_QWORD *)v54 = v9;
      *(_WORD *)(v54 + 8) = RtlCaptureStackBackTrace(0, 0x1FEu, (PVOID *)(v54 + 16), 0LL);
      if ( (*(_BYTE *)(v9 + 25) & 2) == 0 )
      {
        RegionSize[0] = 4096LL;
        BaseAddress = (PVOID)v54;
        LODWORD(OldProtection) = 0;
        ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 2u, (PULONG)&OldProtection);
      }
    }
    *(_DWORD *)(v9 + 44) = NtCurrentTeb()->ClientId.UniqueThread;
    RtlpHpPgPushDelayFreeDescriptor(a1, (_QWORD *)v9);
  }
  else
  {
    RtlpHpPgFreeDescriptorAndAllocation(a1, v9, 0);
  }
  return v10;
}
