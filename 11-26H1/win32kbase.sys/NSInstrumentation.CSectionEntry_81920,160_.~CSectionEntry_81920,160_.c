/*
 * XREFs of ??1?$CSectionEntry@$0BEAAA@$0KA@@NSInstrumentation@@AEAA@XZ
 * Callers:
 *     ?Destroy@?$CSectionEntry@$0MAAA@$0MA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callees:
 *     ?Destroy@?$CSectionBitmapAllocator@$0BEAAA@$0KA@@NSInstrumentation@@SAXPEAV12@@Z
 */

void __fastcall NSInstrumentation::CSectionEntry<81920,160>::~CSectionEntry<81920,160>(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)a1[4];
  if ( v2 )
  {
    NSInstrumentation::CSectionBitmapAllocator<81920,160>::Destroy(v2);
    a1[4] = 0LL;
  }
  v3 = (void *)a1[3];
  if ( v3 )
  {
    MmUnmapViewInSessionSpace(v3);
    a1[3] = 0LL;
  }
  v4 = (void *)a1[2];
  if ( v4 )
  {
    ObfDereferenceObject(v4);
    a1[2] = 0LL;
  }
}
