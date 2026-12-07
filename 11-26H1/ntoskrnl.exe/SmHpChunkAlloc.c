/*
 * XREFs of SmHpChunkAlloc
 * Callers:
 *     ?StDmpDummyPageRecordAllocate@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ExProtectPoolEx
 *     rapidhash_internal
 *     SmHpBufferAlloc
 *     SmHpBufferProtectEx
 *     SmHpUnprotectListNeighbors
 *     SmPrepareForFatalHeapCorruption
 */

_WORD *__fastcall SmHpChunkAlloc(__int64 a1)
{
  __int64 v3; // rax
  int v4; // edi
  __int64 v5; // r8
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rbp
  _WORD *v10; // r15
  unsigned int v11; // eax
  int v12; // esi
  unsigned int v13; // eax
  _QWORD *v15; // r14
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rsi
  _QWORD *v19; // rbp
  _QWORD **v20; // rsi
  unsigned int v21; // edx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // r8d
  void *v26; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(BugCheckParameter4) = 0;
  while ( !_BitScanForward((unsigned int *)&v3, *(_DWORD *)(a1 + 284)) )
  {
    if ( !SmHpBufferAlloc((_DWORD *)a1) )
    {
      return 0LL;
    }
  }
  LODWORD(BugCheckParameter4) = 0;
  v4 = -1;
  v5 = *(_QWORD *)(a1 + 16 * (v3 + 18));
  v6 = *(_DWORD *)(v5 + 16);
  _BitScanReverse((unsigned int *)&v7, v6);
  v8 = 2LL * (v6 ^ (1 << v7));
  v9 = *(_QWORD *)(a1 + 8 * v7);
  v10 = (_WORD *)(v5 + *(unsigned __int16 *)(v9 + 16LL * (v6 ^ (1 << v7)) + 8));
  *(_WORD *)(v9 + 16LL * (v6 ^ (1 << v7)) + 8) = *v10;
  v11 = *(unsigned __int16 *)(v9 + 16LL * (v6 ^ (1 << v7)) + 10);
  if ( (_WORD)v11 )
  {
    v12 = v11 >> *(_BYTE *)(a1 + 552);
  }
  else
  {
    v12 = -1;
  }
  *(_WORD *)(v9 + 16LL * (v6 ^ (1 << v7)) + 10) = v11 - 1;
  --*(_DWORD *)(a1 + 560);
  v13 = *(unsigned __int16 *)(v9 + 16LL * (v6 ^ (1 << v7)) + 10);
  if ( (_WORD)v13 )
  {
    v4 = v13 >> *(_BYTE *)(a1 + 552);
  }
  if ( v12 != v4 )
  {
    BugCheckParameter4 = 0LL;
    if ( *(_DWORD *)(v9 + 16LL * (v6 ^ (1 << v7)) + 12) )
    {
      v24 = rapidhash_internal(*(unsigned __int8 **)(v9 + 16LL * (v6 ^ (1 << v7))), 0x1000uLL, 0LL);
      v25 = *(_DWORD *)(v9 + 8 * v8 + 12);
      v26 = *(void **)(v9 + 8 * v8);
      if ( !v24 )
      {
        v24 = 1;
      }
      if ( v24 != v25 )
      {
        SmPrepareForFatalHeapCorruption(v26, (__int64)&BugCheckParameter4, v25, v24, (__int64 *)&BugCheckParameter4);
        KeBugCheckEx(0x1C7u, 0LL, *(_QWORD *)(v9 + 8 * v8), *(unsigned int *)(v9 + 8 * v8 + 12), BugCheckParameter4);
      }
      ExProtectPoolEx((unsigned __int64)v26, *(_QWORD *)(v9 + 8 * v8), 4096LL, 4u);
      *(_DWORD *)(v9 + 8 * v8 + 12) = 0;
    }
    v15 = *(_QWORD **)(v9 + 8 * v8);
    if ( v12 >= 0 )
    {
      SmHpUnprotectListNeighbors(a1, a1 + 16 * (v12 + 18LL), v15);
      v16 = *v15;
      if ( *(_QWORD **)(*v15 + 8LL) != v15 )
      {
        goto LABEL_20;
      }
      v17 = (_QWORD *)v15[1];
      if ( (_QWORD *)*v17 != v15 )
      {
        goto LABEL_20;
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      if ( *(_QWORD *)(a1 + 16 * (v12 + 18LL)) == a1 + 16 * (v12 + 18LL) )
      {
        *(_DWORD *)(a1 + 284) ^= 1 << v12;
      }
    }
    if ( v4 < 0 )
    {
      v15[1] = v15;
      *v15 = v15;
      goto LABEL_8;
    }
    v18 = 16 * (v4 + 18LL);
    v19 = (_QWORD *)(v18 + a1);
    if ( (_QWORD *)*v19 == v19 )
    {
      *(_DWORD *)(a1 + 284) ^= 1 << v4;
      v20 = (_QWORD **)(a1 + (v18 | 8));
    }
    else
    {
      v20 = (_QWORD **)(v19 + 1);
      v21 = *(_DWORD *)(v19[1] + 16LL);
      _BitScanReverse((unsigned int *)&v22, v21);
      SmHpBufferProtectEx(v22, *(_QWORD *)(a1 + 8 * v22) + 16LL * ((1 << v22) ^ v21), 1, 0);
    }
    v23 = *v20;
    if ( (_QWORD *)**v20 == v19 )
    {
      *v15 = v19;
      v15[1] = v23;
      *v23 = v15;
      *v20 = v15;
      goto LABEL_8;
    }
LABEL_20:
    __fastfail(3u);
  }
LABEL_8:
  ++*(_DWORD *)(a1 + 564);
  return v10;
}
