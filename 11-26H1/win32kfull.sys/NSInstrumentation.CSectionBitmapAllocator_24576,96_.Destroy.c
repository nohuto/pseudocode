/*
 * XREFs of ?Destroy@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Create@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Initialize@?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<24576,96>::Destroy(PVOID *P)
{
  void *v2; // rdi

  v2 = (void *)((unsigned __int64)P[2] ^ (unsigned __int64)P[3]);
  if ( v2 )
  {
    RtlFindSetBits((PRTL_BITMAP)((unsigned __int64)P[2] ^ (unsigned __int64)P[3]), 1u, 0);
    ExFreePoolWithTag(v2, 0);
  }
  if ( *P )
  {
    ExFreePoolWithTag(*P, 0);
  }
  ExFreePoolWithTag(P, 0);
}
