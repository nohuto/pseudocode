/*
 * XREFs of ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 */

char __fastcall wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  char v7; // bl
  void *v8; // r12
  size_t v9; // r14
  void *v10; // r13
  unsigned int v11; // r15d
  __int64 v12; // rdi
  size_t v13; // rbp
  void *v15[2]; // [rsp+30h] [rbp-68h] BYREF
  void *v16[2]; // [rsp+40h] [rbp-58h] BYREF

  v7 = 1;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
  {
    goto LABEL_13;
  }
  v8 = *a4;
  v9 = *a3;
  v10 = *a2;
  v11 = *a6;
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *a5;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         *a2,
         *a3,
         *a4,
         *a5,
         *a6) )
  {
    goto LABEL_13;
  }
  if ( *(_QWORD *)(v12 + 24) )
  {
    if ( *(_BYTE *)(v12 + 58) )
    {
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v12 + 24), v9 + v13 + 32);
    }
  }
  else
  {
    *(_OWORD *)v15 = 0LL;
    *(_OWORD *)v16 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v15, v9 + v13 + 42) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v12,
        (_WORD *)v15[0],
        0LL,
        (const char *)((char *)v16[0] - (char *)v15[0]));
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((void **)(v12 + 48), &v16[1]);
      *(_BYTE *)(v12 + 58) = 1;
    }
    if ( v16[1] )
    {
      MemoryFree(v16[1]);
    }
  }
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(
          (wil::details_abi::RawUsageIndex *)v12,
          v10,
          v9,
          v8,
          v13,
          v11) )
  {
    return 0;
  }
LABEL_13:
  ++**(_QWORD **)(a1 + 8);
  return v7;
}
