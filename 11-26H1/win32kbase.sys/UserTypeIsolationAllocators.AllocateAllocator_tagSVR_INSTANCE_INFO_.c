/*
 * XREFs of ??$AllocateAllocator@UtagSVR_INSTANCE_INFO@@@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callers:
 *     ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callees:
 *     ?Destroy@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAA_NXZ
 */

bool __fastcall UserTypeIsolationAllocators::AllocateAllocator<tagSVR_INSTANCE_INFO>(__int64 a1)
{
  _QWORD *Pool2; // rax
  void *v3; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v3 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_4;
  }
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_BYTE *)Pool2 + 36) = 0;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  if ( !NSInstrumentation::CTypeIsolation<4096,64>::Initialize((__int64)Pool2) )
  {
    NSInstrumentation::CTypeIsolation<20480,80>::Destroy(v3);
LABEL_4:
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = v3;
  return v3 != 0LL;
}
