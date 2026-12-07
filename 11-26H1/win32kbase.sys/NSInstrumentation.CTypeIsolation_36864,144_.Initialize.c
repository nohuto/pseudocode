/*
 * XREFs of ?Initialize@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAA_NXZ
 * Callers:
 *     ?Create@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAE@Z
 * Callees:
 *     ?Create@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?PlatformDebugModeEnabled@NSInstrumentation@@YA_NXZ
 */

char __fastcall NSInstrumentation::CTypeIsolation<36864,144>::Initialize(__int64 a1)
{
  _QWORD *Pool2; // rax
  NSInstrumentation *v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _PAGED_LOOKASIDE_LIST *v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8uLL, 'osiU');
  *(_QWORD *)(a1 + 16) = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  *Pool2 = 0LL;
  if ( !NSInstrumentation::PlatformDebugModeEnabled(v3) )
  {
    v4 = NSInstrumentation::CSectionEntry<36864,144>::Create();
    if ( v4 )
    {
      v5 = *(_QWORD **)(a1 + 8);
      *(_DWORD *)(a1 + 32) = 252;
      if ( *v5 != a1 )
      {
        __fastfail(3u);
      }
      *v4 = a1;
      v4[1] = v5;
      *v5 = v4;
      *(_QWORD *)(a1 + 8) = v4;
      return 1;
    }
    return 0;
  }
  *(_BYTE *)(a1 + 36) = 1;
  v7 = (_PAGED_LOOKASIDE_LIST *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x80uLL, 'osiU');
  *(_QWORD *)(a1 + 24) = v7;
  if ( !v7 )
  {
    return 0;
  }
  ExInitializePagedLookasideList(
    v7,
    `NSInstrumentation::CTypeIsolation<909312,3552>::Initialize'::`13'::_lambda_1_::_lambda_invoker_cdecl_<enum _POOL_TYPE,unsigned __int64,unsigned long>,
    (PFREE_FUNCTION)_lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>,
    0x220u,
    0x90uLL,
    'osiU',
    0x100u);
  return 1;
}
