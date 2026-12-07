/*
 * XREFs of IopLiveDumpEstimateMemoryPages
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlCalculateLivedumpSize
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpCapture
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceBufferEstimation
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpUncorralProcessors
 *     memset_0
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall IopLiveDumpEstimateMemoryPages(__int64 a1)
{
  __int64 MillisecondCounter; // rax
  __int64 v3; // r15
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // esi
  unsigned __int64 v8; // rax
  int v9; // r14d
  __int64 v10; // rbx
  bool v11; // al
  bool v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v20[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v21[32]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  bool *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  __int64 *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int64 *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  _QWORD *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]

  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  *(_DWORD *)(a1 + 80) |= 1u;
  v14 = 0LL;
  v16 = 0LL;
  v3 = MillisecondCounter;
  v15 = 0LL;
  IopLiveDumpCallRemovePagesCallbacks((_DWORD *)a1);
  v4 = IopLiveDumpCapture(a1);
  v7 = v4;
  if ( v4 < 0 || v4 == 258 )
  {
    if ( (*(_DWORD *)(a1 + 320) & 1) != 0 )
    {
      IopLiveDumpUncorralProcessors(a1 + 312, 1, v5, v6);
    }
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    IopLiveDumpTraceMmDuplicateMemoryFailure(a1, v7);
    if ( v7 == 258 )
    {
      *(_DWORD *)(a1 + 80) |= 0x40u;
      v7 = -1073740682;
    }
  }
  else
  {
    v8 = RtlNumberOfSetBitsEx((__int64 *)(a1 + 544));
    v9 = *(_DWORD *)(a1 + 44);
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 96) = v8 + (v8 >> 4);
    *(_QWORD *)(a1 + 128) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    if ( (v9 & 1) != 0 )
    {
      v10 = IopLiveDumpGetMillisecondCounter(0);
      v7 = HvlCalculateLivedumpSize((v9 & 2) != 0 ? 2 : 0, &v14, &v16, &v15);
      *(_QWORD *)(a1 + 288) = IopLiveDumpGetMillisecondCounter(0) - v10;
      if ( v7 < 0 )
      {
        *(_DWORD *)(a1 + 80) |= 0x10u;
        LODWORD(v14) = v7;
        if ( IopLiveDumpIsTracingEnabled() )
        {
          v20[1] = 4LL;
          v20[0] = &v14;
          IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_QUERY_HVL_DUMP_SIZE_FAILURE, 1LL, (__int64)v20);
        }
        if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
        {
          v15 = 0x1000000LL;
          v22 = &v15;
          v11 = (*(_DWORD *)(a1 + 80) & 0x10) != 0;
          v23 = 8LL;
          v13 = v11;
          v25 = 1LL;
          v24 = &v13;
          v26 = &v14;
          LODWORD(v14) = v7;
          v27 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_14004916B, a1 + 968, a1 + 952, 5, v21);
        }
        v7 = 0;
      }
      else
      {
        *(_QWORD *)(a1 + 120) = ((v14 & 0xFFF) != 0) + (v14 >> 12);
        *(_QWORD *)(a1 + 128) = ((v16 & 0xFFF) != 0) + (v16 >> 12);
        *(_QWORD *)(a1 + 136) = ((v15 & 0xFFF) != 0) + (v15 >> 12);
      }
    }
  }
  *(_QWORD *)(a1 + 440) = IopLiveDumpGetMillisecondCounter(0) - v3;
  IopLiveDumpTraceBufferEstimation(a1);
  memset_0(*(void **)(a1 + 552), 0, 4 * (((*(_QWORD *)(a1 + 544) & 0x1F) != 0) + (*(_QWORD *)(a1 + 544) >> 5)));
  memset_0(*(void **)(a1 + 608), 0, 4 * (((*(_QWORD *)(a1 + 600) & 0x1F) != 0) + (*(_QWORD *)(a1 + 600) >> 5)));
  memset_0(*(void **)(a1 + 664), 0, 4 * (((*(_QWORD *)(a1 + 656) & 0x1F) != 0) + (*(_QWORD *)(a1 + 656) >> 5)));
  *(_DWORD *)(a1 + 80) &= ~1u;
  if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
  {
    v15 = 0x1000000LL;
    v22 = &v15;
    v16 = *(_QWORD *)(a1 + 440);
    v23 = 8LL;
    v24 = (bool *)&v16;
    v14 = *(_QWORD *)(a1 + 448);
    v26 = &v14;
    v17 = *(_QWORD *)(a1 + 456);
    v28 = &v17;
    v18 = *(_QWORD *)(a1 + 464);
    v30 = &v18;
    v19 = *(_QWORD *)(a1 + 472);
    v32 = &v19;
    v20[0] = *(_QWORD *)(a1 + 288);
    v34 = v20;
    v25 = 8LL;
    v27 = 8LL;
    v29 = 8LL;
    v31 = 8LL;
    v33 = 8LL;
    v35 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, &byte_1400491C7, a1 + 968, a1 + 952, 9, v21);
  }
  return (unsigned int)v7;
}
