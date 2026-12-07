/*
 * XREFs of MiFlushCacheMdl
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     __security_check_cookie
 *     KeInvalidateAllCaches
 *     KeInvalidateRangeAllCachesNoIpi
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 *     MiVaToFlushVm
 */

__int64 __fastcall MiFlushCacheMdl(__int64 a1, int a2, int a3)
{
  __int64 v6; // rdx
  unsigned int v8; // ecx
  unsigned __int64 v9; // rbx
  __int64 *v10; // r14
  int v11; // edi
  unsigned __int8 CurrentIrql; // bp
  unsigned int v13; // edi
  __int64 v14; // r15
  unsigned __int8 v15; // cl
  __int64 v16; // r15
  struct _LIST_ENTRY **v17; // rax
  _BYTE v18[28]; // [rsp+30h] [rbp-108h] BYREF
  int v19; // [rsp+4Ch] [rbp-ECh]

  memset_0(v18, 0, 0xC8uLL);
  if ( a3 || (v8 = *(_DWORD *)(a1 + 40), v9 = (unsigned __int64)v8 >> 12, v9 >= (unsigned int)dword_140E2DAF4) )
  {
    ++dword_140E2DAEC;
    KeInvalidateAllCaches();
    return 1LL;
  }
  else
  {
    v10 = (__int64 *)(a1 + 48);
    v11 = 2;
    if ( a2 != 2 )
    {
      v11 = 0;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( v8 >= 0x1000 )
    {
      v13 = v11 | 0xC0000000;
      do
      {
        v14 = *v10;
        if ( CurrentIrql < 2u )
        {
          v15 = KeGetCurrentIrql();
          if ( v15 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v6) = 2;
            KiRaiseIrqlProcessIrqlFlags(v15, v6);
          }
        }
        v16 = MiMapPageInHyperSpaceWorker(v14, 0LL, v13);
        KeInvalidateRangeAllCachesNoIpi(v16, 0x1000u);
        MiUnmapPageInHyperSpaceWorker(v16, 0x11u, 0x80000000);
        if ( CurrentIrql < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v6) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
          }
          __writecr8(CurrentIrql);
        }
        if ( a2 == 3 )
        {
          if ( !v19 )
          {
            v17 = MiVaToFlushVm(v16);
            MiInitializeTbFlushList((__int64)v18, (__int64)v17, 20, 8, 1);
          }
          MiInsertTbFlushEntry((__int64)v18, v16, 1LL, 0);
        }
        ++v10;
        --v9;
      }
      while ( v9 );
    }
    if ( a2 == 3 )
    {
      MiFlushTbList((__int64)v18);
    }
    return 0LL;
  }
}
