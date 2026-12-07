/*
 * XREFs of AcquireTemporaryResourcesForAllocation
 * Callers:
 *     ?VidMmPbmmTransferMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KI2@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

_QWORD *__fastcall AcquireTemporaryResourcesForAllocation(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // r12
  _DWORD *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r12
  unsigned __int64 LogicalAddress; // rax
  int v20; // eax
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  _QWORD *result; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+90h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+10h]

  v4 = *(_QWORD *)a2;
  v6 = *(_QWORD *)(a1 + 56);
  v28 = *(_QWORD *)a2;
  v10 = operator new(0x48uLL, 0x66356956u, POOL_FLAG_PAGED);
  v11 = v10;
  if ( !v10 )
  {
    _InterlockedIncrement(&dword_14008C970);
    WdLogSingleEntry2(6LL, a1, a2);
    WdLogGlobalForLineNumber = 61;
    DxgkLogInternalTriageEvent(
      v24,
      262145LL,
      v25,
      (__int64)L"Failed to allocate VIDMM_TEMPORARY_RESOURCE for memory transfer",
      a1,
      a2,
      0LL,
      0LL);
    return 0LL;
  }
  memset(v10, 0, 0x48uLL);
  v12 = (unsigned __int64)a4 << 12;
  v13 = a4;
  v11[4] = v12;
  v11[3] = (unsigned __int64)a3 << 12;
  v14 = *(_QWORD *)(v4 + 232);
  v15 = *(_QWORD *)(v4 + 240);
  v16 = v11 + 5;
  v26 = v12;
  v29 = v15;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v15, v28) < 0 )
  {
    WdLogSingleEntry2(3LL, a3, (unsigned int)v13);
    WdLogGlobalForLineNumber = 84;
LABEL_8:
    if ( (*v16 & 2) != 0 )
    {
      LOBYTE(v26) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v14 + 24LL))(
        v14,
        v15,
        v11[3],
        v11[4],
        v26);
      *v16 &= ~2u;
    }
    operator delete(v11);
    return 0LL;
  }
  *v16 |= 2u;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, v15, v11[3], v11[4]);
  v11[2] = v17;
  v18 = v17;
  if ( *(_BYTE *)(v6 + 40098) )
  {
    if ( (*v16 & 1) == 0 )
    {
      LogicalAddress = VidMmiGetLogicalAddress(*(void **)(*(_QWORD *)a2 + 368LL), v11[3]);
      LODWORD(v27) = 3;
      LOBYTE(v26) = 0;
      v20 = SysMmMapPagesToIommu(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 224LL), LogicalAddress, v18, v13, v26, v27, a2);
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(3LL, v20);
        v15 = v29;
        WdLogGlobalForLineNumber = 115;
        goto LABEL_8;
      }
    }
  }
  v11[8] = a2;
  v21 = *(_QWORD **)(a2 + 112);
  v22 = v11 + 6;
  if ( *v21 != a2 + 104 )
  {
    __fastfail(3u);
  }
  *v22 = a2 + 104;
  v11[7] = v21;
  *v21 = v22;
  *(_QWORD *)(a2 + 112) = v22;
  result = v11;
  *(_DWORD *)(a2 + 64) |= 0x40u;
  ++*(_DWORD *)(a1 + 1840);
  return result;
}
