/*
 * XREFs of ?Destroy@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAA@XZ
 *     ?Allocate@?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BFAAA@$0FCA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0DAAA@$0DA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0DAAA@$0GA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0EAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0BAAA@$0EA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0BAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0BFAAA@$0FCA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0BLAAA@$0BLA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0DAAA@$0DA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0DAAA@$0GA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0EAAA@$0HA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0FAAA@$0FA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0FAAA@$0KA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Deserialize@?$CDeserializedTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@PEAV12@AEAVDeserializer@2@@Z
 *     ?Deserialize@?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@PEAV12@AEAVDeserializer@2@@Z
 *     ?Destroy@?$CDeserializedSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callees:
 *     ??1?$CSectionEntry@$0EAAA@$0HA@@NSInstrumentation@@AEAA@XZ
 */

void __fastcall NSInstrumentation::CSectionEntry<32768,128>::Destroy(_QWORD *P)
{
  NSInstrumentation::CSectionEntry<16384,112>::~CSectionEntry<16384,112>(P);
  ExFreePoolWithTag(P, 0);
}
