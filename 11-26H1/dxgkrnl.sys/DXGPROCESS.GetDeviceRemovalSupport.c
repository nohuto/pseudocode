/*
 * XREFs of ?GetDeviceRemovalSupport@DXGPROCESS@@QEAAXPEBU_LUID@@PEAE@Z
 * Callers:
 *     DxgkGetProcessDeviceRemovalSupport
 * Callees:
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::GetDeviceRemovalSupport(DXGPROCESS *this, const struct _LUID *a2, bool *a3)
{
  __int16 v6; // cx
  _QWORD *v7; // rdi
  __int64 Current; // rax
  __int64 v9; // rbp
  _QWORD v10[11]; // [rsp+50h] [rbp-58h] BYREF

  if ( *((struct _KTHREAD **)this + 16) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5568;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 5568LL, 0LL, 0LL, 0LL, 0LL);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  v6 = *((_WORD *)this + 280);
  if ( !v6 || (*a3 = v6 == 1, v6 != 1) )
  {
    *a3 = 1;
    v7 = (_QWORD *)*((_QWORD *)this + 40);
    v10[0] = (char *)this + 320;
    while ( 1 )
    {
      v10[1] = v7;
      Current = DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v10);
      if ( !Current )
      {
        break;
      }
      if ( *(_DWORD *)(Current + 464) != 2 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(Current + 16) + 16LL);
        if ( !v9 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5611;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapter != NULL", 5611LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *(_DWORD *)(v9 + 412) == a2->LowPart && *(_DWORD *)(v9 + 416) == a2->HighPart )
        {
          *a3 = 0;
          break;
        }
      }
      v7 = (_QWORD *)*v7;
    }
  }
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  KeLeaveCriticalRegion();
}
