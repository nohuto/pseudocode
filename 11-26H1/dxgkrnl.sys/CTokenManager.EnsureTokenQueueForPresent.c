/*
 * XREFs of ?EnsureTokenQueueForPresent@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CTokenQueue@@SAJPEAPEAV1@@Z
 */

__int64 __fastcall CTokenManager::EnsureTokenQueueForPresent(CTokenManager *this, struct CompositionSurfaceObject *a2)
{
  _QWORD *inserted; // rdi
  int v5; // ebx
  _QWORD Buffer[5]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN NewElement; // [rsp+50h] [rbp+8h] BYREF
  struct CTokenQueue *v9; // [rsp+58h] [rbp+10h] BYREF

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
  *((_QWORD *)this + 12) = KeGetCurrentThread();
  Buffer[0] = a2;
  Buffer[1] = 0LL;
  NewElement = 0;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 192), Buffer, 0x10u, &NewElement);
  if ( inserted )
  {
    v5 = 0;
    if ( NewElement )
    {
      v9 = 0LL;
      v5 = CTokenQueue::Create(&v9);
      if ( v5 < 0 )
      {
        RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 192), inserted);
      }
      else
      {
        inserted[1] = v9;
      }
    }
  }
  else
  {
    v5 = -1073741801;
  }
  *((_QWORD *)this + 12) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
  return (unsigned int)v5;
}
