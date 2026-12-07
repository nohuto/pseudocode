/*
 * XREFs of ?Destroy@?$CSectionBitmapAllocator@$0BAAA@$0EA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CSectionEntry@$0EAAA@$0HA@@NSInstrumentation@@AEAA@XZ
 *     ?Create@?$CSectionBitmapAllocator@$0BFAAA@$0FCA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionBitmapAllocator@$0EAAA@$0HA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionBitmapAllocator@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Deserialize@?$CDeserializedSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@AEAVDeserializer@2@@Z
 *     ?Deserialize@?$CDeserializedSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@AEAVDeserializer@2@@Z
 *     ?Initialize@?$CSectionEntry@$0BAAA@$0EA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0BAAA@$0IA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0DAAA@$0DA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0DAAA@$0GA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0FAAA@$0FA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0FAAA@$0KA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<4096,64>::Destroy(PVOID *P)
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
