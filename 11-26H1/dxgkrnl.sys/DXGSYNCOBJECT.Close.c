/*
 * XREFs of ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 * Callers:
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?FreeHostHandle@DXGSYNCOBJECT@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?VmBusSendDestroySyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGSYNCOBJECT::Close(DXGSYNCOBJECT *this, unsigned int a2)
{
  __int64 v2; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rbp
  struct DXGPROCESS *v10; // rax
  int HostHandle; // r14d
  int v13; // ebx
  struct DXGGLOBAL *v14; // rax

  v2 = a2;
  Global = DXGGLOBAL::GetGlobal();
  if ( !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)Global + 76)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3032;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGGLOBAL::GetGlobal()->IsSyncObjectLockExclusiveOwner()",
      3032LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( (_DWORD)v2 )
  {
    if ( (*((_DWORD *)this + 107) & 2) != 0 )
    {
      HostHandle = DXGSYNCOBJECT::GetHostHandle(this, v2);
      if ( HostHandle )
      {
        v13 = *((_DWORD *)Current + 122);
        v14 = DXGGLOBAL::GetGlobal();
        DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(*((DXG_GUEST_GLOBAL_VMBUS **)v14 + 212), v13, HostHandle);
        DXGSYNCOBJECT::FreeHostHandle(this, v2);
      }
    }
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)Current + 280), v2);
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
  }
  if ( !*((_DWORD *)this + 6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3058;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 != m_cReference", 3058LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = DXGPROCESS::GetCurrent(v8, v7);
  WdLogSingleEntry3(4LL, (__int64)this, v2, (__int64)v10);
  WdLogGlobalForLineNumber = 3066;
  return _InterlockedAdd((volatile signed __int32 *)this + 6, 0xFFFFFFFF) == 0;
}
