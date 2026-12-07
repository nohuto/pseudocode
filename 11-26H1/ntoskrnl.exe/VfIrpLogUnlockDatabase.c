/*
 * XREFs of VfIrpLogUnlockDatabase
 * Callers:
 *     ViDdiDispatchWmiQueryAllData
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObject
 */

void __fastcall VfIrpLogUnlockDatabase(unsigned int a1)
{
  __int64 v1; // rbx
  KIRQL v2; // bp
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  v1 = 3LL * a1;
  *(_DWORD *)(ViIrpLogDatabase + 24LL * a1) = 0;
  v2 = KeAcquireSpinLockRaiseToDpc(&ViIrpLogDatabaseLock);
  v3 = (_QWORD *)(ViIrpLogDatabase + 8 * (v1 + 1));
  v4 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 != v3 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      if ( (v4[2] & 4) != 0 )
      {
        ObfDereferenceObject((PVOID)*(v4 - 1));
        v6 = (_QWORD *)*v4;
        if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v7 = (_QWORD *)v4[1], (_QWORD *)*v7 != v4) )
        {
          __fastfail(3u);
        }
        *v7 = v6;
        v6[1] = v7;
        ExFreePoolWithTag(v4 - 1, 0);
      }
      v4 = v5;
    }
    while ( v5 != v3 );
  }
  KeReleaseSpinLock(&ViIrpLogDatabaseLock, v2);
}
