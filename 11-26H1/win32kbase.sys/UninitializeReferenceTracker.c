/*
 * XREFs of ?UninitializeReferenceTracker@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?Destroy@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAXPEAV123@@Z
 */

void __fastcall UninitializeReferenceTracker(__int64 a1)
{
  __int64 v1; // rbx
  NSInstrumentation::CReferenceTracker::CReferenceCountedType **v2; // rdi
  __int64 v3; // rsi

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( *(_QWORD *)(v1 + 24) )
  {
    v2 = (NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v1 + 40);
    v3 = 4LL;
    do
    {
      if ( *v2 )
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::Destroy(*v2);
      }
      v2 += 2;
      --v3;
    }
    while ( v3 );
    ExFreePoolWithTag(*(PVOID *)(v1 + 24), 0);
    *(_QWORD *)(v1 + 24) = 0LL;
  }
}
