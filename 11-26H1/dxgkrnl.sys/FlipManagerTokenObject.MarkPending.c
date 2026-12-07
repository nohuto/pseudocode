/*
 * XREFs of ?MarkPending@FlipManagerTokenObject@@QEAAJXZ
 * Callers:
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FlipManagerTokenObject::MarkPending(FlipManagerTokenObject *this)
{
  unsigned int v2; // esi
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v4; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 11, 0);
  if ( *((_DWORD *)this + 16) )
  {
    v2 = -1073741823;
  }
  else
  {
    v2 = 0;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 5) + 16LL))((char *)this + 40);
  }
  CurrentThreadId = PsGetCurrentThreadId();
  v4 = (unsigned __int64 *)((char *)this + 88);
  if ( CurrentThreadId == *((HANDLE *)this + 12) )
  {
    *((_QWORD *)this + 12) = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return v2;
}
