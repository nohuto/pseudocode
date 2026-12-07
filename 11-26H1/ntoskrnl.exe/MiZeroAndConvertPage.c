/*
 * XREFs of MiZeroAndConvertPage
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiInitializeMdlOneNodeBatchPages
 *     MiZeroChainWorker
 * Callees:
 *     AccelFillMemory
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageToNode
 *     MiPfnBestZeroAttribute
 *     MiZeroLargePage
 *     MxGetPhase0Mapping
 */

__int64 __fastcall MiZeroAndConvertPage(__int64 *a1, unsigned __int64 a2, unsigned int a3, int a4, __int16 a5)
{
  char v6; // bl
  __int64 v8; // r13
  int v10; // r15d
  __int64 result; // rax
  BOOL v12; // ecx
  int v13; // ebx
  __int64 v14; // rsi
  unsigned int v15; // r14d
  unsigned int v16; // eax
  unsigned __int64 *v17; // r13
  void *MmInternal; // rdi
  __int64 Phase0Mapping; // rbx
  unsigned __int64 v20; // rdi
  _QWORD *v21; // rbx
  __int64 v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // [rsp+30h] [rbp-48h]
  unsigned __int64 v25; // [rsp+38h] [rbp-40h]
  BOOL v26; // [rsp+88h] [rbp+10h]
  char v27; // [rsp+90h] [rbp+18h]

  v6 = a5;
  v8 = a4;
  v10 = (a5 & 4) != 0 ? 0x10 : 0;
  if ( (a5 & 0x100) != 0 )
  {
    LOBYTE(v10) = 24;
    if ( (a5 & 4) == 0 )
    {
      LOBYTE(v10) = 8;
    }
  }
  if ( (*(_DWORD *)(a2 + 32) & 0xC00000) == 0xC00000 )
  {
    v23 = MiPfnBestZeroAttribute(a2, a4);
    MiChangePageAttribute(a2, v23, v10);
  }
  result = (*(_DWORD *)(a2 + 32) >> 22) & 3;
  v12 = result != v8;
  v26 = v12;
  if ( (v6 & 1) != 0 )
  {
    if ( (_DWORD)result == (_DWORD)v8 )
    {
      v26 = 0;
    }
    else if ( (unsigned int)MiPfnBestZeroAttribute(a2, v8) == (_DWORD)v8 )
    {
      MiChangePageAttribute(a2, v8, v10);
      v26 = 0;
    }
    v13 = v6 & 4;
    if ( a3 != 3 )
    {
      MiZeroLargePage((__int64)a1, a2, a3, v8, v13 != 0);
LABEL_26:
      v12 = v26;
      result = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFC1FuLL;
      *(_QWORD *)(a2 + 16) = result;
      goto LABEL_27;
    }
    v14 = (__int64)(a2 + 0x220000000000LL) / 48;
    v25 = 48 * v14 - 0x220000000000LL;
    v15 = (*(_DWORD *)(v25 + 32) >> 22) & 3;
    if ( v13 )
    {
      v27 = 16;
      v25 = 48 * v14 - 0x220000000000LL;
    }
    else
    {
      v27 = 0;
    }
    v16 = *(_DWORD *)(qword_140E2DA78
                    + 384LL * (unsigned int)MiPageToNode(48 * v14 / 48)
                    + 4 * (v8 + 4LL * ((*(_DWORD *)(48 * v14 - 0x220000000000LL + 32) >> 22) & 3))
                    + 120);
    v24 = v16;
    if ( v16 != v15 )
    {
      MiChangePageAttribute(48 * v14 - 0x220000000000LL, v16, v27);
    }
    LOBYTE(a5) = 17;
    v17 = 0LL;
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      Phase0Mapping = MiMapPageInHyperSpaceWorker((__int64)(a2 + 0x220000000000LL) / 48, &a5, 0x80000000LL);
    }
    else
    {
      Phase0Mapping = MxGetPhase0Mapping();
      v17 = (unsigned __int64 *)((((Phase0Mapping & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      *v17 = MiMakeValidPte((unsigned __int64)v17, (__int64)(a2 + 0x220000000000LL) / 48, -1610612732);
    }
    if ( a1 )
    {
      if ( (int)AccelFillMemory(a1, Phase0Mapping, 4096LL, 0, 3LL) >= 0 )
      {
        goto LABEL_18;
      }
      _InterlockedIncrement(&dword_140EF5334);
    }
    KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
LABEL_18:
    if ( MmInternal )
    {
      v20 = (unsigned __int8)a5;
      v21 = (_QWORD *)((((Phase0Mapping & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v22 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v21++ = 0LL;
        --v22;
      }
      while ( v22 );
      if ( (_BYTE)v20 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v20);
        }
        __writecr8(v20);
      }
    }
    else
    {
      *v17 = 0LL;
      MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
    }
    LODWORD(v8) = a4;
    if ( v24 != v15 && v24 != a4 )
    {
      MiChangePageAttribute(v25, v15, v27);
    }
    goto LABEL_26;
  }
LABEL_27:
  if ( v12 )
  {
    return MiChangePageAttribute(a2, v8, v10);
  }
  return result;
}
