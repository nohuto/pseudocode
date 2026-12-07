/*
 * XREFs of ?Destroy@?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAA@XZ
 *     ?Create@?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@SAPEAV12@XZ
 * Callees:
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 */

void __fastcall NSInstrumentation::CSectionEntry<24576,96>::Destroy(_QWORD *P)
{
  NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(P);
  ExFreePoolWithTag(P, 0);
}
