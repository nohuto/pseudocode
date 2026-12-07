/*
 * XREFs of ?Initialize@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAA_NXZ
 * Callers:
 *     RfontIsolationInitialize
 * Callees:
 *     ?Create@?$CSectionEntry@$0DKAAA@$0DKA@@NSInstrumentation@@SAPEAV12@XZ
 */

char __fastcall NSInstrumentation::CTypeIsolation<237568,928>::Initialize(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  _PAGED_LOOKASIDE_LIST *v5; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8uLL, 'osiU');
  *(_QWORD *)(a1 + 16) = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    if ( MmIsDriverVerifyingByAddress(&unk_14036B8A8) )
    {
      *(_BYTE *)(a1 + 36) = 1;
      v5 = (_PAGED_LOOKASIDE_LIST *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x80uLL, 'osiU');
      *(_QWORD *)(a1 + 24) = v5;
      if ( v5 )
      {
        ExInitializePagedLookasideList(
          v5,
          `NSInstrumentation::CTypeIsolation<237568,928>::Initialize'::`13'::_lambda_1_::_lambda_invoker_cdecl_<enum _POOL_TYPE,unsigned __int64,unsigned long>,
          (PFREE_FUNCTION)`NSInstrumentation::CTypeIsolation<237568,928>::Initialize'::`13'::_lambda_2_::_lambda_invoker_cdecl_<void *>,
          0x220u,
          0x3A0uLL,
          'osiU',
          0x100u);
        return 1;
      }
    }
    else
    {
      v3 = NSInstrumentation::CSectionEntry<237568,928>::Create();
      if ( v3 )
      {
        v4 = *(_QWORD **)(a1 + 8);
        *(_DWORD *)(a1 + 32) = 232;
        if ( *v4 != a1 )
        {
          __fastfail(3u);
        }
        *v3 = a1;
        v3[1] = v4;
        *v4 = v3;
        *(_QWORD *)(a1 + 8) = v3;
        return 1;
      }
    }
  }
  return 0;
}
