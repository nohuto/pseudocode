/*
 * XREFs of IopLiveDumpAllocateExtraBuffers
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlPrepareLivedumpDescriptor
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpIsUnderMemoryPressure
 *     IopLiveDumpTrace
 *     memset_0
 *     MmAllocateIndependentPages
 */

__int64 __fastcall IopLiveDumpAllocateExtraBuffers(__int64 a1)
{
  __int64 MillisecondCounter; // rax
  unsigned __int64 v3; // r13
  __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rsi
  unsigned __int64 *v9; // r15
  unsigned __int64 *v10; // r12
  int v11; // edi
  bool v12; // al
  unsigned __int64 v13; // r9
  unsigned __int64 LowPart; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  __int64 IndependentPages; // rax
  unsigned int v20; // ebx
  void *v21; // rcx
  bool v23; // [rsp+50h] [rbp-79h] BYREF
  int v24; // [rsp+58h] [rbp-71h] BYREF
  __int64 v25; // [rsp+60h] [rbp-69h]
  _QWORD v26[3]; // [rsp+68h] [rbp-61h] BYREF
  char v27[32]; // [rsp+80h] [rbp-49h] BYREF
  _QWORD *v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  bool *v30; // [rsp+B0h] [rbp-19h]
  __int64 v31; // [rsp+B8h] [rbp-11h]
  int *v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+C8h] [rbp-1h]

  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  v3 = *(_QWORD *)(a1 + 696);
  v25 = MillisecondCounter;
  v4 = MillisecondCounter;
  if ( v3 || *(_QWORD *)(a1 + 704) )
  {
    v5 = (unsigned int)BufferChunkSizeInPages;
    v6 = *(_QWORD *)(a1 + 704) / (unsigned __int64)(unsigned int)BufferChunkSizeInPages;
    *(_QWORD *)(a1 + 240) = 0LL;
    v7 = v6;
    *(_QWORD *)(a1 + 272) = 0LL;
    *(_QWORD *)(a1 + 248) = 0LL;
    *(_QWORD *)(a1 + 280) = 0LL;
    v8 = IopLiveDumpGetMillisecondCounter(0);
    v9 = (unsigned __int64 *)(a1 + 256);
    v10 = (unsigned __int64 *)(a1 + 224);
    v11 = HvlPrepareLivedumpDescriptor(
            (__int64 *)(*(_QWORD *)(a1 + 752) + 8LL * *(_QWORD *)(a1 + 216)),
            v3 / v5,
            v7,
            *(_QWORD *)(a1 + 216),
            (_QWORD *)(a1 + 232),
            (unsigned __int64 *)(a1 + 224),
            (_QWORD *)(a1 + 264),
            (_QWORD *)(a1 + 256),
            (_QWORD *)(a1 + 208));
    *(_QWORD *)(a1 + 296) = IopLiveDumpGetMillisecondCounter(0) - v8;
    if ( v11 >= 0 )
    {
      *v10 <<= 12;
      v13 = *v10;
      LowPart = BufferChunkSizeInBytes.LowPart;
      v15 = *v10;
      *v9 <<= 12;
      *(_QWORD *)(a1 + 232) <<= 12;
      *(_QWORD *)(a1 + 264) <<= 12;
      v16 = *v9;
      if ( v15 % LowPart )
      {
        *(_QWORD *)(a1 + 248) = *(_QWORD *)(a1 + 216) + v13 / LowPart;
      }
      if ( v16 % LowPart )
      {
        *(_QWORD *)(a1 + 280) = *(_QWORD *)(a1 + 216) + v16 / LowPart;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 80) |= 0x4000u;
      *(_QWORD *)(a1 + 696) = 0LL;
      *(_QWORD *)(a1 + 704) = 0LL;
      v24 = v11;
      if ( IopLiveDumpIsTracingEnabled() )
      {
        v26[1] = 4LL;
        v26[0] = &v24;
        IopLiveDumpTrace(
          (__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_HVL_PREPARE_LIVEDUMP_DESCRIPTOR_FAILURE,
          1LL,
          (__int64)v26);
      }
      if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
      {
        v26[0] = 0x1000000LL;
        v28 = v26;
        v12 = (*(_DWORD *)(a1 + 80) & 0x4000) != 0;
        v29 = 8LL;
        v23 = v12;
        v31 = 1LL;
        v30 = &v23;
        v32 = &v24;
        v24 = v11;
        v33 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_140049015, a1 + 968, a1 + 952, 5, v27);
      }
    }
    v4 = v25;
  }
  v17 = *(_QWORD *)(a1 + 136);
  if ( !v17 )
  {
    goto LABEL_20;
  }
  v18 = v17 << 12;
  IndependentPages = MmAllocateIndependentPages(v18, -1);
  *(_QWORD *)(a1 + 144) = IndependentPages;
  if ( !IndependentPages )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 184) = 0;
    *(_DWORD *)(a1 + 152) = 0;
    goto LABEL_20;
  }
  *(_DWORD *)(a1 + 152) = v18;
  if ( !IopLiveDumpIsUnderMemoryPressure(a1) )
  {
    IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(a1 + 144), v18);
    v21 = *(void **)(a1 + 144);
    *(_QWORD *)(a1 + 176) = v21;
    *(_DWORD *)(a1 + 184) = 0;
    memset_0(v21, 0, v18);
LABEL_20:
    v20 = 0;
    goto LABEL_21;
  }
  v20 = -1073741248;
LABEL_21:
  *(_QWORD *)(a1 + 776) = IopLiveDumpGetMillisecondCounter(0) - v4;
  return v20;
}
