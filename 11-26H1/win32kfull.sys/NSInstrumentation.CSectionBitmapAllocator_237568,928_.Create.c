/*
 * XREFs of ?Create@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 * Callers:
 *     ?Initialize@?$CSectionEntry@$0DKAAA@$0DKA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     ?Destroy@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@AEAA_NPEAE@Z
 */

PVOID *__fastcall NSInstrumentation::CSectionBitmapAllocator<237568,928>::Create(__int64 a1)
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
  if ( !NSInstrumentation::CSectionBitmapAllocator<237568,928>::Initialize(Pool2, a1) )
  {
    NSInstrumentation::CSectionBitmapAllocator<24576,96>::Destroy(v3);
    return 0LL;
  }
  return v3;
}
