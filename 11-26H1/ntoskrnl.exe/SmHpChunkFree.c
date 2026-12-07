/*
 * XREFs of SmHpChunkFree
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ExProtectPoolEx
 *     rapidhash_internal
 *     SmHpBufferCleanup
 *     SmHpBufferProtectEx
 *     SmHpUnprotectListNeighbors
 *     SmPrepareForFatalHeapCorruption
 */

__int64 __fastcall SmHpChunkFree(__int64 a1, unsigned __int64 a2)
{
  signed int v3; // esi
  unsigned int v4; // r8d
  __int64 v5; // rcx
  _QWORD **v6; // rdi
  unsigned int v7; // eax
  int v8; // ebp
  __int64 result; // rax
  int v10; // ecx
  unsigned __int8 *v11; // r15
  __int64 *v12; // rcx
  __int64 v13; // r14
  _QWORD *v14; // rbp
  __int64 *v15; // r14
  unsigned int v16; // edx
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  unsigned __int8 *v20; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(BugCheckParameter4) = 0;
  v3 = -1;
  v4 = *(_DWORD *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  _BitScanReverse((unsigned int *)&v5, v4);
  v6 = (_QWORD **)(*(_QWORD *)(a1 + 8 * v5) + 16LL * (v4 ^ (1 << v5)));
  *(_WORD *)a2 = *((_WORD *)v6 + 4);
  v7 = *((unsigned __int16 *)v6 + 5);
  *((_WORD *)v6 + 4) = a2 - *(_WORD *)v6;
  if ( (_WORD)v7 )
  {
    v8 = v7 >> *(_BYTE *)(a1 + 552);
  }
  else
  {
    v8 = -1;
  }
  *((_WORD *)v6 + 5) = v7 + 1;
  ++*(_DWORD *)(a1 + 560);
  result = *((unsigned __int16 *)v6 + 5);
  if ( (_WORD)result )
  {
    v3 = (unsigned int)result >> *(_BYTE *)(a1 + 552);
  }
  if ( v8 != v3 )
  {
    BugCheckParameter4 = 0LL;
    if ( *((_DWORD *)v6 + 3) )
    {
      v18 = rapidhash_internal((unsigned __int8 *)*v6, 0x1000uLL, 0LL);
      v19 = *((_DWORD *)v6 + 3);
      v20 = (unsigned __int8 *)*v6;
      if ( !v18 )
      {
        v18 = 1;
      }
      if ( v18 != v19 )
      {
        SmPrepareForFatalHeapCorruption(v20, (__int64)&BugCheckParameter4, v19, v18, (__int64 *)&BugCheckParameter4);
        KeBugCheckEx(0x1C7u, 0LL, (ULONG_PTR)*v6, *((unsigned int *)v6 + 3), BugCheckParameter4);
      }
      result = ExProtectPoolEx((unsigned __int64)v20, (unsigned __int64)*v6, 4096LL, 4u);
      *((_DWORD *)v6 + 3) = 0;
    }
    v11 = (unsigned __int8 *)*v6;
    if ( v8 >= 0 )
    {
      SmHpUnprotectListNeighbors(a1, a1 + 16 * (v8 + 18LL), *v6);
      result = *(_QWORD *)v11;
      if ( *(unsigned __int8 **)(*(_QWORD *)v11 + 8LL) != v11 )
      {
        goto LABEL_18;
      }
      v12 = (__int64 *)*((_QWORD *)v11 + 1);
      if ( (unsigned __int8 *)*v12 != v11 )
      {
        goto LABEL_18;
      }
      *v12 = result;
      *(_QWORD *)(result + 8) = v12;
      if ( *(_QWORD *)(a1 + 16 * (v8 + 18LL)) == a1 + 16 * (v8 + 18LL) )
      {
        result = (unsigned int)(1 << v8);
        *(_DWORD *)(a1 + 284) ^= result;
      }
    }
    if ( v3 < 0 )
    {
      *((_QWORD *)v11 + 1) = v11;
      *(_QWORD *)v11 = v11;
      goto LABEL_6;
    }
    v13 = 16 * (v3 + 18LL);
    v14 = (_QWORD *)(v13 + a1);
    if ( (_QWORD *)*v14 == v14 )
    {
      *(_DWORD *)(a1 + 284) ^= 1 << v3;
      v15 = (__int64 *)(a1 + (v13 | 8));
    }
    else
    {
      v15 = v14 + 1;
      v16 = *(_DWORD *)(v14[1] + 16LL);
      _BitScanReverse((unsigned int *)&v17, v16);
      SmHpBufferProtectEx(v17, *(_QWORD *)(a1 + 8 * v17) + 16LL * ((1 << v17) ^ v16), 1, 0);
    }
    result = *v15;
    if ( *(_QWORD **)*v15 == v14 )
    {
      *(_QWORD *)v11 = v14;
      *((_QWORD *)v11 + 1) = result;
      *(_QWORD *)result = v11;
      *v15 = (__int64)v11;
      goto LABEL_6;
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_6:
  v10 = *((unsigned __int16 *)v6 + 5);
  if ( v10 == *(_DWORD *)(a1 + 548) )
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 560) - v10);
    if ( (unsigned int)result >= *(_DWORD *)(a1 + 556) )
    {
      result = SmHpBufferCleanup(a1, v6);
    }
  }
  --*(_DWORD *)(a1 + 564);
  return result;
}
