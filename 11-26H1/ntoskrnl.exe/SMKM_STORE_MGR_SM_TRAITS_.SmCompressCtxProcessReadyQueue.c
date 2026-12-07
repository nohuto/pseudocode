/*
 * XREFs of ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 * Callers:
 *     ?SmCompressCtxCompleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_WORK_ITEM@1@KKJ@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     SmKmStoreGet
 */

unsigned __int64 **__fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessReadyQueue(
        __int64 a1,
        __int64 a2,
        KIRQL a3)
{
  unsigned __int64 **v3; // r14
  LONG *v4; // r15
  unsigned int v7; // ebx
  unsigned __int64 **result; // rax
  unsigned __int64 *v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  _WORD *v12; // rsi
  _QWORD *v13; // rbx
  __int16 v14; // dx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r10
  unsigned __int64 *v18; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 *v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[32]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = (unsigned __int64 **)(a1 + 120);
  v19 = (unsigned __int64 *)&v18;
  v4 = (LONG *)(a1 + 136);
  v7 = 0;
  v18 = 0LL;
LABEL_2:
  if ( *(unsigned __int64 ***)(a1 + 128) != v3 )
  {
    v18 = *v3;
    v19 = *(unsigned __int64 **)(a1 + 128);
    *(_QWORD *)(a1 + 128) = v3;
    *v3 = 0LL;
  }
  result = &v18;
  if ( v19 != (unsigned __int64 *)&v18 || v7 )
  {
    ExReleaseSpinLockExclusive(v4, a3);
    while ( 1 )
    {
      if ( v19 == (unsigned __int64 *)&v18 )
      {
        if ( !v7 || *(unsigned __int64 ***)(a1 + 128) != v3 )
        {
          v4 = (LONG *)(a1 + 136);
          a3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 136));
          goto LABEL_2;
        }
        v9 = 0LL;
      }
      else
      {
        v9 = v18;
        v18 = (unsigned __int64 *)(*v18 & 0xFFFFFFFFFFFFFFF8uLL);
        if ( v9 == v19 )
        {
          v18 = 0LL;
          v19 = (unsigned __int64 *)&v18;
        }
        else
        {
          *v19 = *v19 & 7 | (8 * (*v19 >> 3) - 8);
        }
        v10 = 2LL * v7;
        v21[v10 + 1] = 0LL;
        LODWORD(v21[v10 + 1]) = *((_DWORD *)v9 + 6);
        v11 = v9[13];
        v21[v10] = v9;
        WORD2(v21[v10 + 1]) = 1;
        HIWORD(v21[v10 + 1]) = *(_WORD *)(v11 + 2464) & 0x3FF;
        ++v7;
      }
      if ( v7 == 16 || !v9 )
      {
        v20[0] = SMKM_STORE_MGR<SM_TRAITS>::SmFeAddInitiate(a2, (__int16 *)v21, v7);
        if ( (v20[0] & 0x80000000) != 0 )
        {
          v12 = v21;
          v13 = &v21[2 * v7];
          if ( v21 < v13 )
          {
            do
            {
              v14 = v12[7];
              *(_DWORD *)(*(_QWORD *)v12 + 12LL) |= 0x40u;
              v15 = SmKmStoreGet(a2, v14);
              SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFree(v16, v15, v17, v20);
              v12 += 8;
            }
            while ( v12 < (_WORD *)v13 );
          }
        }
        v7 = 0;
      }
    }
  }
  --*(_DWORD *)(a1 + 140);
  return result;
}
