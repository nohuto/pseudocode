/*
 * XREFs of MiInitializeFastLargePagesMdlPfns
 * Callers:
 *     MiAllocateFastLargePagesForMdl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCreatePageChains
 *     MiDereferencePageChains
 *     MiEstimateTimeToFillPfns
 *     MiInitializeLargeMdlLeafPfns
 *     MiInsertMdlPageNeedsZero
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     MiUseThreads
 */

void __fastcall MiInitializeFastLargePagesMdlPfns(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  __int64 PageChains; // rax
  __int64 v8; // r13
  __int64 v9; // rsi
  unsigned __int64 *v10; // r12
  __int64 *v11; // r15
  __int64 v12; // rbx
  unsigned __int64 v13; // rbp
  unsigned __int64 i; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r9
  int v17; // edx
  int v18; // r8d
  int v19; // [rsp+30h] [rbp-F8h]
  __int64 v20; // [rsp+38h] [rbp-F0h]
  _BYTE v21[104]; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v22; // [rsp+A8h] [rbp-80h]
  _QWORD v23[4]; // [rsp+B0h] [rbp-78h] BYREF

  v20 = a3;
  v6 = 0LL;
  if ( KeGetCurrentIrql() < 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 && (MiFlags & 0x30) != 0 )
  {
    if ( 32 * MiEstimateTimeToFillPfns(a2, a4) < 0x1388 )
    {
      a3 = v20;
    }
    else
    {
      PageChains = MiCreatePageChains(*(_QWORD *)a1, a2, 1, 8LL, 3);
      a3 = v20;
      v6 = PageChains;
      if ( PageChains )
      {
        *(_QWORD *)(PageChains + 496) = a1;
      }
    }
  }
  v8 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  v19 = 0;
  v10 = (unsigned __int64 *)(*(_QWORD *)(a1 + 64)
                           + 48LL
                           + 8 * ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 64) + 40LL) >> 12));
  do
  {
    if ( (_DWORD)v9 != 3 )
    {
      v11 = (__int64 *)(a3 + 24 * v9);
      v12 = *v11;
      v13 = MiPageSizes[v9];
      if ( *v11 != 0x3FFFFFFFFFLL )
      {
        do
        {
          MiSimpleUnlinkPageEx((__int64)v11, v12);
          for ( i = 0LL; i < v13; ++v10 )
          {
            v15 = v12 + i;
            i += v8;
            *v10 = v15;
          }
          if ( v6 )
          {
            MiInsertMdlPageNeedsZero((_DWORD *)v6, 48 * v12 - 0x220000000000LL, v13);
          }
          else
          {
            memset_0(v21, 0, 0x88uLL);
            v23[2] = 0LL;
            v23[0] = 0x3FFFFFFFFFLL;
            v23[1] = 0x3FFFFFFFFFLL;
            MiSimpleInsertPage((__int64)v23, v12, 6);
            v16 = *(_QWORD *)(a1 + 72);
            v17 = *(_DWORD *)(a1 + 56);
            v18 = (*(_DWORD *)(a1 + 148) >> 5) & 1;
            v22 = v13;
            MiInitializeLargeMdlLeafPfns((__int64)v21, v17, v18, v16);
          }
          v12 = *v11;
        }
        while ( *v11 != 0x3FFFFFFFFFLL );
        LODWORD(v9) = v19;
      }
    }
    a3 = v20;
    v9 = (unsigned int)(v9 + 1);
    v19 = v9;
  }
  while ( (unsigned int)v9 < 4 );
  if ( v6 )
  {
    *(_QWORD *)(v6 + 504) = MiInitializeLargeMdlLeafPfnsWorker;
    MiUseThreads(v6);
    MiDereferencePageChains((volatile signed __int32 *)v6);
  }
}
