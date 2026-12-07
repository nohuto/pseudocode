/*
 * XREFs of ?Create@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callees:
 *     ?Destroy@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAA_NXZ
 */

void *NSInstrumentation::CTypeIsolation<28672,112>::Create()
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
  if ( !NSInstrumentation::CTypeIsolation<28672,112>::Initialize((__int64)Pool2) )
  {
    NSInstrumentation::CTypeIsolation<81920,160>::Destroy(v1);
    return 0LL;
  }
  return v1;
}
