/*
 * XREFs of ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 * Callers:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     SURFACE_Allocate
 * Callees:
 *     ?Create@CPlatformSignal@NSInstrumentation@@SAPEAV12@XZ
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 */

_QWORD *__fastcall NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(
        NSInstrumentation::CPointerHashTable **this,
        void *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rbx
  _KEVENT *v6; // rax
  void *v7; // rcx
  void *v8; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x1000uLL, 'bIsU');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  Pool2[5] = -1LL;
  Pool2[4] = 0LL;
  *((_DWORD *)Pool2 + 12) = 0;
  Pool2[2] = NSInstrumentation::CPlatformSignal::Create();
  v6 = NSInstrumentation::CPlatformSignal::Create();
  v7 = (void *)v5[2];
  v5[3] = v6;
  if ( !v7 )
  {
LABEL_3:
    v8 = (void *)v5[3];
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  if ( !v6 )
  {
    ExFreePoolWithTag(v7, 0);
    goto LABEL_3;
  }
  NSInstrumentation::CPointerHashTable::Insert(this[3], v5, a2);
  return v5;
}
