/*
 * XREFs of PspCallThreadNotifyRoutines
 * Callers:
 *     PspExitThread
 *     PspInitializeThunkContext
 *     PspInsertThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 */

void __fastcall PspCallThreadNotifyRoutines(_QWORD *a1, char a2, char a3)
{
  __int64 v3; // r13
  __int64 j; // rdi
  _EX_RUNDOWN_REF *v7; // rax
  _EX_RUNDOWN_REF *v8; // rbp
  int v9; // eax
  ULONG_PTR v10; // rbx
  __int64 v11; // r8
  __int64 i; // rdi
  _EX_RUNDOWN_REF *v13; // rax
  _EX_RUNDOWN_REF *v14; // rbp
  ULONG_PTR Count; // rbx
  __int64 v16; // r8
  __int64 k; // rdi
  _EX_RUNDOWN_REF *v18; // rax
  _EX_RUNDOWN_REF *v19; // rbp
  ULONG_PTR v20; // rbx
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1[206];
  v21 = 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      if ( (PspNotifyEnableMask & 0x10) != 0 )
      {
        for ( i = 0LL; i != 64; ++i )
        {
          v13 = ExReferenceCallBackBlock(&PspCreateThreadNotifyRoutine[i]);
          v14 = v13;
          if ( v13 )
          {
            if ( (v13[2].Count & 1) != 0 )
            {
              Count = v13[1].Count;
              KeCallbackValidationPrologue((__int64)&v21);
              LOBYTE(v16) = a2;
              guard_dispatch_icall_no_overrides(*(_QWORD *)(a1[68] + 464LL), a1[162], v16);
              KeCallbackValidationEpilogue((__int64)&v21, Count, 0x107u);
            }
            ExDereferenceCallBackBlock(&PspCreateThreadNotifyRoutine[i], v14);
          }
        }
      }
    }
    else if ( (PspNotifyEnableMask & 8) != 0 )
    {
      for ( j = 0LL; j != 64; ++j )
      {
        v7 = ExReferenceCallBackBlock(&PspCreateThreadNotifyRoutine[j]);
        v8 = v7;
        if ( v7 )
        {
          v9 = v7[2].Count;
          if ( (v9 & 1) == 0 && (!v3 || (v9 & 2) != 0) )
          {
            v10 = v8[1].Count;
            KeCallbackValidationPrologue((__int64)&v21);
            LOBYTE(v11) = a2;
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1[68] + 464LL), a1[162], v11);
            KeCallbackValidationEpilogue((__int64)&v21, v10, 0x108u);
          }
          ExDereferenceCallBackBlock(&PspCreateThreadNotifyRoutine[j], v8);
        }
      }
    }
  }
  else if ( (PspNotifyEnableMask & 0x10) != 0 || (PspNotifyEnableMask & 8) != 0 )
  {
    for ( k = 0LL; k != 64; ++k )
    {
      v18 = ExReferenceCallBackBlock(&PspCreateThreadNotifyRoutine[k]);
      v19 = v18;
      if ( v18 )
      {
        if ( !v3 || (v18[2].Count & 2) != 0 )
        {
          v20 = v18[1].Count;
          KeCallbackValidationPrologue((__int64)&v21);
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a1[68] + 464LL), a1[162], 0LL);
          KeCallbackValidationEpilogue((__int64)&v21, v20, 0x106u);
        }
        ExDereferenceCallBackBlock(&PspCreateThreadNotifyRoutine[k], v19);
      }
    }
  }
}
