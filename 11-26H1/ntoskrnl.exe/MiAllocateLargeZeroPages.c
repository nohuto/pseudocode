/*
 * XREFs of MiAllocateLargeZeroPages
 * Callers:
 *     MiAllocateFastLargePagesForMdl
 *     MiCreateLargePfnList
 *     MiCreatePagingFileCommit
 *     MiCreateSlabEntry
 *     MiGetLargePagesForSystemMapping
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAddPageToHeatList
 *     MiChangePageAttribute
 *     MiCreatePageChains
 *     MiFindLargePageMemory
 *     MiGetFastLargePages
 *     MiInsertMdlPageNeedsZero
 *     MiIssuePageHeatList
 *     MiPfnBestZeroAttribute
 *     MiProcessPageGroupInfo
 *     MiProtectionToCacheAttribute
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     MiUpdatePageFileHighInPte
 *     MiZeroAndConvertPage
 *     RtlAvlRemoveNode
 */

unsigned __int64 __fastcall MiAllocateLargeZeroPages(unsigned int *a1)
{
  BOOL v2; // edi
  _DWORD *v3; // r14
  int v4; // ebx
  unsigned int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // r13
  __int64 *i; // rax
  __int64 v12; // r12
  unsigned __int64 result; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  _QWORD *v16; // r14
  _QWORD *v17; // rax
  __int64 *v18; // r12
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // ebx
  unsigned int v27; // eax
  int v28; // ebx
  __int64 PageChains; // rax
  int v30; // [rsp+30h] [rbp-D0h]
  struct _LIST_ENTRY v31; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h]
  _QWORD v33[12]; // [rsp+50h] [rbp-B0h] BYREF
  int v34[36]; // [rsp+B0h] [rbp-50h] BYREF

  memset_0(v34, 0, sizeof(v34));
  memset_0(v33, 0, sizeof(v33));
  v2 = 0;
  v3 = 0LL;
  v4 = 1;
  if ( (*a1 & 0x10) == 0 )
  {
    v2 = (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0;
  }
  v5 = a1[9];
  v34[0] = 129;
  v30 = MiProtectionToCacheAttribute(v5);
  do
  {
    v8 = *((_QWORD *)a1 + 2);
    v9 = *((_QWORD *)a1 + 9);
    if ( v9 >= v8 || v8 - v9 < *((_QWORD *)a1 + 3) )
    {
      break;
    }
    MiGetFastLargePages((__int64)a1, (__int64)v33);
    v10 = 0LL;
    LODWORD(v31.Flink) = 0;
    do
    {
      v31.Blink = (struct _LIST_ENTRY *)(3 * v10);
      for ( i = &v33[3 * v10]; ; i = &v33[(__int64)v31.Blink] )
      {
        v12 = *i;
        if ( *i == 0x3FFFFFFFFFLL )
        {
          break;
        }
        MiSimpleUnlinkPageEx((__int64)i, *i);
        v14 = 48 * v12 - 0x220000000000LL;
        LODWORD(v31.Flink) = 1;
        if ( (*a1 & 4) != 0 || (*(_QWORD *)(v14 + 16) & 0x3E0LL) == 0 )
        {
          v4 = 0;
        }
        v32 = MiPageSizes[v10];
        v15 = *(_QWORD *)(v14 + 16);
        if ( qword_140E2DB00 && (v15 & 0x10) == 0 )
        {
          HIDWORD(v15) &= HIDWORD(qword_140E2DB08);
        }
        if ( HIDWORD(v15) == -3 && (dword_140E36988 & 1) != 0 )
        {
          MiAddPageToHeatList((unsigned int *)v34, 48 * v12 / 48, v10);
          *(_QWORD *)(v14 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v14 + 16), 0);
        }
        if ( !v4 )
        {
          goto LABEL_24;
        }
        if ( (*(_DWORD *)(v14 + 32) & 0xC00000) == 0xC00000 )
        {
          v26 = (*a1 & 0x10) != 0 ? 0x10 : 0;
          v27 = MiPfnBestZeroAttribute(48 * v12 - 0x220000000000LL, v30);
          MiChangePageAttribute(48 * v12 - 0x220000000000LL, v27, v26);
        }
        if ( !v3 )
        {
          v28 = (*a1 & 0x10) != 0 ? 5 : 1;
          if ( !v2
            || (PageChains = MiCreatePageChains(*((_QWORD *)a1 + 1), a1[8], v30, 0LL, 1),
                (v3 = (_DWORD *)PageChains) == 0LL) )
          {
            MiZeroAndConvertPage(0LL, 48 * v12 - 0x220000000000LL, v10, v30, v28);
LABEL_24:
            MiSimpleInsertPage(*((_QWORD *)a1 + 10) + 8 * (__int64)v31.Blink, v12, 2);
            goto LABEL_25;
          }
          *(_DWORD *)(PageChains + 16) = v28;
        }
        MiInsertMdlPageNeedsZero(v3, 48 * v12 - 0x220000000000LL, v32);
LABEL_25:
        v4 = 1;
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < 4 );
  }
  while ( LODWORD(v31.Flink) );
  if ( v34[1] )
  {
    MiIssuePageHeatList(v34, v6, v7);
  }
  if ( v3 )
  {
    MiProcessPageGroupInfo((__int64)v3, *((_QWORD *)a1 + 10));
  }
  result = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 9) != result )
  {
    if ( v2 )
    {
      result = *a1;
      if ( (result & 8) == 0 )
      {
        v31.Flink = 0LL;
        MiFindLargePageMemory((__int64)a1, (__int64 *)&v31);
        result = (unsigned __int64)v31.Flink;
        v16 = 0LL;
        while ( result )
        {
          v16 = (_QWORD *)result;
          result = *(_QWORD *)result;
        }
        for ( ; v16; result = MiSimpleInsertPage(v25 + 24 * v22, v23, 2) )
        {
          v17 = (_QWORD *)v16[1];
          v18 = v16 - 2;
          v19 = (__int64)v16;
          v20 = v16;
          if ( v17 )
          {
            v16 = (_QWORD *)v16[1];
            if ( *v17 )
            {
              do
              {
                v16 = (_QWORD *)*v16;
              }
              while ( *v16 );
            }
          }
          else
          {
            do
            {
              v21 = v16;
              v16 = (_QWORD *)(v16[2] & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v16 && (_QWORD *)*v16 != v21 );
          }
          RtlAvlRemoveNode(&v31, v19);
          v22 = *((unsigned int *)v20 - 2);
          v23 = *v18;
          v24 = MiPageSizes[v22];
          ExFreePoolWithTag(v18, 0);
          v25 = *((_QWORD *)a1 + 10);
          *((_QWORD *)a1 + 9) += v24;
        }
      }
    }
  }
  return result;
}
