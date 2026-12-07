/*
 * XREFs of PopBatteryRemove
 * Callers:
 *     <none>
 * Callees:
 *     IoCancelIrp
 *     KeWaitForSingleObject
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopChangeCapability
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopBatteryRemove(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *result; // rax

  IoCancelIrp(*(PIRP *)(a1 + 56));
  KeWaitForSingleObject((PVOID)(a1 + 80), Executive, 0, 0, 0LL);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCB);
  v2 = (_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    if ( *(_QWORD **)(v3 + 8) != v2 || (v4 = *(_QWORD **)(a1 + 72), (_QWORD *)*v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *v2 = 0LL;
    --dword_140F11434;
    ++dword_140F114B4;
    byte_140F11438 = 1;
    PopBatteryQueueWork(3u);
  }
  PopBatteryQueueWork(8u);
  result = PopReleaseRwLock((signed __int64 *)&PopCB);
  if ( !--dword_140F11430 )
  {
    PopAcquirePolicyLock();
    PopChangeCapability(&byte_140F11F7E, 0);
    return (_QWORD *)PopReleasePolicyLock();
  }
  return result;
}
