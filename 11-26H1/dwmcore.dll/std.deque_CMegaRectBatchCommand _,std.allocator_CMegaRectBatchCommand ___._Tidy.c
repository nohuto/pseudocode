/*
 * XREFs of ?_Tidy@?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::deque<CMegaRectBatchCommand *>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    v6 = v2 - 1;
    a1[4] = v6;
    if ( !v6 )
    {
      a1[3] = 0LL;
    }
  }
  if ( a1[1] )
  {
    v3 = a1[2];
    while ( v3 > 0 )
    {
      --v3;
      v4 = *(void **)(a1[1] + 8 * v3);
      if ( v4 )
      {
        operator delete(v4);
      }
    }
    v5 = (void *)a1[1];
    v8 = 8LL * a1[2];
    v7 = v5;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v7, &v8);
      v5 = v7;
    }
    operator delete(v5);
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
