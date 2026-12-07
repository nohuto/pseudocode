/*
 * XREFs of MiSimpleUnlinkPageEx
 * Callers:
 *     MiAllocateEnclavePages
 *     MiAllocateLargeZeroPages
 *     MiBeginPageAccessor
 *     MiCreatePagingFileFinish
 *     MiCreateSlabEntry
 *     MiDemotePfnListChain
 *     MiFillUserPhysicalMdl
 *     MiFreeLargeZeroPages
 *     MiGetFastLargePages
 *     MiInitializeFastLargePagesMdlPfns
 *     MiInsertLargeUserMapping
 *     MiMakeLargePageTable
 *     MiMakeMdlPfnsDesiredSize
 *     MiMakeShadowPageTableRange
 *     MiManageUltraSpacePageTable
 *     MiMapUserLargePages
 *     MiPopLargePfnList
 *     MiProcessPageGroupInfo
 *     MiZeroAndReleasePages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSimpleUnlinkPageEx(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v3; // rax
  __int64 v4; // r10
  signed __int64 v5; // rdx
  signed __int64 v6; // rax
  signed __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // r8
  signed __int64 v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rcx

  _InterlockedDecrement64((volatile signed __int64 *)(a1 + 16));
  v2 = (_QWORD *)(48 * a2 - 0x220000000000LL);
  if ( *(_QWORD *)a1 != a2 )
  {
    v9 = *v2 & 0xFFFFFFFFFFLL;
    *(_QWORD *)(48 * (v2[3] & 0xFFFFFFFFFFLL) - 0x220000000000LL) = *v2 ^ (*v2 ^ *(_QWORD *)(48
                                                                                           * (v2[3] & 0xFFFFFFFFFFLL)
                                                                                           - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
    if ( v9 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(a1 + 8) = v2[3] & 0xFFFFFFFFFFLL;
    }
    else
    {
      v10 = v2[3];
      v11 = 48 * v9 - 0x220000000000LL;
      v12 = *(_QWORD *)(v11 + 24);
      v13 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v11 + 24),
              v10 ^ (v10 ^ v12) & 0xFFFFFF0000000000uLL,
              v12);
      if ( v12 != v13 )
      {
        do
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v11 + 24),
                  v10 ^ (v13 ^ v10) & 0xFFFFFF0000000000uLL,
                  v13);
        }
        while ( v14 != v13 );
      }
    }
    goto LABEL_5;
  }
  v3 = *v2 & 0xFFFFFFFFFFLL;
  *(_QWORD *)a1 = v3;
  if ( v3 != 0x3FFFFFFFFFLL )
  {
    v4 = 48 * v3 - 0x220000000000LL;
    v5 = *(_QWORD *)(v4 + 24);
    v6 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(v4 + 24),
           v5 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL,
           v5);
    if ( v5 != v6 )
    {
      do
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(v4 + 24),
               v6 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL,
               v6);
      }
      while ( v7 != v6 );
    }
LABEL_5:
    result = 0LL;
    *v2 = 0LL;
    return result;
  }
  *(_QWORD *)(a1 + 8) = 0x3FFFFFFFFFLL;
  result = 1LL;
  *v2 = 0LL;
  return result;
}
