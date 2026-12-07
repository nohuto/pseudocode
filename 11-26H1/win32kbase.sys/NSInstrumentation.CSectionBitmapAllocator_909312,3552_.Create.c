/*
 * XREFs of ?Create@?$CSectionBitmapAllocator@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 * Callers:
 *     ?Create@?$CSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Deserialize@?$CDeserializedSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@AEAVDeserializer@2@@Z
 * Callees:
 *     ?Destroy@?$CSectionBitmapAllocator@$0BAAA@$0EA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CSectionBitmapAllocator@$0NOAAA@$0NOA@@NSInstrumentation@@AEAA_NPEAE@Z
 */

PVOID *__fastcall NSInstrumentation::CSectionBitmapAllocator<909312,3552>::Create(__int64 a1)
{
  PVOID *Pool2; // rax
  PVOID *v3; // rbx

  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  *Pool2 = 0LL;
  Pool2[1] = 0LL;
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  Pool2[4] = 0LL;
  if ( !NSInstrumentation::CSectionBitmapAllocator<909312,3552>::Initialize(Pool2, a1) )
  {
    NSInstrumentation::CSectionBitmapAllocator<4096,64>::Destroy(v3);
    return 0LL;
  }
  return v3;
}
