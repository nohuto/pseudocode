/*
 * XREFs of VidMmInitDmaPool
 * Callers:
 *     ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     AddDmaBufferToPool
 *     DxgkLogInternalTriageEvent
 *     LockAllPoolForAddRemove
 *     UpdateFairResourceUsage
 */

__int64 __fastcall VidMmInitDmaPool(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  const wchar_t *v8; // r9
  int v10; // esi
  int v11; // ebp
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx

  if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v2 = WdLogNewEntry5_WdTrace(a1);
      *(_QWORD *)(v2 + 24) = a1;
      *(_QWORD *)(v2 + 32) = 2LL;
      WdLogGlobalForLineNumber = 2088;
    }
  }
  else if ( g_IsInternalReleaseOrDbg )
  {
    v3 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v3[3] = a1;
    v3[4] = *(_QWORD *)(a1 + 8);
    v3[5] = 2LL;
    WdLogGlobalForLineNumber = 2096;
  }
  v4 = *(unsigned int *)(a1 + 40);
  if ( (_DWORD)v4 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( ((unsigned int)v4 & *(_DWORD *)(v5 + 80)) == 0 )
    {
      WdLogSingleEntry1(1LL, v4);
      v8 = L"DMA buffer can only be allocated from a driver provided segments.";
      WdLogGlobalForLineNumber = 2107;
LABEL_9:
      DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)v8, *(unsigned int *)(a1 + 40), 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    if ( (~*(_DWORD *)(v5 + 100) & (unsigned int)v4) != 0 )
    {
      WdLogSingleEntry1(1LL, v4);
      v8 = L"DMA buffer can only be allocated from system memory segments.";
      WdLogGlobalForLineNumber = 2114;
      goto LABEL_9;
    }
  }
  v10 = 0;
  while ( 1 )
  {
    v11 = AddDmaBufferToPool(a1, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 56), *(_DWORD *)(a1 + 68));
    if ( v11 < 0 )
    {
      break;
    }
    if ( (unsigned int)++v10 >= 2 )
    {
      LockAllPoolForAddRemove(1);
      v12 = (_QWORD *)qword_14008CA60;
      v13 = (_QWORD *)(a1 + 104);
      if ( *(__int64 **)qword_14008CA60 != &qword_14008CA58 )
      {
        __fastfail(3u);
      }
      *v13 = &qword_14008CA58;
      *(_QWORD *)(a1 + 112) = v12;
      *v12 = v13;
      qword_14008CA60 = a1 + 104;
      _InterlockedIncrement(&dword_14008CB18);
      UpdateFairResourceUsage();
      ExReleaseResourceLite(Resource);
      *(_DWORD *)(a1 + 36) |= 0xAu;
      return (unsigned int)v11;
    }
  }
  return (unsigned int)v11;
}
