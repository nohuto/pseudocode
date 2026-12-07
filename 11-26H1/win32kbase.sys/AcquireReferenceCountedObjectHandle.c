/*
 * XREFs of ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 * Callers:
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     GreExtCreateRegion
 * Callees:
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 */

char __fastcall AcquireReferenceCountedObjectHandle(unsigned int a1, void *a2, _QWORD *a3)
{
  NSInstrumentation::CPointerHashTable **v5; // rcx
  _QWORD *v6; // rax

  v5 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState() + 88) + 16LL * a1 + 40);
  if ( v5 )
  {
    v6 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v5, a2);
    if ( !v6 )
    {
      return (char)v6;
    }
    *a3 = v6;
  }
  else
  {
    *a3 = 0LL;
  }
  LOBYTE(v6) = 1;
  return (char)v6;
}
