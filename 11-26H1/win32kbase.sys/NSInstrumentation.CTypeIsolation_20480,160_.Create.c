/*
 * XREFs of ?Create@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callees:
 *     ?Destroy@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@IEAA_NXZ
 */

void *NSInstrumentation::CTypeIsolation<20480,160>::Create()
{
  _QWORD *Pool2; // rax
  void *v1; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_BYTE *)Pool2 + 36) = 0;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  if ( !NSInstrumentation::CTypeIsolation<20480,160>::Initialize((__int64)Pool2) )
  {
    NSInstrumentation::CTypeIsolation<20480,80>::Destroy(v1);
    return 0LL;
  }
  return v1;
}
