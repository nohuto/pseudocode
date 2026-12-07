/*
 * XREFs of HvpFindNextDirtyBlock
 * Callers:
 *     HvpGenerateLogEntryDirtyData
 *     HvStoreModifiedData
 *     HvWriteHivePrimaryFile
 * Callees:
 *     ExAllocatePool2
 *     HvpFindNextDirtyRun
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryGetBlockAddress
 *     HvpMapEntryGetFreeBin
 *     HvpMapEntryReleaseBinAddress
 *     memmove
 */

char __fastcall HvpFindNextDirtyBlock(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4,
        unsigned int *a5,
        _DWORD *a6,
        char a7)
{
  ULONG_PTR v7; // rbx
  unsigned int *v9; // r10
  unsigned int *v10; // r11
  char *Pool2; // rdi
  ULONG_PTR v12; // rsi
  unsigned int v13; // r14d
  _DWORD *CellMap; // rcx
  __int64 v15; // rcx
  unsigned __int64 BlockAddress; // rcx
  int v17; // r10d
  int v18; // r11d
  char *v19; // rax
  int v20; // esi
  __int64 v21; // rdx
  unsigned int v22; // r8d
  unsigned int v23; // r13d
  unsigned int v24; // r12d
  unsigned int v26; // esi
  _DWORD *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  const void *v30; // rdx
  size_t v31; // r10
  __int64 v32; // rcx
  unsigned __int64 BinAddress; // rax
  __int64 v34; // r9
  unsigned __int64 v35; // rax
  __int64 v36; // r9
  unsigned int v37; // [rsp+30h] [rbp-20h] BYREF
  _WORD v38[2]; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v39; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v40; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned int v41; // [rsp+40h] [rbp-10h]

  v7 = BugCheckParameter2;
  v40 = 0;
  v38[0] = 0;
  v39 = 0;
  LOWORD(v37) = 0;
  HvpGetBinContextInitialize(v38);
  HvpGetBinContextInitialize(&v37);
  if ( !HvpFindNextDirtyRun(v9, v10, &v39, &v40) )
  {
    return 0;
  }
  Pool2 = 0LL;
  v12 = v39 << 9;
  v13 = (v40 << 9) - v12;
  v41 = v40 << 9;
  if ( a7 && (Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13, '35MC')) == 0LL )
  {
    *a4 = 0LL;
  }
  else
  {
    CellMap = (_DWORD *)HvpGetCellMap(v7, v12);
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, v7, v12, 0x12AEuLL);
    }
    if ( HvpMapEntryGetFreeBin(CellMap) )
    {
      BinAddress = HvpMapEntryGetBinAddress(v15, v15, &v37);
      BlockAddress = (unsigned int)(v12 - *(_DWORD *)(v34 + 20)) + BinAddress;
    }
    else
    {
      BlockAddress = HvpMapEntryGetBlockAddress(v15, v15, &v37, 0LL);
    }
    if ( a7 )
    {
      v19 = Pool2;
    }
    else
    {
      v19 = (char *)(BlockAddress + (v12 & 0xFFF));
    }
    *a4 = v19;
    v20 = v12 + 4096;
    v21 = v17 & 7;
    v22 = v18 - v17;
    v23 = v18 - v17;
    v37 = v18 - v17;
    *a6 = v20;
    if ( v18 - v17 >= (unsigned int)(8 - v21) )
    {
      v23 = 8 - v21;
    }
    v24 = v23 << 9;
    if ( a7 )
    {
      memmove(Pool2, (const void *)(BlockAddress + (unsigned int)((_DWORD)v21 << 9)), v24);
      v22 = v37;
      Pool2 += v24;
      v7 = BugCheckParameter2;
    }
    if ( v22 > v23 )
    {
      v26 = v20 & 0xFFFFF000;
      while ( 1 )
      {
        if ( v24 >= v13 )
        {
          goto LABEL_27;
        }
        v27 = (_DWORD *)HvpGetCellMap(v7, v26);
        v21 = (__int64)v27;
        if ( !v27 )
        {
          KeBugCheckEx(0x51u, 1uLL, v7, v26, 0x1318uLL);
        }
        if ( !a7 )
        {
          BlockAddress = (unsigned int)v27[5];
          if ( (BlockAddress & 1) != 0 )
          {
LABEL_27:
            *a5 = v24;
            if ( v23 + v39 != v40 )
            {
              BlockAddress = (unsigned __int64)a3;
              *a3 = v23 + v39;
            }
            goto LABEL_14;
          }
        }
        if ( HvpMapEntryGetFreeBin(v27) )
        {
          v35 = HvpMapEntryGetBinAddress(v29, v28, v38);
          v30 = (const void *)(v26 - *(_DWORD *)(v36 + 20) + v35);
        }
        else
        {
          v30 = (const void *)HvpMapEntryGetBlockAddress(v29, v28, v38, 0LL);
        }
        v32 = v41 - v26;
        if ( (unsigned int)v32 <= (unsigned int)v31 )
        {
          break;
        }
        if ( a7 )
        {
          memmove(Pool2, v30, v31);
          LODWORD(v31) = 4096;
          Pool2 += 4096;
        }
        v24 += v31;
        v23 += 8;
        v26 += v31;
        HvpMapEntryReleaseBinAddress(v32, (__int64)v30, v38);
      }
      if ( a7 )
      {
        memmove(Pool2, v30, (unsigned int)v32);
      }
      *a5 = v13;
      HvpMapEntryReleaseBinAddress(v32, (__int64)v30, v38);
    }
    else
    {
      *a5 = v13;
    }
LABEL_14:
    HvpMapEntryReleaseBinAddress(BlockAddress, v21, &v37);
  }
  return 1;
}
