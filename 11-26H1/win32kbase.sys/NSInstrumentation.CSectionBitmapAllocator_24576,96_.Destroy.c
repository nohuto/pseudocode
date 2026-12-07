/*
 * XREFs of ?Destroy@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Initialize@?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     ??_G?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@AEAAPEAXI@Z
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<24576,96>::Destroy(PVOID P)
{
  NSInstrumentation::CSectionBitmapAllocator<24576,96>::`scalar deleting destructor'((__int64)P);
  ExFreePoolWithTag(P, 0);
}
