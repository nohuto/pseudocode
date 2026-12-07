/*
 * XREFs of ?LockForRead@CompositionInputObject@@QEBAJPEAPEBVCInputSink@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CompositionInputObject::LockForRead(CompositionInputObject *this, const struct CInputSink **a2)
{
  NTSTATUS result; // eax
  unsigned __int64 *v5; // rbx

  *a2 = 0LL;
  result = ObReferenceObjectByPointer(this, 3u, ExCompositionObjectType, 0);
  if ( result >= 0 )
  {
    KeEnterCriticalRegion();
    v5 = (unsigned __int64 *)((char *)this + 24);
    ExAcquirePushLockSharedEx(v5 + 1, 0);
    result = 0;
    *a2 = (const struct CInputSink *)v5;
  }
  return result;
}
