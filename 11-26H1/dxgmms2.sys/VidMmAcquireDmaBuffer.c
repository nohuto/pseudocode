/*
 * XREFs of VidMmAcquireDmaBuffer
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     AddDmaBufferToPool
 *     IsAllowedToGrow
 *     RemoveDmaBufferFromPool
 *     WaitDmaBufferNotBusy
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidMmAcquireDmaBuffer(__int64 a1, char a2, char a3, unsigned int **a4)
{
  unsigned int **i; // r14
  unsigned int *v9; // rbx
  __int64 v10; // rcx
  unsigned int **v11; // rax
  unsigned int **v12; // rax
  unsigned int v13; // esi
  _ERESOURCE *v14; // rcx
  __int64 v15; // rdx
  signed __int64 v16; // rax
  __int64 v18; // rcx
  char v19; // [rsp+60h] [rbp+8h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a1;
    WdLogGlobalForLineNumber = 2366;
  }
  *a4 = 0LL;
  for ( i = (unsigned int **)(a1 + 88); ; RemoveDmaBufferFromPool((_QWORD *)a1, *i) )
  {
    while ( 1 )
    {
      v9 = *i;
      if ( !*((_BYTE *)*i + 24) )
      {
        break;
      }
      if ( IsAllowedToGrow(a1, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 56), *(_DWORD *)(a1 + 68)) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace();
          WdLogGlobalForLineNumber = 2493;
          *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = *(unsigned int *)(a1 + 84);
          WdLogGlobalForLineNumber = 2495;
        }
        if ( (int)AddDmaBufferToPool(a1, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 56), *(_DWORD *)(a1 + 68)) < 0 )
        {
          if ( a2 )
          {
            return 3223191810LL;
          }
          v19 = 0;
          WaitDmaBufferNotBusy((_QWORD *)a1, (__int64)v9, a3 ^ 1, &v19);
          if ( v19 )
          {
            WdLogSingleEntry1(4LL, (__int64)v9);
            WdLogGlobalForLineNumber = 2522;
            return (unsigned int)-1073741130;
          }
        }
      }
      else
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace();
          WdLogGlobalForLineNumber = 2530;
          *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v9;
          WdLogGlobalForLineNumber = 2532;
        }
        if ( a2 )
        {
          return 3223191810LL;
        }
        v19 = 0;
        WaitDmaBufferNotBusy((_QWORD *)a1, (__int64)v9, a3 ^ 1, &v19);
        if ( v19 )
        {
          WdLogSingleEntry1(4LL, (__int64)v9);
          WdLogGlobalForLineNumber = 2549;
          return (unsigned int)-1073741130;
        }
      }
    }
    if ( *((_BYTE *)v9 + 25) != 1 )
    {
      break;
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v9;
    WdLogGlobalForLineNumber = 2426;
  }
  ExAcquireResourceSharedLite(Resource, 1u);
  v10 = *(_QWORD *)v9;
  if ( *(unsigned int **)(*(_QWORD *)v9 + 8LL) != v9
    || (v11 = (unsigned int **)*((_QWORD *)v9 + 1), *v11 != v9)
    || (*v11 = (unsigned int *)v10,
        *(_QWORD *)(v10 + 8) = v11,
        v12 = *(unsigned int ***)(a1 + 96),
        *v12 != (unsigned int *)i) )
  {
    __fastfail(3u);
  }
  v14 = Resource;
  *(_QWORD *)v9 = i;
  *((_QWORD *)v9 + 1) = v12;
  *v12 = v9;
  *(_QWORD *)(a1 + 96) = v9;
  ExReleaseResourceLite(v14);
  v15 = *(unsigned int *)(a1 + 52);
  if ( __PAIR64__(*(_DWORD *)(a1 + 64), v15) == *(_QWORD *)(v9 + 9) && *(_DWORD *)(a1 + 76) == v9[11] )
  {
    *((_OWORD *)v9 + 1) = 0LL;
    v16 = _InterlockedIncrement64(&qword_14008C140);
    *((_BYTE *)v9 + 24) = 1;
    v9[7] |= 1u;
    v13 = 0;
    *((_QWORD *)v9 + 19) = v16;
    *a4 = v9;
    return v13;
  }
  v18 = *(unsigned int *)(a1 + 64);
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 22LL, (__int64)v9, v15, v18);
  WdLogGlobalForLineNumber = 217;
  return 3223191810LL;
}
