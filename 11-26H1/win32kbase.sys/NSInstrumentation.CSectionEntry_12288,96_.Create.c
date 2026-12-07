/*
 * XREFs of ?Create@?$CSectionEntry@$0DAAA@$0GA@@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0DAAA@$0GA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Initialize@?$CTypeIsolation@$0DAAA@$0GA@@NSInstrumentation@@IEAA_NXZ
 * Callees:
 *     ?Destroy@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CSectionEntry@$0DAAA@$0GA@@NSInstrumentation@@AEAA_NXZ
 */

_QWORD *NSInstrumentation::CSectionEntry<12288,96>::Create()
{
  _QWORD *Pool2; // rax
  _QWORD *v1; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  Pool2[4] = 0LL;
  if ( !NSInstrumentation::CSectionEntry<12288,96>::Initialize((PVOID *)Pool2) )
  {
    NSInstrumentation::CSectionEntry<32768,128>::Destroy(v1);
    return 0LL;
  }
  return v1;
}
