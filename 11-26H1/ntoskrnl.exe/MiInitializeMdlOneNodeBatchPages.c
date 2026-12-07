/*
 * XREFs of MiInitializeMdlOneNodeBatchPages
 * Callers:
 *     MiInitializeMdlBatchPages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiChangePageAttributeAndZeroBatch
 *     MiCreatePageChains
 *     MiInsertMdlPageNeedsZero
 *     MiPageToNode
 *     MiPfnZeroingNeeded
 *     MiUpdateCacheAttributeListsForPage
 *     MiZeroAndConvertPage
 */

void __fastcall MiInitializeMdlOneNodeBatchPages(__int64 a1, ULONG_PTR *a2, __int64 a3)
{
  ULONG_PTR *v3; // rsi
  __int64 v4; // r13
  char v6; // r8
  unsigned int v7; // r14d
  _DWORD *v8; // rdi
  unsigned __int64 i; // rcx
  __int64 v10; // rax
  int v11; // ebp
  int v12; // ebx
  __int64 v13; // rax
  ULONG_PTR v14; // r15
  __int64 v15; // rsi
  int v16; // r13d
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 PageChains; // rax
  int v20; // [rsp+30h] [rbp-D8h]
  __int64 v21; // [rsp+38h] [rbp-D0h]
  ULONG_PTR *v22; // [rsp+40h] [rbp-C8h]
  __int64 v23; // [rsp+48h] [rbp-C0h]
  __int64 v24; // [rsp+50h] [rbp-B8h]
  __int64 v25[12]; // [rsp+60h] [rbp-A8h] BYREF

  v3 = a2;
  v22 = a2;
  v23 = a3;
  v4 = a3;
  memset_0(v25, 0, sizeof(v25));
  v20 = *(_DWORD *)(a1 + 56);
  v6 = v20;
  if ( (v20 & 0x800) == 0 )
  {
    v7 = *(_DWORD *)(a1 + 144);
    v8 = 0LL;
    for ( i = 0LL; i < 4; ++i )
    {
      v10 = 3 * i;
      v25[v10] = 0x7FFFFFFFFFLL;
    }
    v11 = (*(_DWORD *)(a1 + 148) & 4) != 0 ? 2 : 0;
    v12 = (v20 & 8) != 0 ? 3 : 1;
    if ( (*(_DWORD *)(a1 + 148) & 4) != 0 )
    {
      v12 = (v20 & 8) != 0 ? 7 : 5;
    }
    if ( !v4 )
    {
      goto LABEL_22;
    }
    v13 = *(_QWORD *)(a1 + 48);
    v24 = v13;
    while ( 1 )
    {
      v14 = *v3;
      v15 = 48 * *v3 - 0x220000000000LL;
      if ( !v13 )
      {
        goto LABEL_21;
      }
      v21 = v13;
      v16 = v6 & 1;
      do
      {
        v11 &= ~1u;
        if ( v16 || !MiPfnZeroingNeeded(v15, v7) )
        {
          if ( ((*(_DWORD *)(v15 + 32) >> 22) & 3) == v7 )
          {
            goto LABEL_19;
          }
        }
        else
        {
          if ( !v8 )
          {
            v17 = *(_QWORD *)a1;
            v18 = MiPageToNode(v14);
            PageChains = MiCreatePageChains(v17, v18, v7, 0LL, 1);
            v8 = (_DWORD *)PageChains;
            if ( !PageChains )
            {
              MiZeroAndConvertPage(0LL, v15, 3u, v7, v12);
              goto LABEL_19;
            }
            *(_DWORD *)(PageChains + 16) = v12;
          }
          MiInsertMdlPageNeedsZero(v8, v15, 1LL);
          v11 |= 1u;
        }
        MiUpdateCacheAttributeListsForPage(v25, v15, v7, v11);
LABEL_19:
        ++v14;
        v15 += 48LL;
        --v21;
      }
      while ( v21 );
      v4 = v23;
      v6 = v20;
      v13 = v24;
LABEL_21:
      v3 = v22 + 1;
      --v4;
      ++v22;
      v23 = v4;
      if ( !v4 )
      {
LABEL_22:
        MiChangePageAttributeAndZeroBatch((__int64)v25, (__int64)v8, v7);
        return;
      }
    }
  }
}
