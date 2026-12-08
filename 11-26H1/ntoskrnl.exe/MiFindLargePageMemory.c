/*
 * XREFs of MiFindLargePageMemory
 * Callers:
 *     MiAllocateLargeZeroPages
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiChangePageAttributeAndZeroBatch
 *     MiCleanupBestCandidatesContext
 *     MiConvertSmallPageRangeToLarge
 *     MiCreatePageChains
 *     MiFindContiguousPagesEx
 *     MiGetLargestPageIndex
 *     MiInitializeBestCandidatesContext
 *     MiInsertMdlPageNeedsZero
 *     MiPfnZeroingNeeded
 *     MiProtectionToCacheAttribute
 *     MiReadHighestPhysicalPage
 *     MiSufficientAvailablePages
 *     MiUpdateCacheAttributeListsForPage
 *     MmGetCurrentProcessorColor
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiFindLargePageMemory(__int64 a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 i; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  __int64 result; // rax
  int v8; // r13d
  __int64 v9; // rdx
  _DWORD *PoolMm; // rdi
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r12d
  unsigned __int64 v14; // rsi
  int CurrentProcessorColor; // eax
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r12
  _DWORD *v19; // r14
  LIST_ENTRY *v20; // rcx
  bool v21; // r8
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rax
  _QWORD *j; // rbx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rax
  int v29; // [rsp+20h] [rbp-E0h]
  unsigned int v30; // [rsp+70h] [rbp-90h]
  unsigned int LargestPageIndex; // [rsp+74h] [rbp-8Ch]
  unsigned int v32; // [rsp+78h] [rbp-88h]
  _DWORD *v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 HighestPhysicalPage; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+90h] [rbp-70h]
  unsigned __int64 v36; // [rsp+98h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  _DWORD *v38; // [rsp+A8h] [rbp-58h]
  __int64 *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  __int64 v41[12]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42[12]; // [rsp+120h] [rbp+20h] BYREF

  v39 = a2;
  v2 = a1;
  v40 = a1;
  v36 = 0LL;
  memset_0(v41, 0, 0x58uLL);
  memset_0(v42, 0, sizeof(v42));
  for ( i = 0LL; i != 4; ++i )
  {
    v4 = 3 * i;
    v42[v4] = 0x7FFFFFFFFFLL;
  }
  v5 = *(_QWORD *)(v2 + 8);
  v6 = *(_QWORD *)(v2 + 16) - *(_QWORD *)(v2 + 72);
  v37 = v5;
  result = MiSufficientAvailablePages(v5, v6 + ((*(_DWORD *)(v5 + 4) & 0x10) == 0 ? 0x32 : 0));
  if ( (_DWORD)result )
  {
    v32 = MiProtectionToCacheAttribute(*(_DWORD *)(v2 + 36));
    v8 = v32;
    result = MiCreatePageChains(v5, *(_DWORD *)(v2 + 32), v32, 0LL, 0);
    v38 = (_DWORD *)result;
    if ( result )
    {
      *(_DWORD *)(result + 16) |= 1u;
      PoolMm = 0LL;
      v33 = 0LL;
      v30 = 0;
      HighestPhysicalPage = MiReadHighestPhysicalPage(v5, v9, 0LL);
      v35 = *(_DWORD *)(v2 + 52) | 0x60100000;
      LargestPageIndex = MiGetLargestPageIndex();
      v13 = LargestPageIndex;
      if ( LargestPageIndex < 3 )
      {
        while ( 1 )
        {
          v14 = MiPageSizes[v13];
          if ( v6 < v14 )
          {
            goto LABEL_36;
          }
          if ( v14 < *(_QWORD *)(v2 + 24) )
          {
            break;
          }
          if ( !PoolMm )
          {
            CurrentProcessorColor = MmGetCurrentProcessorColor();
            PoolMm = ExAllocatePoolMm(64LL, 40LL, 1816948045LL, CurrentProcessorColor | 0x80000000);
            if ( !PoolMm )
            {
              goto LABEL_41;
            }
            LODWORD(v12) = v30;
          }
          if ( !(_DWORD)v12 )
          {
            MiInitializeBestCandidatesContext(&v33, v41, v14, v6 / v14, v14);
            v30 = 1;
          }
          if ( (int)MiFindContiguousPagesEx(
                      v5,
                      v14,
                      HighestPhysicalPage,
                      v14,
                      v29,
                      v14,
                      v8,
                      *(_DWORD *)(v2 + 32),
                      255,
                      v35,
                      0,
                      0LL,
                      (__int64)v33,
                      (__int64 *)&v36) < 0 )
          {
            goto LABEL_36;
          }
          v6 -= v14;
          v16 = v36;
          if ( (*(_DWORD *)v2 & 4) == 0 )
          {
            v17 = 48 * v36 - 0x220000000000LL;
            v18 = v17 + 48 * v14;
            if ( v17 < v18 )
            {
              v19 = v38;
              do
              {
                if ( MiPfnZeroingNeeded(v17, v32) )
                {
                  MiInsertMdlPageNeedsZero(v19, v17, 1LL);
                  MiUpdateCacheAttributeListsForPage(v42, v17, v32, 1);
                }
                v17 += 48LL;
              }
              while ( v17 < v18 );
              v2 = v40;
              v16 = v36;
            }
            v13 = LargestPageIndex;
            v5 = v37;
          }
          v20 = (LIST_ENTRY *)v39;
          v21 = 0;
          *(_QWORD *)PoolMm = v16;
          PoolMm[2] = v13;
          Flink = v20->Flink;
          if ( v20->Flink )
          {
            while ( 1 )
            {
              if ( (struct _LIST_ENTRY *)v16 >= Flink[-1].Flink )
              {
                Blink = Flink->Blink;
                if ( !Blink )
                {
                  v21 = 1;
                  break;
                }
              }
              else
              {
                Blink = Flink->Flink;
                if ( !Flink->Flink )
                {
                  break;
                }
              }
              Flink = Blink;
            }
          }
          RtlAvlInsertNodeEx(v20, (unsigned __int64)Flink, v21, (_QWORD *)PoolMm + 2);
          if ( !v6 )
          {
            goto LABEL_41;
          }
          PoolMm = 0LL;
          if ( v33[3] )
          {
            v11 = HighestPhysicalPage;
          }
          else
          {
            v11 = v16 - 1;
            HighestPhysicalPage = v16 - 1;
          }
          if ( v11 > v14 )
          {
            v12 = v30;
          }
          else
          {
LABEL_36:
            LargestPageIndex = ++v13;
            HighestPhysicalPage = MiReadHighestPhysicalPage(v5, v11, v12);
            MiCleanupBestCandidatesContext((void **)&v33, v41);
            v12 = 0LL;
            v30 = 0;
          }
          if ( v13 >= 3 )
          {
            break;
          }
          v8 = v32;
        }
        if ( PoolMm )
        {
          ExFreePoolWithTag(PoolMm, 0);
        }
      }
LABEL_41:
      MiChangePageAttributeAndZeroBatch((__int64)v42, (__int64)v38, v32);
      MiCleanupBestCandidatesContext((void **)&v33, v41);
      result = (__int64)v39;
      for ( j = 0LL; ; j = (_QWORD *)result )
      {
        result = *(_QWORD *)result;
        if ( !result )
        {
          break;
        }
      }
      while ( j )
      {
        v25 = (_QWORD *)j[1];
        v26 = j;
        v27 = j;
        if ( v25 )
        {
          j = (_QWORD *)j[1];
          if ( *v25 )
          {
            do
            {
              j = (_QWORD *)*j;
            }
            while ( *j );
          }
        }
        else
        {
          do
          {
            v28 = j;
            j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( j && (_QWORD *)*j != v28 );
        }
        result = MiConvertSmallPageRangeToLarge(*(v26 - 2), *((_DWORD *)v27 - 2));
      }
    }
  }
  return result;
}
