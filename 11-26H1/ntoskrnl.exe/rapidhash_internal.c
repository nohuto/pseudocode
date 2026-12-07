/*
 * XREFs of rapidhash_internal
 * Callers:
 *     ?SmCompressCtxCompleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_WORK_ITEM@1@KKJ@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     MiAddMdlTracker
 *     MiValidateMdlTracker
 *     RtlHashBytes2
 *     SmHpBufferProtectEx
 *     SmHpBufferUpdateFullness
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 *     SmHpChunkHeapProtect
 *     SmHpChunkUnprotect
 *     SmHpUnprotectListNeighbors
 *     SmStoreHashCompressedData
 * Callees:
 *     <none>
 */

__int64 __fastcall rapidhash_internal(unsigned __int8 *a1, unsigned __int64 a2, __int64 a3)
{
  _QWORD *v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r11
  unsigned __int128 v9; // rax
  unsigned __int128 v10; // rax
  unsigned __int128 v11; // rax
  unsigned __int128 v12; // rax
  unsigned __int128 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r11
  unsigned __int128 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rcx
  unsigned __int128 v20; // rax
  unsigned __int8 *v22; // rdx
  unsigned __int64 v23; // rax

  v4 = a1;
  v5 = a2 ^ (((a3 ^ 0x2D358DCCAA6C78A5uLL) * (unsigned __int128)0x8BB84B93962EACC9uLL) >> 64) ^ (0x8BB84B93962EACC9uLL
                                                                                               * (a3 ^ 0x2D358DCCAA6C78A5LL)) ^ a3;
  if ( a2 <= 0x10 )
  {
    if ( a2 < 4 )
    {
      if ( a2 )
      {
        v18 = a1[a2 - 1] | ((((unsigned __int64)*a1 << 24) | a1[a2 >> 1]) << 32);
        v19 = 0LL;
      }
      else
      {
        v19 = 0LL;
        v18 = 0LL;
      }
    }
    else
    {
      v22 = &a1[a2 - 4];
      v18 = *(unsigned int *)v22 | ((unsigned __int64)*(unsigned int *)a1 << 32);
      v23 = (a2 & 0x18) >> (a2 >> 3);
      v19 = *(unsigned int *)&v22[-v23] | ((unsigned __int64)*(unsigned int *)&a1[v23] << 32);
    }
  }
  else
  {
    v6 = a2;
    if ( a2 <= 0x30 )
    {
      goto LABEL_8;
    }
    v7 = v5;
    v8 = v5;
    if ( a2 < 0x60 )
    {
      goto LABEL_6;
    }
    do
    {
      v6 -= 96LL;
      v9 = (*v4 ^ 0x2D358DCCAA6C78A5uLL) * (unsigned __int128)(v4[1] ^ v5);
      v10 = (v4[6] ^ 0x2D358DCCAA6C78A5uLL) * (unsigned __int128)(*((_QWORD *)&v9 + 1) ^ v4[7] ^ (unsigned __int64)v9);
      v5 = *((_QWORD *)&v10 + 1) ^ v10;
      v11 = (v4[2] ^ 0x8BB84B93962EACC9uLL) * (unsigned __int128)(v4[3] ^ v7);
      v12 = (v4[8] ^ 0x8BB84B93962EACC9uLL) * (unsigned __int128)(*((_QWORD *)&v11 + 1) ^ v4[9] ^ (unsigned __int64)v11);
      v7 = *((_QWORD *)&v12 + 1) ^ v12;
      v13 = (v4[4] ^ 0x4B33A62ED433D4A3uLL) * (unsigned __int128)(v4[5] ^ v8);
      v14 = v4[10] ^ 0x4B33A62ED433D4A3LL;
      *(_QWORD *)&v13 = *((_QWORD *)&v13 + 1) ^ v4[11] ^ v13;
      v4 += 12;
      v8 = (((unsigned __int64)v14 * (unsigned __int128)(unsigned __int64)v13) >> 64) ^ (v14 * v13);
    }
    while ( v6 >= 0x60 );
    if ( v6 >= 0x30 )
    {
LABEL_6:
      v15 = v4[5] ^ v8;
      v5 = (((*v4 ^ 0x2D358DCCAA6C78A5uLL) * (unsigned __int128)(v4[1] ^ v5)) >> 64) ^ ((*v4 ^ 0x2D358DCCAA6C78A5LL)
                                                                                      * (v4[1] ^ v5));
      v16 = (v4[2] ^ 0x8BB84B93962EACC9uLL) * (unsigned __int128)(v4[3] ^ v7);
      v17 = v4[4];
      v4 += 6;
      v7 = *((_QWORD *)&v16 + 1) ^ v16;
      v8 = (((v17 ^ 0x4B33A62ED433D4A3uLL) * (unsigned __int128)(unsigned __int64)v15) >> 64) ^ ((v17 ^ 0x4B33A62ED433D4A3LL)
                                                                                               * v15);
      v6 -= 48LL;
    }
    v5 ^= v7 ^ v8;
    if ( v6 > 0x10 )
    {
LABEL_8:
      v5 = (((*v4 ^ 0x4B33A62ED433D4A3uLL) * (unsigned __int128)(v4[1] ^ v5 ^ 0x8BB84B93962EACC9uLL)) >> 64) ^ ((*v4 ^ 0x4B33A62ED433D4A3LL) * (v4[1] ^ v5 ^ 0x8BB84B93962EACC9uLL));
      if ( v6 > 0x20 )
      {
        v5 = (((v4[2] ^ 0x4B33A62ED433D4A3uLL) * (unsigned __int128)(v4[3] ^ v5)) >> 64) ^ ((v4[2] ^ 0x4B33A62ED433D4A3LL)
                                                                                          * (v4[3] ^ v5));
      }
    }
    v18 = *(_QWORD *)((char *)v4 + v6 - 16);
    v19 = *(_QWORD *)((char *)v4 + v6 - 8);
  }
  v20 = (a2 ^ ((v18 ^ 0x8BB84B93962EACC9uLL) * (v5 ^ v19)) ^ 0x2D358DCCAA6C78A5LL)
      * ((((v18 ^ 0x8BB84B93962EACC9uLL) * (unsigned __int128)(v5 ^ v19)) >> 64) ^ 0x8BB84B93962EACC9uLL);
  return *((_QWORD *)&v20 + 1) ^ v20;
}
