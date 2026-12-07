/*
 * XREFs of ?Create@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?Deserialize@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVDeserializer@NSInstrumentation@@@Z
 *     ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callees:
 *     ?Destroy@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAA_NXZ
 */

void *NSInstrumentation::CTypeIsolation<36864,144>::Create()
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
  if ( !NSInstrumentation::CTypeIsolation<36864,144>::Initialize((__int64)Pool2) )
  {
    NSInstrumentation::CTypeIsolation<81920,160>::Destroy(v1);
    return 0LL;
  }
  return v1;
}
