/*
 * XREFs of ?Create@?$CSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Deserialize@?$CDeserializedSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@AEAVDeserializer@2@@Z
 *     ?Initialize@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAA_NXZ
 * Callees:
 *     ?Create@?$CSectionBitmapAllocator@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Destroy@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?PlatformCreateSection@NSInstrumentation@@YAPEAXI@Z
 *     ?PlatformMapViewInSessionSpace@NSInstrumentation@@YAJPEAXPEAPEAX_K@Z
 */

_QWORD *NSInstrumentation::CSectionEntry<909312,3552>::Create()
{
  _QWORD *Pool2; // rax
  _QWORD *v1; // rbx
  __int64 *v2; // rdi
  NSInstrumentation *Section; // rax
  PVOID *v4; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v1 = Pool2;
  if ( Pool2 )
  {
    v2 = Pool2 + 3;
    Pool2[2] = 0LL;
    Pool2[3] = 0LL;
    Pool2[4] = 0LL;
    Section = (NSInstrumentation *)NSInstrumentation::PlatformCreateSection((NSInstrumentation *)0xDE000);
    v1[2] = Section;
    if ( Section )
    {
      if ( NSInstrumentation::PlatformMapViewInSessionSpace(Section, (PVOID *)v2, (void **)0xDE000) >= 0 )
      {
        v4 = NSInstrumentation::CSectionBitmapAllocator<909312,3552>::Create(*v2);
        v1[4] = v4;
        if ( v4 )
        {
          return v1;
        }
      }
    }
    NSInstrumentation::CSectionEntry<32768,128>::Destroy(v1);
  }
  return 0LL;
}
