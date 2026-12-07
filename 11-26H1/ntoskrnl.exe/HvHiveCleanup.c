/*
 * XREFs of HvHiveCleanup
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpDestroyHive
 *     CmShutdownSystem2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFree
 *     CmpFreeBootRegistry
 *     HvpFreeBin
 *     HvpFreeHiveFreeDisplay
 *     HvpFreeMap
 *     HvpGetCellMap
 *     HvpViewMapCleanup
 */

__int64 __fastcall HvHiveCleanup(__int64 a1)
{
  int v1; // r15d
  unsigned int i; // r14d
  __int64 v4; // rbp
  int v5; // eax
  unsigned int v6; // esi
  unsigned int v7; // r12d
  __int64 CellMap; // rax
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  void *v14; // rdi
  __int64 v15; // rcx
  void *v16; // rcx
  void *v17; // rcx

  v1 = *(_DWORD *)(a1 + 160);
  *(_DWORD *)(a1 + 160) = v1 & 0xFFFFFFFE;
  for ( i = 0; i < 2; ++i )
  {
    v4 = 632LL * i;
    if ( *(_QWORD *)(a1 + v4 + 288) )
    {
      v5 = *(_DWORD *)(a1 + v4 + 280);
      if ( v5 )
      {
        v6 = i << 31;
        v7 = v5 + (i << 31);
        while ( v6 < v7 )
        {
          CellMap = HvpGetCellMap(a1, v6);
          v9 = CellMap;
          if ( !*(_QWORD *)(CellMap + 8) )
          {
            break;
          }
          if ( (*(_DWORD *)(CellMap + 20) & 2) != 0 )
          {
            v11 = *(_QWORD **)CellMap;
            if ( *(_QWORD *)CellMap )
            {
              v12 = *v11;
              if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11) )
              {
                __fastfail(3u);
              }
              *v13 = v12;
              *(_QWORD *)(v12 + 8) = v13;
              guard_dispatch_icall_no_overrides((__int64)v11, 24LL);
            }
          }
          if ( (*(_DWORD *)(v9 + 20) & 8) != 0 )
          {
            HvpFreeBin(a1, *(_DWORD *)(v9 + 16), *(_QWORD *)(v9 + 8) & 0xFFFFFFFFFFFFFFF0uLL);
          }
          else
          {
            v10 = *(unsigned int *)(v9 + 16);
            if ( v10 > CmpGlobalQuotaUsed )
            {
              KeBugCheckEx(0x51u, 0xDuLL, 1uLL, 0LL, 0LL);
            }
            _InterlockedAdd((volatile signed __int32 *)&CmpGlobalQuotaUsed, -(int)v10);
          }
          v6 += *(_DWORD *)(v9 + 16);
        }
        v14 = *(void **)(a1 + v4 + 288);
        HvpFreeMap(a1, (__int64)v14, 0, (unsigned int)((*(_DWORD *)(a1 + v4 + 280) >> 12) - 1) >> 9);
        if ( v14 != (void *)(v4 + a1 + 296) )
        {
          CmpFree(v14, 0x2000u);
        }
        *(_QWORD *)(a1 + v4 + 288) = 0LL;
        *(_DWORD *)(a1 + v4 + 280) = 0;
      }
    }
  }
  if ( (v1 & 0x10) != 0 && _InterlockedExchangeAdd(&CmpPreloadedHivesCount, 0xFFFFFFFF) == 1 )
  {
    CmpFreeBootRegistry();
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( v15 )
  {
    guard_dispatch_icall_no_overrides(v15, *(unsigned int *)(a1 + 132));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v16 = *(void **)(a1 + 96);
  if ( v16 )
  {
    CmpFree(v16, *(_DWORD *)(a1 + 108));
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v17 = *(void **)(a1 + 120);
  if ( v17 )
  {
    CmpFree(v17, *(_DWORD *)(a1 + 108));
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  HvpViewMapCleanup(a1 + 224);
  return HvpFreeHiveFreeDisplay(a1);
}
