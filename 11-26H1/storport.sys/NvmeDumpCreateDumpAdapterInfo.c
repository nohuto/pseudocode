/*
 * XREFs of NvmeDumpCreateDumpAdapterInfo
 * Callers:
 *     NvmeDumpStorageGetDumpInfoIoctl
 * Callees:
 *     NvmeDumpCreateDumpDriverInfo
 *     NvmeDumpFreeDumpAdapterInfo
 *     NvmeDumpGetAdditionalCrashDumpArea
 *     NvmeNativeDumpFreeDumpDriverInfo
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeDumpCreateDumpAdapterInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _BYTE *a5,
        UNICODE_STRING **a6,
        _BYTE *a7)
{
  _BYTE *v7; // r11
  UNICODE_STRING **v8; // r12
  _BYTE *v10; // r13
  unsigned int v12; // edi
  _QWORD *v13; // r9
  _QWORD *v14; // rcx
  _QWORD *v15; // rsi
  _QWORD *v16; // r8
  __int64 v17; // rdx
  _QWORD *v18; // r10
  _QWORD *v19; // rax
  char *Pool; // rax
  char *v21; // rbx
  _QWORD *v22; // rax
  _DWORD *v23; // rax
  _DWORD *v24; // rsi
  PVOID v25; // rax
  char v26; // al
  __int16 v27; // ax
  __int64 v28; // rax
  unsigned int v29; // r8d
  int v30; // eax
  char v31; // cl
  bool v32; // sf
  UNICODE_STRING *v33; // rax
  __int64 v35; // [rsp+68h] [rbp+48h] BYREF
  __int64 v36; // [rsp+70h] [rbp+50h]
  UNICODE_STRING *v37; // [rsp+78h] [rbp+58h] BYREF

  v36 = a3;
  v35 = a2;
  v7 = a5;
  v8 = a6;
  v10 = a7;
  *a4 = 0LL;
  v12 = 0;
  v13 = (_QWORD *)(a3 + 40);
  LOBYTE(v35) = 0;
  v14 = *(_QWORD **)(a3 + 40);
  v15 = (_QWORD *)(a1 + 1048);
  v37 = 0LL;
  *v7 = 0;
  *v8 = 0LL;
  *v10 = 0;
  if ( v14 != (_QWORD *)(a3 + 40) )
  {
    do
    {
      v16 = v14 - 1;
      v17 = v14[2] - *v15;
      if ( !v17 )
      {
        v17 = v14[3] - *(_QWORD *)(a1 + 1056);
      }
      v18 = v14 - 1;
      v19 = v14 - 1;
      if ( !v17 )
      {
        break;
      }
      v14 = (_QWORD *)*v14;
      v16 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
    }
    while ( v14 != v13 );
    if ( v18 )
    {
      *v8 = (UNICODE_STRING *)v19[7];
      *a4 = v16;
      *v7 = 1;
      *v10 = 1;
      return v12;
    }
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x70uLL, 0x44436152u, *(void **)(a1 + 8));
  a5 = Pool;
  v21 = Pool;
  if ( Pool
    && (v22 = Pool + 8,
        v22[1] = v22,
        *v22 = v22,
        *(_DWORD *)v21 = 112,
        *(_OWORD *)(v21 + 24) = *(_OWORD *)v15,
        v23 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x168uLL, 0x44436152u, *(void **)(a1 + 8)),
        (v24 = v23) != 0LL) )
  {
    *v23 = 1145917490;
    v23[1] = 4097;
    v23[2] = 320;
    ObfReferenceObject(*(PVOID *)(a1 + 8));
    *((_QWORD *)v24 + 2) = a1;
    *(_OWORD *)(v24 + 18) = *(_OWORD *)(a1 + 176);
    *(_OWORD *)(v24 + 22) = *(_OWORD *)(a1 + 192);
    *(_OWORD *)(v24 + 26) = *(_OWORD *)(a1 + 208);
    *(_OWORD *)(v24 + 30) = *(_OWORD *)(a1 + 224);
    *(_OWORD *)(v24 + 34) = *(_OWORD *)(a1 + 240);
    *(_OWORD *)(v24 + 38) = *(_OWORD *)(a1 + 256);
    *(_OWORD *)(v24 + 42) = *(_OWORD *)(a1 + 272);
    *(_OWORD *)(v24 + 46) = *(_OWORD *)(a1 + 288);
    *(_OWORD *)(v24 + 50) = *(_OWORD *)(a1 + 304);
    *(_OWORD *)(v24 + 54) = *(_OWORD *)(a1 + 320);
    *(_OWORD *)(v24 + 58) = *(_OWORD *)(a1 + 336);
    *(_OWORD *)(v24 + 62) = *(_OWORD *)(a1 + 352);
    *(_OWORD *)(v24 + 66) = *(_OWORD *)(a1 + 368);
    *(_OWORD *)(v24 + 70) = *(_OWORD *)(a1 + 384);
    v24[68] &= ~2u;
    *((_DWORD *)v21 + 11) = 320;
    v25 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10000uLL, 0x44436152u, *(void **)(a1 + 8));
    if ( v25 )
    {
      v24[12] = 0x10000;
      *((_QWORD *)v24 + 7) = v25;
      v26 = *(_BYTE *)(a1 + 320);
      if ( v26 == 2 || (unsigned __int8)(v26 - 3) <= 1u )
      {
        *((_DWORD *)v21 + 10) |= 1u;
      }
      v27 = HiberFileHybridPriority;
      *((_DWORD *)v21 + 10) |= 0x40000002u;
      *((_WORD *)v24 + 152) = v27;
      if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
      {
        *((_QWORD *)v21 + 8) = *(_QWORD *)(a1 + 1160);
        v28 = a1 + 1416;
      }
      else
      {
        *((_QWORD *)v21 + 8) = 0LL;
        v28 = 0LL;
      }
      *((_QWORD *)v24 + 37) = v28;
      v29 = *(_DWORD *)(a1 + 368);
      if ( v29 )
      {
        NvmeDumpGetAdditionalCrashDumpArea((PHYSICAL_ADDRESS *)a1, (__int64)(v24 + 18), v29);
      }
      v30 = NvmeDumpCreateDumpDriverInfo(a1, v36, &v37, &v35);
      v31 = v35;
      v12 = v30;
      v32 = v30 < 0;
      v33 = v37;
      if ( !v32 )
      {
        *((_QWORD *)v21 + 6) = v24;
        v12 = 0;
        *((_QWORD *)v21 + 7) = v33;
        v24 = 0LL;
        *v8 = v33;
        v33 = 0LL;
        *a4 = v21;
        v21 = 0LL;
        a5 = 0LL;
        v37 = 0LL;
        *v10 = v31;
      }
      if ( !v31 && v33 )
      {
        NvmeNativeDumpFreeDumpDriverInfo((PVOID *)&v37);
      }
      if ( !v24 )
      {
        goto LABEL_28;
      }
    }
    else
    {
      v12 = -1073741670;
    }
    ExFreePoolWithTag(v24, 'DCaR');
  }
  else
  {
    v12 = -1073741670;
  }
LABEL_28:
  if ( v21 )
  {
    NvmeDumpFreeDumpAdapterInfo((PVOID *)&a5);
  }
  return v12;
}
